/*
 * XREFs of ?_RefreshList@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180068FDC
 * Callers:
 *     ?HandleNotification@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUVPNSettingNotificationItem@@@Z @ 0x180067260 (-HandleNotification@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUVPNSettin.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18002AD80 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x18002DAB0 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?UpdateName@CConnectionVPNItemSetting@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800681DC (-UpdateName@CConnectionVPNItemSetting@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_AddVPNtoList@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@AEAAXPEBG0AEBU_GUID@@_N@Z @ 0x18006828C (-_AddVPNtoList@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@AEAAXPEBG0AEBU_GUID@@_N.c)
 *     ?GetRasEntries@@YAKPEAPEAUtagRASENTRYNAMEW@@PEAK@Z @ 0x1800A22C4 (-GetRasEntries@@YAKPEAPEAUtagRASENTRYNAMEW@@PEAK@Z.c)
 *     ?GetRasEntryProperties@@YAKPEBG0PEAPEAUtagRASENTRYW@@@Z @ 0x1800A24C4 (-GetRasEntryProperties@@YAKPEBG0PEAPEAUtagRASENTRYW@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall SystemSettings::DataModel::CConnectionVPNCollectionSetting::_RefreshList(
        SystemSettings::DataModel::CConnectionVPNCollectionSetting *this)
{
  unsigned int v2; // r14d
  unsigned int i; // ebx
  unsigned int RasEntries; // eax
  struct tagRASENTRYNAMEW *v5; // r15
  WCHAR *szEntryName; // rbx
  __int64 v7; // r12
  unsigned int RasEntryProperties; // eax
  char *v9; // rdi
  SystemSettings::DataModel::CConnectionVPNItemSetting *v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // ebx
  LPVOID pv; // [rsp+80h] [rbp+40h] BYREF
  SystemSettings::DataModel::CConnectionVPNItemSetting *v14; // [rsp+88h] [rbp+48h] BYREF
  struct tagRASENTRYNAMEW *v15; // [rsp+90h] [rbp+50h] BYREF

  v2 = 0;
  v14 = 0LL;
  for ( i = 0; ; ++i )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                *((_QWORD *)this + 23),
                i,
                (volatile signed __int32 **)&v14) < 0 )
      break;
    *((_BYTE *)v14 + 289) = 0;
  }
  v15 = 0LL;
  LODWORD(pv) = 0;
  RasEntries = GetRasEntries(&v15, (unsigned int *)&pv);
  v5 = v15;
  if ( !RasEntries && (_DWORD)pv )
  {
    szEntryName = v15->szEntryName;
    v7 = (unsigned int)pv;
    do
    {
      pv = 0LL;
      RasEntryProperties = GetRasEntryProperties(szEntryName + 260, szEntryName, (struct tagRASENTRYW **)&pv);
      v9 = (char *)pv;
      if ( !RasEntryProperties
        && (*((_DWORD *)pv + 874) == 2 || CompareStringOrdinal((LPCWCH)pv + 946, -1, L"vpn", -1, 1) == 2) )
      {
        while ( 1 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
          if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                      *((_QWORD *)this + 23),
                      v2,
                      (volatile signed __int32 **)&v14) < 0 )
            break;
          v10 = v14;
          v11 = *((_QWORD *)v14 + 34) - *(_QWORD *)(v9 + 3508);
          if ( !v11 )
            v11 = *((_QWORD *)v14 + 35) - *(_QWORD *)(v9 + 3516);
          if ( !v11 )
          {
            *((_BYTE *)v14 + 289) = 1;
            SystemSettings::DataModel::CConnectionVPNItemSetting::UpdateName(v10, (size_t *)szEntryName);
            goto LABEL_17;
          }
          ++v2;
        }
        SystemSettings::DataModel::CConnectionVPNCollectionSetting::_AddVPNtoList(
          this,
          (wchar_t *)szEntryName + 260,
          (wchar_t *)szEntryName,
          (const struct _GUID *)(v9 + 3508),
          szEntryName[258] & 1);
LABEL_17:
        v2 = 0;
      }
      pv = 0LL;
      CoTaskMemFree(v9);
      szEntryName += 524;
      --v7;
    }
    while ( v7 );
  }
  v12 = 0;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                *((_QWORD *)this + 23),
                v12,
                (volatile signed __int32 **)&v14) < 0 )
      break;
    if ( *((_BYTE *)v14 + 289) )
      ++v12;
    else
      Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
        *((_QWORD *)this + 23),
        v12,
        0);
  }
  v15 = 0LL;
  CoTaskMemFree(v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
}
