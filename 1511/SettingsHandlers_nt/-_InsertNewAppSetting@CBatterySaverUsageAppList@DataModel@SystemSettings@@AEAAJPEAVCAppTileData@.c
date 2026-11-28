/*
 * XREFs of ?_InsertNewAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@StorageSenseHandlers@3@NNNPEAUHSTRING__@@_N@Z @ 0x18005FD84
 * Callers:
 *     ?_UpdateAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x1800616C4 (-_UpdateAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18002AD80 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18002C6C0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002FBC0 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     ??$Make@VCBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAPEAVCAppTileData@StorageSenseHandlers@3@AEANAEANAEANAEAPEAUHSTRING__@@AEA_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverUsageAppDetails@DataModel@SystemSettings@@@12@AEAPEAVCAppTileData@StorageSenseHandlers@SystemSettings@@AEAN11AEAPEAUHSTRING__@@AEA_N@Z @ 0x18004C1B8 (--$Make@VCBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAPEAVCAppTileData@StorageSense.c)
 */

// Hidden C++ exception states: #wind=4
__int64 SystemSettings::DataModel::CBatterySaverUsageAppList::_InsertNewAppSetting(
        SystemSettings::DataModel::CBatterySaverUsageAppList *this,
        struct SystemSettings::StorageSenseHandlers::CAppTileData *a2,
        double a3,
        double a4,
        double a5,
        HSTRING a6,
        ...)
{
  int *Value; // rsi
  unsigned int v9; // ecx
  int Size; // r14d
  _QWORD *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rdi
  USHORT v14; // dx
  double v15; // xmm6_8
  unsigned int v16; // edx
  unsigned int v17; // ebx
  unsigned int v18; // r12d
  _QWORD *v19; // rcx
  unsigned int v20; // edx
  __int64 v21; // rdi
  USHORT v22; // dx
  unsigned int v23; // edx
  unsigned int v24; // edx
  __int64 v25; // rdi
  __int64 v27; // [rsp+28h] [rbp-58h]
  DWORD v28; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v29; // [rsp+44h] [rbp-3Ch] BYREF
  __int64 v30; // [rsp+48h] [rbp-38h] BYREF
  double *v31; // [rsp+50h] [rbp-30h] BYREF
  int TlsValue; // [rsp+58h] [rbp-28h] BYREF
  __int64 v33; // [rsp+60h] [rbp-20h]
  int *v34; // [rsp+68h] [rbp-18h]
  struct SystemSettings::StorageSenseHandlers::CAppTileData *v35; // [rsp+C8h] [rbp+48h] BYREF
  double v36; // [rsp+D0h] [rbp+50h] BYREF
  double v37; // [rsp+D8h] [rbp+58h] BYREF
  va_list va; // [rsp+F0h] [rbp+70h] BYREF

  va_start(va, a6);
  v37 = a4;
  v36 = a3;
  v35 = a2;
  v33 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v28 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v28 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v34 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x15Au,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x15Au,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v9],
        this);
  }
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBatterySaverUsageAppDetails,SystemSettings::StorageSenseHandlers::CAppTileData * &,double &,double &,double &,HSTRING__ * &,bool &>(
    &v30,
    &v35,
    &v36,
    &v37,
    &a5,
    &a6,
    (bool *)va);
  if ( v30 )
  {
    (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppTileData *))(*(_QWORD *)a2 + 8LL))(a2);
    *(_QWORD *)(v30 + 80) = this;
    v15 = *(double *)(v30 + 232);
    Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
             *((_QWORD *)this + 23),
             &v29);
    if ( Size >= 0 )
    {
      v31 = 0LL;
      v17 = 0;
      v18 = v29;
      if ( v29 )
      {
        while ( 1 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
          Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                   *((_QWORD *)this + 23),
                   v17,
                   (volatile signed __int32 **)&v31);
          if ( Size < 0 )
          {
            v19 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
              goto LABEL_51;
            v23 = 5 * *Value;
            if ( v23 > 0x1E1 )
              v21 = 0LL;
            else
              v21 = 479LL - v23;
            v22 = 349;
            goto LABEL_50;
          }
          if ( v15 - v31[29] > 0.0 )
            break;
          if ( ++v17 >= v18 )
            goto LABEL_43;
        }
        Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                 *((_QWORD *)this + 23),
                 v17,
                 v30,
                 0);
        if ( Size >= 0 )
          goto LABEL_44;
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v20 = 5 * *Value;
          if ( v20 > 0x1E1 )
            v21 = 0LL;
          else
            v21 = 479LL - v20;
          v22 = 350;
          goto LABEL_50;
        }
      }
      else
      {
LABEL_43:
        Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                 *((_QWORD *)this + 23),
                 0,
                 v30,
                 1);
LABEL_44:
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v24 = 5 * *Value;
          if ( v24 > 0x1E1 )
            v21 = 0LL;
          else
            v21 = 479LL - v24;
          v22 = 351;
LABEL_50:
          LODWORD(v27) = Size;
          WPP_SF_sqd(v19[2], v22, &WPP_95e865135f627e6752d259c054a63079_Traceguids, &asc_180291010[v21], this, v27);
        }
      }
LABEL_51:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    }
    else
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v16 = 5 * *Value;
        if ( v16 > 0x1E1 )
          v13 = 0LL;
        else
          v13 = 479LL - v16;
        v14 = 348;
        goto LABEL_24;
      }
    }
  }
  else
  {
    Size = -2147024882;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v12 = 5 * *Value;
      if ( v12 > 0x1E1 )
        v13 = 0LL;
      else
        v13 = 479LL - v12;
      v14 = 347;
LABEL_24:
      LODWORD(v27) = Size;
      WPP_SF_sqd(v11[2], v14, &WPP_95e865135f627e6752d259c054a63079_Traceguids, &asc_180291010[v13], this, v27);
    }
  }
  v25 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v28);
  return (unsigned int)Size;
}
