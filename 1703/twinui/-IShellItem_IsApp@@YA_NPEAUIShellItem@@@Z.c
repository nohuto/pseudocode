/*
 * XREFs of ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x1803B0C30
 * Callers:
 *     ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z @ 0x1803A002C (-GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z.c)
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x1803A4B90 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?ShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1803B92A0 (-ShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall IShellItem_IsApp(IShellItem *item)
{
  char v2; // di
  __int64 v3; // rax
  Microsoft::WRL::ComPtr<IShellFolder> folder; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+38h] [rbp-30h]
  _GUID clsid; // [rsp+40h] [rbp-28h] BYREF

  v6 = -2LL;
  v2 = 0;
  folder.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&folder);
  if ( item->BindToHandler(item, 0LL, &BHID_SFObject, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&folder) >= 0
    && (int)IUnknown_GetClassID(folder.ptr_, &clsid) >= 0 )
  {
    v3 = *(_QWORD *)&clsid.Data1 - *(_QWORD *)&CLSID_AppInstanceFolder.Data1;
    if ( *(_QWORD *)&clsid.Data1 == *(_QWORD *)&CLSID_AppInstanceFolder.Data1 )
      v3 = *(_QWORD *)clsid.Data4 - *(_QWORD *)CLSID_AppInstanceFolder.Data4;
    if ( !v3 )
      v2 = 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&folder);
  return v2;
}
