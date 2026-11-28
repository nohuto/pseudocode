/*
 * XREFs of ?SerializeSettings@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1800F1758
 * Callers:
 *     ?SendTriggerSettingsToAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@Z @ 0x180100FE0 (-SendTriggerSettingsToAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VCAgentTr.c)
 *     ?SendUpdatedTriggerSettingsToAgents@CAgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801011C8 (-SendUpdatedTriggerSettingsToAgents@CAgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::SerializeSettings(
        Microsoft::Diagnostics::CSettingsManager *this,
        struct JsonBuilder *a2)
{
  const void ***v4; // rdi
  char *Src; // rdx
  const void **v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  const char *v9; // r9
  const void **v10; // rax
  const void **v11; // rbx
  const void **i; // rax
  int v13; // eax
  __int64 result; // rax
  _Mtx_t v15[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+68h] [rbp-A0h]
  int v18[4]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v19; // [rsp+80h] [rbp-88h]
  __int128 v20; // [rsp+88h] [rbp-80h] BYREF
  const void *v21[4]; // [rsp+A0h] [rbp-68h] BYREF
  void *v22[4]; // [rsp+C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v19 = -2LL;
  try
  {
    v16 = (__int64)L"utcSettings";
    v17 = 11LL;
    v15[0] = a2;
    LODWORD(v15[1]) = 0;
    *(_OWORD *)v18 = *(_OWORD *)v15;
    JsonBuilder::AddValue((void **)a2, &v20, 0, (__int64)v18, (char **)&v16, 0xFFu, 0, 0LL);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v15,
      (Microsoft::Diagnostics::CSettingsManager *)((char *)this + 200));
    v4 = (const void ***)*((_QWORD *)this + 3);
    v11 = *v4;
    while ( v11 != (const void **)v4 )
    {
      std::wstring::wstring(v21, v11 + 4);
      std::wstring::wstring((const void **)v22, v11 + 8);
      Src = (char *)v22;
      if ( v22[3] >= (void *)8 )
        Src = (char *)v22[0];
      v6 = v21;
      if ( v21[3] >= (const void *)8 )
        v6 = (const void **)v21[0];
      v16 = (__int64)v6;
      v7 = -1LL;
      do
        ++v7;
      while ( *((_WORD *)v6 + v7) );
      v17 = v7;
      v8 = -1LL;
      do
        ++v8;
      while ( *(_WORD *)&Src[2 * v8] );
      JsonBuilder::AddValue((void **)a2, v18, 0, (__int64)&v20, (char **)&v16, 0xF5u, 2 * v8, Src);
      std::wstring::_Tidy_deallocate_only((__int64)v22);
      std::wstring::_Tidy_deallocate_only((__int64)v21);
      if ( !*((_BYTE *)v11 + 25) )
      {
        v10 = (const void **)v11[2];
        if ( *((_BYTE *)v10 + 25) )
        {
          for ( i = (const void **)v11[1]; !*((_BYTE *)i + 25) && v11 == i[2]; i = (const void **)i[1] )
            v11 = i;
          v11 = i;
        }
        else
        {
          do
          {
            v11 = v10;
            v10 = (const void **)*v10;
          }
          while ( !*((_BYTE *)v10 + 25) );
        }
      }
    }
    if ( LOBYTE(v15[1]) )
    {
      v13 = _Mtx_unlock(v15[0]);
      if ( v13 )
        std::_Throw_C_error(v13);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE0E,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v9);
  }
  return result;
}
