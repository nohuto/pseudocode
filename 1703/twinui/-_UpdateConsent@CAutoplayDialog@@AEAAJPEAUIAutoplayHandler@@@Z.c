/*
 * XREFs of ?_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x1801E493C
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x1801E248C (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoplayDialog::_UpdateConsent(CAutoplayDialog *this, IAutoplayHandler *pHandler)
{
  IAutoplayHandler_vtbl *v4; // rax
  int ObjectProperties; // ebx
  LONG v6; // eax
  signed int LastError; // eax
  __int64 v8; // rcx
  unsigned int cPropertyCount; // [rsp+40h] [rbp-C0h]
  Microsoft::WRL::ComPtr<IDeviceAccessPolicyManager> spPolicyManager; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int cchBuffer; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t *pszPackageSid; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t *pszPackageID; // [rsp+68h] [rbp-98h] BYREF
  void *psidAppContainer; // [rsp+70h] [rbp-90h] BYREF
  _DeviceAccessConsentInfo dicAccess; // [rsp+78h] [rbp-88h] BYREF
  OLECHAR szInterfaceClassGuid[40]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t pszFamilyMoniker[72]; // [rsp+F0h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AutoPlay_Broker_Device_Start);
  v4 = pHandler->__vftable;
  pszPackageID = 0LL;
  ObjectProperties = v4->GetPackageId(pHandler, &pszPackageID);
  if ( ObjectProperties >= 0 && pszPackageID && *pszPackageID )
  {
    cchBuffer = 65;
    v6 = PackageFamilyNameFromFullName(pszPackageID, &cchBuffer, pszFamilyMoniker);
    ObjectProperties = v6;
    if ( v6 > 0 )
      ObjectProperties = (unsigned __int16)v6 | 0x80070000;
    if ( ObjectProperties >= 0 )
    {
      ObjectProperties = AppContainerDeriveSidFromMoniker(pszFamilyMoniker, &psidAppContainer);
      if ( ObjectProperties >= 0 )
      {
        pszPackageSid = 0LL;
        if ( ConvertSidToStringSidW(psidAppContainer, &pszPackageSid) )
        {
          if ( (dword_1806873E8 & 1) == 0 )
          {
            Keys_5[0].Store = DEVPROP_STORE_SYSTEM;
            dword_1806873E8 |= 1u;
            Keys_5[0].Key = DEVPKEY_DeviceInterface_ClassGuid;
            Keys_5[0].LocaleName = 0LL;
          }
          ObjectProperties = DevGetObjectProperties(1LL, this->_pszDeviceID, 0LL, 1LL);
          if ( ObjectProperties >= 0 )
          {
            if ( cPropertyCount == 1 && MEMORY[0x10] == 4 )
            {
              v8 = MEMORY[0] - *(_QWORD *)&DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data1;
              if ( MEMORY[0] == *(_QWORD *)&DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data1 )
                v8 = MEMORY[8] - *(_QWORD *)DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data4;
              if ( !v8 && MEMORY[0x20] == 13 )
              {
                if ( StringFromGUID2(MEMORY[0x28], szInterfaceClassGuid, 39) )
                {
                  spPolicyManager.ptr_ = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPolicyManager);
                  ObjectProperties = CoCreateInstance(
                                       &CLSID_DeviceAccessPolicyManager,
                                       0LL,
                                       1u,
                                       &GUID_02a175a2_f59b_4490_8008_da0592239633,
                                       (LPVOID *)&spPolicyManager.ptr_);
                  if ( ObjectProperties >= 0 )
                  {
                    dicAccess.Id = szInterfaceClassGuid;
                    dicAccess.Value = ConsentValueAllow;
                    dicAccess.Type = ConsentTypeInterfaceClass;
                    ObjectProperties = spPolicyManager.ptr_->UpdateConsentForPackage(
                                         spPolicyManager.ptr_,
                                         pszPackageSid,
                                         &dicAccess,
                                         1u);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPolicyManager);
                }
                else
                {
                  ObjectProperties = -2147418113;
                }
              }
            }
            DevFreeObjectProperties(cPropertyCount, 0LL);
          }
          LocalFree(pszPackageSid);
        }
        else
        {
          LastError = GetLastError();
          ObjectProperties = LastError;
          if ( LastError > 0 )
            ObjectProperties = (unsigned __int16)LastError | 0x80070000;
        }
        LocalFree(psidAppContainer);
      }
    }
    CoTaskMemFree(pszPackageID);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AutoPlay_Broker_Device_Stop);
  return (unsigned int)ObjectProperties;
}
