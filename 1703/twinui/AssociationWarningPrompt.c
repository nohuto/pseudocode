/*
 * XREFs of AssociationWarningPrompt @ 0x1801D9050
 * Callers:
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801CF95C (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1801D2158 (-_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801D7E54 (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z @ 0x1801D84E0 (-CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z.c)
 */

__int64 __fastcall AssociationWarningPrompt(
        IDisableWindow *pDisableWindow,
        const wchar_t *callerAppId,
        const wchar_t *extensionOrSchemeOrFullUri,
        unsigned int assocFlags)
{
  char fApproved; // di
  HRESULT v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // edx
  int v12; // eax
  IAssociationElement *ptr; // rbx
  IAssociationElement *v14; // rbx
  CAssociationWarning *v15; // rax
  CAssociationWarning *v16; // rbx
  CMessageDialogHelper *v17; // rcx
  CMemString<CMemString_PolicyCoTaskMem> progId; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IInitializeAssociations> initAssoc; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IPersistString2> persistString; // [rsp+40h] [rbp-20h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> friendlyName; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IAssociationElement> assocElement; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  persistString.ptr_ = 0LL;
  assocElement.ptr_ = 0LL;
  initAssoc.ptr_ = 0LL;
  fApproved = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&initAssoc);
  if ( (int)AssocCreateElement(&CLSID_AssocProgidElement, &GUID_1bee549b_0bf4_4c81_88b3_ad5bf3ab0ac4, &initAssoc) >= 0 )
  {
    v9 = initAssoc.ptr_->SetFlags(initAssoc.ptr_, assocFlags);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 148;
LABEL_6:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v11,
        "shell\\twinui\\associationlaunch\\lib\\protocolwarning.cpp",
        v9);
      goto LABEL_28;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&persistString);
    v9 = initAssoc.ptr_->QueryInterface(
           initAssoc.ptr_,
           &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
           (void **)&persistString);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 149;
      goto LABEL_6;
    }
    v12 = persistString.ptr_->SetString(persistString.ptr_, extensionOrSchemeOrFullUri);
    if ( v12 < 0 )
      fApproved = v12 == -2147023741;
    else
      Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(
        &persistString,
        (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAssociationElement> >)&assocElement);
  }
  ptr = assocElement.ptr_;
  if ( assocElement.ptr_ )
  {
    progId._psz = 0LL;
    CoTaskMemFree(0LL);
    if ( ptr->QueryString(ptr, AQS_PROGID, 0LL, &progId._psz) >= 0 )
    {
      if ( CompareStringOrdinal(L"Unknown", -1, progId._psz, -1, 1) == 2
        || CompareStringOrdinal(L"Undecided", -1, progId._psz, -1, 1) == 2 )
      {
        fApproved = 1;
      }
      else
      {
        friendlyName._psz = 0LL;
        v14 = assocElement.ptr_;
        fApproved = 0;
        CoTaskMemFree(0LL);
        if ( v14->QueryString(v14, AQVS_APPLICATION_FRIENDLYNAME, 0LL, &friendlyName._psz) >= 0 )
        {
          v15 = (CAssociationWarning *)operator new(0x20uLL, &std::nothrow);
          v16 = v15;
          if ( v15 )
          {
            v15->_spDialog.ptr_ = 0LL;
            v15->_spszProgId = progId;
            progId._psz = 0LL;
            v15->_spszFriendlyName = friendlyName;
            friendlyName._psz = 0LL;
            v15->_fApproved = 0;
          }
          else
          {
            v16 = 0LL;
          }
          if ( v16 )
          {
            if ( (int)CAssociationWarning::CreateAndShow(v16, pDisableWindow, callerAppId) >= 0 )
              fApproved = v16->_fApproved;
            CoTaskMemFree(v16->_spszFriendlyName._psz);
            CoTaskMemFree(v16->_spszProgId._psz);
            v17 = v16->_spDialog.ptr_;
            if ( v16->_spDialog.ptr_ )
            {
              v16->_spDialog.ptr_ = 0LL;
              v17->Release(v17);
            }
            operator delete(v16);
          }
        }
        CoTaskMemFree(friendlyName._psz);
      }
    }
    CoTaskMemFree(progId._psz);
  }
  v10 = fApproved == 0 ? 0x80070005 : 0;
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&initAssoc);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assocElement);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&persistString);
  return v10;
}
