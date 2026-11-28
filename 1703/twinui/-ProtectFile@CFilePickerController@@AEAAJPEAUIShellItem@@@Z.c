/*
 * XREFs of ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z @ 0x1803B7408
 * Callers:
 *     ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x1803B022C (-GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___ @ 0x180011D7C (wil--ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180047244 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIFileSaveDialog@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileSaveDialog@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803AB140 (--$As@UIFileSaveDialog@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIFi.c)
 *     ??$GetStringVector@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAPEAGPEAK@Z @ 0x1803AB5C4 (--$GetStringVector@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpr.c)
 *     ??$SHCoFreeArray@G@@YAXPEAPEAG_K@Z @ 0x1803ABA94 (--$SHCoFreeArray@G@@YAXPEAPEAG_K@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CFilePickerController::ProtectFile(CFilePickerController *this, IShellItem *savedFile)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  IFileSaveDialog *ptr; // rbx
  HRESULT v7; // eax
  HRESULT String; // eax
  HRESULT v9; // eax
  unsigned int v10; // edx
  HRESULT v11; // eax
  unsigned int v12; // edx
  HRESULT v13; // eax
  unsigned int v14; // eax
  HRESULT v15; // eax
  HRESULT v16; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > savedFilePath; // [rsp+20h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> propertyStore; // [rsp+40h] [rbp-29h] BYREF
  wchar_t **enterpriseIdValues; // [rsp+48h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IFileSaveDialog> fileSaveDialog; // [rsp+50h] [rbp-19h] BYREF
  CPropertyStoreHelper propertyStoreHelper; // [rsp+58h] [rbp-11h] BYREF
  CPropVariant oldEnterpriseOwners; // [rsp+60h] [rbp-9h] BYREF
  wil::details::ScopeExitFn<<lambda_0a170b62c5d9513c2169ddbcff631c1a> > cleanupEnterpriseIdValues; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+90h] [rbp+27h]
  void *retaddr; // [rsp+C8h] [rbp+5Fh]
  unsigned int count; // [rsp+D0h] [rbp+67h] BYREF
  unsigned int sfgao; // [rsp+E0h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> shellItem2; // [rsp+E8h] [rbp+7Fh] BYREF

  v25 = -2LL;
  fileSaveDialog.ptr_ = 0LL;
  v4 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileSaveDialog>(
         &this->_spFileDialog,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileSaveDialog> >)&fileSaveDialog);
  v5 = v4;
  if ( v4 >= 0 )
  {
    propertyStore.ptr_ = 0LL;
    ptr = fileSaveDialog.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propertyStore);
    v7 = ptr->GetProperties(ptr, &propertyStore.ptr_);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x374u,
        "shell\\twinui\\picker\\filepickercontroller.cpp",
        v7);
LABEL_44:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propertyStore);
      goto LABEL_45;
    }
    propertyStoreHelper._pStore = propertyStore.ptr_;
    if ( propertyStore.ptr_ )
      propertyStore.ptr_->AddRef(propertyStore.ptr_);
    *(_GUID *)&savedFilePath._pszStringData = PKEY_Security_EncryptionOwners.fmtid;
    LODWORD(savedFilePath._cchStringDataCapacity) = PKEY_Security_EncryptionOwners.pid;
    String = CPropertyStoreHelperBase<IPropertyStore>::GetStringVector<_tagpropertykey>(
               &propertyStoreHelper,
               (_tagpropertykey *)&savedFilePath,
               &enterpriseIdValues,
               &count);
    v5 = String;
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x379u,
        "shell\\twinui\\picker\\filepickercontroller.cpp",
        String);
LABEL_43:
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&propertyStoreHelper);
      goto LABEL_44;
    }
    savedFilePath._pszStringData = (wchar_t *)&enterpriseIdValues;
    savedFilePath._cchStringData = (unsigned __int64)&count;
    wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___(
      (wil::details::ScopeExitFn<<lambda_336d2229fc27e1256820ac0c9c9ae072> > *)&cleanupEnterpriseIdValues,
      (SttExperienceManager::put_DesiredPosition::__l2::<lambda_336d2229fc27e1256820ac0c9c9ae072> *)&savedFilePath);
    if ( count )
    {
      memset(&savedFilePath, 0, sizeof(savedFilePath));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&savedFilePath);
      savedFilePath._cchStringData = -1LL;
      savedFilePath._cchStringDataCapacity = -1LL;
      v9 = savedFile->GetDisplayName(savedFile, SIGDN_FILESYSPATH, (wchar_t **)&savedFilePath);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 900;
LABEL_37:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v10,
          "shell\\twinui\\picker\\filepickercontroller.cpp",
          v9);
        goto LABEL_38;
      }
      v9 = savedFile->GetAttributes(savedFile, 0x2000u, &sfgao);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 902;
        goto LABEL_37;
      }
      if ( **enterpriseIdValues )
      {
        oldEnterpriseOwners.vt = 0;
        if ( (sfgao & 0x2000) != 0 )
        {
          shellItem2.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellItem2);
          v11 = savedFile->QueryInterface(savedFile, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&shellItem2);
          v5 = v11;
          if ( v11 < 0 )
          {
            v12 = 912;
LABEL_24:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              v12,
              "shell\\twinui\\picker\\filepickercontroller.cpp",
              v11);
            goto LABEL_25;
          }
          v13 = shellItem2.ptr_->GetProperty(shellItem2.ptr_, &PKEY_Security_EncryptionOwners, &oldEnterpriseOwners);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(retaddr, 0x391u, "shell\\twinui\\picker\\filepickercontroller.cpp", v13);
          v14 = EfsClientDecryptFile(savedFilePath._pszStringData, 0LL);
          if ( v14 )
          {
            v5 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   0x392u,
                   "shell\\twinui\\picker\\filepickercontroller.cpp",
                   (const char *)v14);
LABEL_25:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellItem2);
LABEL_32:
            PropVariantClear(&oldEnterpriseOwners);
LABEL_38:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&savedFilePath);
            goto LABEL_41;
          }
          v11 = shellItem2.ptr_->Update(shellItem2.ptr_, 0LL);
          v5 = v11;
          if ( v11 < 0 )
          {
            v12 = 915;
            goto LABEL_24;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellItem2);
        }
        v15 = this->v_ProtectFileToIdentity(this, savedFile, *enterpriseIdValues);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(retaddr, 0x395u, "shell\\twinui\\picker\\filepickercontroller.cpp", v15);
          if ( oldEnterpriseOwners.decVal.Lo32 )
          {
            if ( **oldEnterpriseOwners.cabstr.pElems )
            {
              v16 = ((__int64 (__fastcall *)(CFilePickerController *, IShellItem *))this->v_ProtectFileToIdentity)(
                      this,
                      savedFile);
              v5 = v16;
              if ( v16 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  0x39Au,
                  "shell\\twinui\\picker\\filepickercontroller.cpp",
                  v16);
                goto LABEL_32;
              }
            }
          }
        }
        PropVariantClear(&oldEnterpriseOwners);
      }
      else if ( (sfgao & 0x2000) != 0 )
      {
        v9 = this->v_ProtectFileToIdentity(this, savedFile, 0LL);
        v5 = v9;
        if ( v9 < 0 )
        {
          v10 = 931;
          goto LABEL_37;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&savedFilePath);
    }
    v5 = 0;
LABEL_41:
    if ( cleanupEnterpriseIdValues.m_shouldRun )
    {
      cleanupEnterpriseIdValues.m_shouldRun = 0;
      SHCoFreeArray<unsigned short>(
        *cleanupEnterpriseIdValues.m_exitFunctor.enterpriseIdValues,
        *cleanupEnterpriseIdValues.m_exitFunctor.count);
    }
    goto LABEL_43;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x371u, "shell\\twinui\\picker\\filepickercontroller.cpp", v4);
LABEL_45:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fileSaveDialog);
  return v5;
}
