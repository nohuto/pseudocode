/*
 * XREFs of _lambda_8756178f330b430669fc90764afa2e24_::_helper_func_cdecl_ @ 0x1800B8CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800437F0 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReleaseFromCallback@registry_watcher_state@details@wil@@QEAAXW4RegistryChangeKind@3@@Z @ 0x1800C5668 (-ReleaseFromCallback@registry_watcher_state@details@wil@@QEAAXW4RegistryChangeKind@3@@Z.c)
 */

void __fastcall lambda_8756178f330b430669fc90764afa2e24_::_helper_func_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        unsigned __int8 *a2,
        PTP_WAIT a3)
{
  bool v3; // bl
  LSTATUS v5; // eax
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // r14
  BOOL v9; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  BOOL v11; // [rsp+48h] [rbp+10h] BYREF

  v3 = 1;
  if ( _InterlockedIncrement((volatile signed __int32 *)a2 + 33) > 1 )
  {
    v5 = RegNotifyChangeKeyValue(*((HKEY *)a2 + 13), a2[128], 0x10000005u, *((HANDLE *)a2 + 14), 1);
    if ( v5 && (v3 = v5 == 1018, v5 > 0) )
      v7 = (const char *)((unsigned __int16)v5 | 0x80070000);
    else
      v7 = (const char *)(unsigned int)v5;
    if ( !v3 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, 177LL, (__int64)"internal\\sdk\\inc\\wil/registry.h", v7);
      __debugbreak();
    }
    v8 = *((_QWORD *)a2 + 12);
    v9 = v5 == 1018;
    v11 = v9;
    if ( !v8 )
      __fastfail(7u);
    (*(void (__fastcall **)(__int64, BOOL *, __int64, const char *))(*(_QWORD *)v8 + 16LL))(v8, &v11, v6, v7);
    wil::details::registry_watcher_state::ReleaseFromCallback(a2, v9);
  }
}
