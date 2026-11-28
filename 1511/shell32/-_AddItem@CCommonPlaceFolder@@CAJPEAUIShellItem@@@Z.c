/*
 * XREFs of ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x180396AF8
 * Callers:
 *     sub_180395218 @ 0x180395218 (sub_180395218.c)
 *     ?_AddLocationInBrowser@CCommonPlaceFolder@@AEAAJXZ @ 0x180396C08 (-_AddLocationInBrowser@CCommonPlaceFolder@@AEAAJXZ.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800AAA60 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Instance@FavoritesTelemetry@@KAPEAV1@XZ @ 0x1802AC6D0 (-Instance@FavoritesTelemetry@@KAPEAV1@XZ.c)
 *     ?Shell_Favorites_AddItem_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@@Z @ 0x1803961B0 (-Shell_Favorites_AddItem_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@@Z.c)
 *     CPFDropTarget_CreateInstance @ 0x180397B94 (CPFDropTarget_CreateInstance.c)
 */

__int64 __fastcall CCommonPlaceFolder::_AddItem(IUnknown *punk)
{
  int Instance; // esi
  wil::TraceLoggingProvider *v3; // rax
  FavoritesTelemetry *v4; // rax
  BOOL v6[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]

  Instance = CPFDropTarget_CreateInstance(0LL, 0LL);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, BOOL *))punk->lpVtbl[1].QueryInterface)(
                 punk,
                 0LL,
                 &BHID_SFUIObject,
                 &GUID_0000010e_0000_0000_c000_000000000046,
                 v6);
    if ( Instance >= 0 )
    {
      Instance = SHSimulateDrop(v7, *(_QWORD *)v6, 0LL, 0LL, 0LL);
      v3 = FavoritesTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v3) )
      {
        v4 = FavoritesTelemetry::Instance();
        FavoritesTelemetry::Shell_Favorites_AddItem_(v4, punk);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v6 + 16LL))(*(_QWORD *)v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Instance;
}
