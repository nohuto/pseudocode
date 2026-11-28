/*
 * XREFs of ?SetWrapper@@YAXPEAUIShellFolder@@PEAUIShellFolder2@@@Z @ 0x1802F3BEC
 * Callers:
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x1802F3890 (-SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_IT.c)
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x1802F4228 (-_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEA.c)
 *     ?_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ @ 0x1802F6B54 (-_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall SetWrapper(struct IShellFolder *a1, struct IShellFolder2 *a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_0681c275_472b_4097_97b3_f19e4875fdc9,
         &v3) >= 0 )
  {
    (*(void (__fastcall **)(__int64, struct IShellFolder2 *))(*(_QWORD *)v3 + 24LL))(v3, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
