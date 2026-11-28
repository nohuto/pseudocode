/*
 * XREFs of ?s_InitializeList@CSimpleAppList@@CAKPEAX@Z @ 0x1802E6F60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z @ 0x1802E6218 (-PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z.c)
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x1802E63B0 (-Release@CAppListHelper@@QEAAKXZ.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1804CC95C (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 */

__int64 __fastcall CSimpleAppList::s_InitializeList(CAppListHelper *pv)
{
  IShellItem *ptr; // rbx
  IShellFolder *v3; // rbx
  char v4; // bl
  Microsoft::WRL::ComPtr<IEnumIDList> spenum; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsiAppFolder; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IBackgroundTaskCapability> spBackgroundTaskCapability; // [rsp+40h] [rbp-10h] BYREF
  int fCapable; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IShellFolder> spsf; // [rsp+78h] [rbp+28h] BYREF
  _ITEMID_CHILD *pidlChild; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spsi2; // [rsp+88h] [rbp+38h] BYREF

  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    spBackgroundTaskCapability.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBackgroundTaskCapability);
    if ( CoCreateInstance(
           &CLSID_BackgroundTaskCapability,
           0LL,
           1u,
           &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
           (LPVOID *)&spBackgroundTaskCapability.ptr_) >= 0 )
    {
      spsiAppFolder.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiAppFolder);
      if ( SHCreateItemFromIDList(
             pv->_spidlAppsFolder._obj,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)&spsiAppFolder.ptr_) >= 0 )
      {
        spsf.ptr_ = 0LL;
        ptr = spsiAppFolder.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsf);
        if ( ptr->BindToHandler(
               ptr,
               0LL,
               &BHID_SFObject,
               &GUID_000214e6_0000_0000_c000_000000000046,
               (void **)&spsf.ptr_) >= 0 )
        {
          spenum.ptr_ = 0LL;
          v3 = spsf.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spenum);
          if ( v3->EnumObjects(v3, 0LL, 64u, &spenum.ptr_) >= 0 )
          {
            v4 = 1;
            do
            {
              if ( ((unsigned int (__fastcall *)(IEnumIDList *, __int64, _ITEMID_CHILD **))spenum.ptr_->Next)(
                     spenum.ptr_,
                     1LL,
                     &pidlChild) )
              {
                break;
              }
              spsi2.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsi2);
              if ( SHCreateItemWithParent(
                     0LL,
                     spsf.ptr_,
                     pidlChild,
                     &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                     (void **)&spsi2.ptr_) >= 0
                && IsAppLockScreenCapable(spsi2.ptr_, spBackgroundTaskCapability.ptr_, pv->_lsac, &fCapable) >= 0
                && fCapable )
              {
                if ( CAppListHelper::PostMessageW(pv, 0x40Au, 0LL, (LPARAM)pidlChild) )
                  pidlChild = 0LL;
                else
                  v4 = 0;
              }
              ILFree(&pidlChild->_ITEMIDLIST_RELATIVE);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsi2);
            }
            while ( v4 );
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spenum);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsf);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiAppFolder);
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBackgroundTaskCapability);
  }
  CAppListHelper::PostMessageW(pv, 0x40Du, 0LL, 0LL);
  CAppListHelper::Release(pv);
  return 0LL;
}
