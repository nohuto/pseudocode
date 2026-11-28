/*
 * XREFs of ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x180453F34
 * Callers:
 *     _lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator() @ 0x180450590 (_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_--operator().c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180197F10 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x1801D80EC (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_1801D80EC.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1801D8A2C (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1801D8A98 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x1801D8B04 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ @ 0x180453B44 (-_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ.c)
 */

__int64 __fastcall CStorageLibraryUI::_ShowDialog(
        CStorageLibraryUI *this,
        HWND__ *hwndOwner,
        IShellItem *psiLibrary,
        IShellItem *psiFolder,
        bool *pfUserConfirmed)
{
  Microsoft::WRL::ComPtr<CMessageDialogHelper> *p_spDialog; // rdi
  int v9; // ebx
  Microsoft::WRL::Details::Dummy v10; // r8
  IShellItem_vtbl *v11; // rax
  IShellItem_vtbl *v12; // rax
  Microsoft::WRL::Details::Dummy v13; // r8
  tagCOWAIT_FLAGS v14; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszLibraryName; // [rsp+30h] [rbp-51h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFolderName; // [rsp+48h] [rbp-39h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+60h] [rbp-21h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszMsg; // [rsp+68h] [rbp-19h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTitle; // [rsp+80h] [rbp-1h] BYREF
  CMessageDialogHelper::ActivationType arg2; // [rsp+E0h] [rbp+5Fh] BYREF
  HWND__ *arg1; // [rsp+E8h] [rbp+67h] BYREF

  arg1 = hwndOwner;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csDialog, &lock);
  p_spDialog = &this->_spDialog;
  arg2 = InProc;
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CMessageDialogHelper> >)&this->_spDialog,
         &arg1,
         &arg2);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  if ( v9 >= 0 )
  {
    memset(&spszTitle, 0, sizeof(spszTitle));
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           &spszTitle,
           (HMODULE)&CLSID_OpenControlPanel,
           0x3E4u);
    if ( v9 >= 0 )
    {
      v9 = CMessageDialogHelper::SetTitle(p_spDialog->ptr_, spszTitle._pszStringData, v10);
      if ( v9 >= 0 )
      {
        memset(&spszFolderName, 0, sizeof(spszFolderName));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFolderName);
        v11 = psiFolder->__vftable;
        spszFolderName._cchStringData = -1LL;
        spszFolderName._cchStringDataCapacity = -1LL;
        v9 = v11->GetDisplayName(psiFolder, SIGDN_PARENTRELATIVE, &spszFolderName._pszStringData);
        if ( v9 >= 0 )
        {
          memset(&spszLibraryName, 0, sizeof(spszLibraryName));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLibraryName);
          v12 = psiLibrary->__vftable;
          spszLibraryName._cchStringData = -1LL;
          spszLibraryName._cchStringDataCapacity = -1LL;
          v9 = v12->GetDisplayName(psiLibrary, SIGDN_PARENTRELATIVE, &spszLibraryName._pszStringData);
          if ( v9 >= 0 )
          {
            memset(&spszMsg, 0, sizeof(spszMsg));
            v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                   &spszMsg,
                   (HMODULE)&CLSID_OpenControlPanel,
                   0x3E8u,
                   spszFolderName._pszStringData,
                   spszLibraryName._pszStringData);
            if ( v9 >= 0 )
            {
              v9 = CMessageDialogHelper::SetContent(p_spDialog->ptr_, spszMsg._pszStringData, v13);
              if ( v9 >= 0 )
              {
                v9 = CStorageLibraryUI::_AddDialogButtons(this);
                if ( v9 >= 0 )
                {
                  v9 = CMessageDialogHelper::ShowMessageDialogAndWait(p_spDialog->ptr_, v14);
                  if ( v9 >= 0 )
                    *pfUserConfirmed = p_spDialog->ptr_->_uiButtonIndexClicked == 998;
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMsg);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLibraryName);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFolderName);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTitle);
  }
  return (unsigned int)v9;
}
