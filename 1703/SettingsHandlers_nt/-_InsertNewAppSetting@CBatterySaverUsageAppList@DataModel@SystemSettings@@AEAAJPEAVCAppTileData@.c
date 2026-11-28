/*
 * XREFs of ?_InsertNewAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@StorageSenseHandlers@3@NNNPEAUHSTRING__@@_N@Z @ 0x18009AC40
 * Callers:
 *     ?_UpdateAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x18009AE30 (-_UpdateAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18005F790 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x1800684A0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ??$Make@VCBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAPEAVCAppTileData@StorageSenseHandlers@3@AEANAEANAEANAEAPEAUHSTRING__@@AEA_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverUsageAppDetails@DataModel@SystemSettings@@@12@AEAPEAVCAppTileData@StorageSenseHandlers@SystemSettings@@AEAN11AEAPEAUHSTRING__@@AEA_N@Z @ 0x18009A600 (--$Make@VCBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAPEAVCAppTileData@StorageSense.c)
 *     ?GetAppSource@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z @ 0x18009FF54 (-GetAppSource@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1801E5DC0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_1801E5DC0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 SystemSettings::DataModel::CBatterySaverUsageAppList::_InsertNewAppSetting(
        SystemSettings::DataModel::CBatterySaverUsageAppList *this,
        struct SystemSettings::StorageSenseHandlers::CAppTileData *a2,
        double a3,
        double a4,
        double a5,
        HSTRING string,
        ...)
{
  const wchar_t *StringRawBuffer; // r15
  int AppSource; // ebx
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton *v10; // rcx
  double v11; // xmm6_8
  unsigned int v12; // edi
  const wchar_t *v13; // rax
  bool v14; // bl
  char v15; // r9
  unsigned int v16; // edx
  __int64 v17; // rcx
  unsigned int v19; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v20; // [rsp+44h] [rbp-3Ch] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  double *v22; // [rsp+50h] [rbp-30h] BYREF
  HSTRING v23[3]; // [rsp+58h] [rbp-28h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppTileData *v24; // [rsp+B8h] [rbp+38h] BYREF
  double v25; // [rsp+C0h] [rbp+40h] BYREF
  double v26; // [rsp+C8h] [rbp+48h] BYREF
  va_list va; // [rsp+E0h] [rbp+60h] BYREF

  va_start(va, string);
  v26 = a4;
  v25 = a3;
  v24 = a2;
  v23[1] = (HSTRING)-2LL;
  StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBatterySaverUsageAppDetails,SystemSettings::StorageSenseHandlers::CAppTileData * &,double &,double &,double &,HSTRING__ * &,bool &>(
    &v21,
    &v24,
    &v25,
    &v26,
    &a5,
    &string,
    (bool *)va);
  if ( v21 )
  {
    (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppTileData *))(*(_QWORD *)a2 + 8LL))(a2);
    *(_QWORD *)(v21 + 96) = this;
    AppSource = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetAppSource(v10, &v20);
    if ( AppSource >= 0 )
    {
      v11 = *(double *)(v21 + 248);
      AppSource = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                    *((_QWORD *)this + 25),
                    &v19);
      if ( AppSource >= 0 )
      {
        v22 = 0LL;
        v12 = 0;
        if ( v19 )
        {
          while ( 1 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
            AppSource = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                          *((_QWORD *)this + 25),
                          v12,
                          &v22);
            if ( AppSource < 0 )
              break;
            if ( v20 )
            {
              v23[0] = 0LL;
              (*(void (__fastcall **)(double *, HSTRING *))(*(_QWORD *)v22 + 88LL))(v22, v23);
              v13 = (const wchar_t *)WindowsGetStringRawBuffer(v23[0], 0LL);
              v14 = _wcsicmp(StringRawBuffer, v13) < 0;
              WindowsDeleteString(v23[0]);
              if ( v14 )
              {
LABEL_13:
                v15 = 0;
                v16 = v12;
                goto LABEL_15;
              }
            }
            else if ( v11 - v22[31] > 0.0 )
            {
              goto LABEL_13;
            }
            if ( ++v12 >= v19 )
              goto LABEL_14;
          }
        }
        else
        {
LABEL_14:
          v15 = 1;
          v16 = 0;
LABEL_15:
          AppSource = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                        *((_QWORD *)this + 25),
                        v16,
                        v21,
                        v15);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      }
    }
  }
  else
  {
    AppSource = -2147024882;
  }
  v17 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)AppSource;
}
