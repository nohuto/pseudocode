/*
 * XREFs of ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1803A73F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?CreateSettingForInterfaceClassCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z @ 0x1803A6D1C (-CreateSettingForInterfaceClassCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConse.c)
 *     ?CreateSettingForModelCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z @ 0x1803A6F6C (-CreateSettingForModelCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@.c)
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x1803A7030 (-GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CAJPEBGPEAPEAG@Z @ 0x1803A7188 (-GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CDeviceSettingsProvider::GetSettingsCollection(
        CDeviceSettingsProvider *this,
        unsigned int dwProcessID,
        const wchar_t *pszAppId,
        ISettingsCollection **ppSettingsCollection)
{
  int Instance; // ebx
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v7; // r8
  unsigned __int64 cDeviceList; // rsi
  CSimplePointerArrayCoTaskMem<unsigned short,CSimpleArrayStandardCompareHelper<unsigned short *> > *p_spCapabilities; // r14
  __int64 v10; // r15
  _DeviceAccessConsentInfo *pDeviceAndConsentList; // rcx
  unsigned __int64 v12; // rsi
  DeviceAccessConsentType Type; // eax
  int CapabilityNameFromModelID; // eax
  ISettingsCollection *ptr; // rbx
  _DeviceAccessConsentInfo *v16; // rax
  CDeviceSettingsProvider *v17; // rcx
  int SettingForModelCapability; // eax
  const wchar_t *v19; // r8
  ISettingsCollection *v20; // rax
  Microsoft::WRL::ComPtr<ISettingsCollection> spSettingsCollection; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> dwSettingsCollectionCount; // [rsp+80h] [rbp+40h] BYREF

  if ( pszAppId && ppSettingsCollection && this->_fInitialized && this->_dwProcessID == dwProcessID )
  {
    *ppSettingsCollection = 0LL;
    spSettingsCollection.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSettingsCollection);
    Instance = CoCreateInstance(
                 &CLSID_SettingsCollection,
                 0LL,
                 1u,
                 &GUID_62948522_8857_4c63_9b85_8fff20128f6a,
                 (LPVOID *)&spSettingsCollection.ptr_);
    if ( Instance >= 0 )
    {
      cDeviceList = this->_cDeviceList;
      p_spCapabilities = &this->_spCapabilities;
      Instance = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                   (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_spCapabilities,
                   cDeviceList,
                   v7);
      if ( Instance >= 0 )
      {
        v10 = 0LL;
        this->_spCapabilities._celem = cDeviceList;
        if ( this->_cDeviceList )
        {
          while ( 1 )
          {
            pDeviceAndConsentList = this->_pDeviceAndConsentList;
            v12 = (unsigned int)v10;
            Type = pDeviceAndConsentList[v12].Type;
            if ( Type == ConsentTypeInterfaceClass )
              break;
            if ( Type == ConsentTypeModelId )
            {
              CapabilityNameFromModelID = CDeviceSettingsProvider::GetCapabilityNameFromModelID(
                                            pDeviceAndConsentList[(unsigned int)v10].Id,
                                            &p_spCapabilities->_parray[v10]);
LABEL_12:
              if ( CapabilityNameFromModelID >= 0 )
              {
                dwSettingsCollectionCount.ptr_ = 0LL;
                ptr = spSettingsCollection.ptr_;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&dwSettingsCollectionCount);
                LOBYTE(ptr) = ptr->Get(ptr, p_spCapabilities->_parray[v10], (ISetting **)&dwSettingsCollectionCount) >= 0;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&dwSettingsCollectionCount);
                if ( !(_BYTE)ptr )
                {
                  v16 = this->_pDeviceAndConsentList;
                  dwSettingsCollectionCount.ptr_ = 0LL;
                  if ( v16[v12].Type )
                  {
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&dwSettingsCollectionCount);
                    SettingForModelCapability = CDeviceSettingsProvider::CreateSettingForModelCapability(
                                                  (CDeviceSettingsProvider *)&dwSettingsCollectionCount,
                                                  p_spCapabilities->_parray[v10],
                                                  v19,
                                                  this->_pDeviceAndConsentList[v12].Value,
                                                  (IBooleanSetting **)&dwSettingsCollectionCount);
                  }
                  else
                  {
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&dwSettingsCollectionCount);
                    SettingForModelCapability = CDeviceSettingsProvider::CreateSettingForInterfaceClassCapability(
                                                  v17,
                                                  p_spCapabilities->_parray[v10],
                                                  this->_pDeviceAndConsentList[(unsigned int)v10].Id,
                                                  this->_pDeviceAndConsentList[(unsigned int)v10].Value,
                                                  (IBooleanSetting **)&dwSettingsCollectionCount);
                  }
                  if ( SettingForModelCapability >= 0 )
                    spSettingsCollection.ptr_->Add(
                      spSettingsCollection.ptr_,
                      (ISetting *)dwSettingsCollectionCount.ptr_);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&dwSettingsCollectionCount);
                }
              }
            }
            v10 = (unsigned int)(v10 + 1);
            if ( (unsigned int)v10 >= this->_cDeviceList )
              goto LABEL_21;
          }
          CapabilityNameFromModelID = CDeviceSettingsProvider::GetCapabilityNameFromInterfaceClassGuid(
                                        this,
                                        pDeviceAndConsentList[(unsigned int)v10].Id,
                                        &p_spCapabilities->_parray[v10]);
          goto LABEL_12;
        }
LABEL_21:
        LODWORD(dwSettingsCollectionCount.ptr_) = 0;
        Instance = spSettingsCollection.ptr_->GetCount(
                     spSettingsCollection.ptr_,
                     (unsigned int *)&dwSettingsCollectionCount);
        if ( Instance >= 0 )
        {
          if ( LODWORD(dwSettingsCollectionCount.ptr_) )
          {
            v20 = spSettingsCollection.ptr_;
            Instance = 0;
            spSettingsCollection.ptr_ = 0LL;
            *ppSettingsCollection = v20;
          }
          else
          {
            Instance = -2147467259;
          }
        }
      }
    }
  }
  else
  {
    spSettingsCollection.ptr_ = 0LL;
    Instance = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSettingsCollection);
  return (unsigned int)Instance;
}
