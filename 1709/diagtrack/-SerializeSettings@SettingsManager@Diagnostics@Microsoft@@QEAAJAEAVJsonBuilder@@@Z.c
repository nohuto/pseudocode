/*
 * XREFs of ?SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18008E218
 * Callers:
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@Z @ 0x1800A029C (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VAgentTran.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A0494 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::SerializeSettings(
        Microsoft::Diagnostics::SettingsManager *this,
        struct JsonBuilder *a2)
{
  int v2; // esi
  __int64 *v4; // r14
  _QWORD *v5; // rdx
  const wchar_t *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  const char *v9; // r9
  __int64 *v10; // rax
  __int64 *v11; // rbx
  __int64 *i; // rax
  int v13; // eax
  __int64 result; // rax
  _Mtx_t v15[2]; // [rsp+50h] [rbp-B8h] BYREF
  const wchar_t *v16; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+68h] [rbp-A0h]
  __int128 v18; // [rsp+70h] [rbp-98h] BYREF
  __int64 v19; // [rsp+80h] [rbp-88h]
  _BYTE v20[24]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v21[4]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v22[4]; // [rsp+C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v19 = -2LL;
  v2 = (int)a2;
  try
  {
    v16 = L"utcSettings";
    v17 = 11LL;
    v15[0] = a2;
    LODWORD(v15[1]) = 0;
    v18 = *(_OWORD *)v15;
    JsonBuilder::AddValue((_DWORD)a2, (unsigned int)v20, 0, (unsigned int)&v18, (__int64)&v16, 255, 0, 0LL);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v15,
      (Microsoft::Diagnostics::SettingsManager *)((char *)this + 208));
    v4 = (__int64 *)*((_QWORD *)this + 4);
    v11 = (__int64 *)*v4;
    while ( v11 != v4 )
    {
      std::wstring::wstring((__int64)v21);
      std::wstring::wstring((__int64)v22);
      v5 = v22;
      if ( v22[3] >= 8uLL )
        v5 = (_QWORD *)v22[0];
      v6 = (const wchar_t *)v21;
      if ( v21[3] >= 8uLL )
        v6 = (const wchar_t *)v21[0];
      v16 = v6;
      v7 = -1LL;
      do
        ++v7;
      while ( v6[v7] );
      v17 = v7;
      v8 = -1LL;
      do
        ++v8;
      while ( *((_WORD *)v5 + v8) );
      JsonBuilder::AddValue(v2, (unsigned int)&v18, 0, (unsigned int)v20, (__int64)&v16, 245, 2 * v8, (__int64)v5);
      std::wstring::_Tidy_deallocate((__int64)v22);
      std::wstring::_Tidy_deallocate((__int64)v21);
      if ( !*((_BYTE *)v11 + 25) )
      {
        v10 = (__int64 *)v11[2];
        if ( *((_BYTE *)v10 + 25) )
        {
          for ( i = (__int64 *)v11[1]; !*((_BYTE *)i + 25) && v11 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v11 = i;
          v11 = i;
        }
        else
        {
          do
          {
            v11 = v10;
            v10 = (__int64 *)*v10;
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
                           (void *)0xF71,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v9);
  }
  return result;
}
