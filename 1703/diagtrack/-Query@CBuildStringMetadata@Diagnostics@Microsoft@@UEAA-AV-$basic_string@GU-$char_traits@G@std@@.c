/*
 * XREFs of ?Query@CBuildStringMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180067DA0
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x180046310 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180046370 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x1800468A8 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=3
const void **__fastcall Microsoft::Diagnostics::CBuildStringMetadata::Query(__int64 a1, const void **a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  const void **v6; // r14
  unsigned __int64 v7; // rdi
  void *v8; // rcx
  const void **v9; // rax
  int v10; // eax
  const WCHAR *v12; // rdx
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  _WORD *v15; // rax
  _BYTE pData[32]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v17[16]; // [rsp+70h] [rbp-48h] BYREF

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v5 = _Mtx_lock((_Mtx_t)(a1 + 40));
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
  {
    v12 = (const WCHAR *)(a1 + 120);
    if ( *(_QWORD *)(a1 + 144) >= 8uLL )
      v12 = *(const WCHAR **)v12;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v12);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CDB59, v13, v14, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v6 = (const void **)(a1 + 120);
  a2[2] = 0LL;
  a2[3] = (const void *)7;
  *(_WORD *)a2 = 0;
  v7 = -1LL;
  if ( v6[2] != (const void *)-1LL )
    v7 = (unsigned __int64)v6[2];
  if ( a2 == v6 )
  {
    std::wstring::erase(a2, v7);
    std::wstring::erase(a2, 0LL, 0LL);
  }
  else if ( v7 )
  {
    if ( (unsigned __int64)a2[3] < v7 )
      std::wstring::_Copy(a2, v7);
    if ( (unsigned __int64)v6[3] >= 8 )
      v6 = (const void **)*v6;
    if ( (unsigned __int64)a2[3] < 8 )
      v8 = a2;
    else
      v8 = (void *)*a2;
    memcpy_0(v8, v6, 2 * v7);
    a2[2] = (const void *)v7;
    if ( (unsigned __int64)a2[3] < 8 )
      v9 = a2;
    else
      v9 = (const void **)*a2;
    *((_WORD *)v9 + v7) = 0;
  }
  else
  {
    a2[2] = 0LL;
    if ( (unsigned __int64)a2[3] < 8 )
      v15 = a2;
    else
      v15 = *a2;
    *v15 = 0;
  }
  v10 = _Mtx_unlock(v4);
  if ( v10 )
    std::_Throw_C_error(v10);
  return a2;
}
