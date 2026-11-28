/*
 * XREFs of ?_NavigateBrowserLayoutCallback@@YA_NPEAUIUnknown@@_J@Z @ 0x1804DD400
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ConvertItemEnumMode @ 0x180118684 (ConvertItemEnumMode.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     AreItemsEqualByPath @ 0x1804F7670 (AreItemsEqualByPath.c)
 */

char __fastcall _NavigateBrowserLayoutCallback(struct IUnknown *a1, struct IShellItem *a2)
{
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  void *v5; // [rsp+28h] [rbp-20h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  if ( IUnknown_QueryService(a1, &IID_IShellItemBrowser, &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f, &ppvOut) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 32LL))(
           ppvOut,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v6) >= 0 )
    {
      if ( (unsigned int)AreItemsEqualByPath(a2, v6) && (int)ConvertItemEnumMode(0, a2, 1, &v5) >= 0 )
      {
        (*(void (__fastcall **)(void *, void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v5, 0x100000LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 1;
}
