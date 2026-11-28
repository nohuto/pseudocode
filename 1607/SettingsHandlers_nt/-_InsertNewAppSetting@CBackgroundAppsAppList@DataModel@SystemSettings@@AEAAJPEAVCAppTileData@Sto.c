/*
 * XREFs of ?_InsertNewAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@StorageSenseHandlers@3@_NPEAUHSTRING__@@@Z @ 0x180086700
 * Callers:
 *     ?_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x180086CF8 (-_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18005D0F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800600D0 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x180061920 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?CreateInstance@CBackgroundAppListItem@DataModel@SystemSettings@@SAJPEAVCAppTileData@StorageSenseHandlers@3@_NPEAUHSTRING__@@W4ApplistCategory@23@PEAPEAV123@@Z @ 0x180083448 (-CreateInstance@CBackgroundAppListItem@DataModel@SystemSettings@@SAJPEAVCAppTileData@StorageSens.c)
 *     ?_PackageInExceptionList@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAA_NPEBG@Z @ 0x180086C8C (-_PackageInExceptionList@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAA_NPEBG@Z.c)
 *     ?GetAppId@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802C0220 (-GetAppId@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsAppList::_InsertNewAppSetting(
        SystemSettings::DataModel::CBackgroundAppsAppList *this,
        struct SystemSettings::StorageSenseHandlers::CAppTileData *a2,
        char a3,
        HSTRING a4)
{
  int *Value; // rsi
  unsigned int v8; // ecx
  __int64 v9; // rdx
  int AppId; // ebx
  __int64 v11; // r9
  const unsigned __int16 *v12; // rax
  unsigned int v13; // edx
  __int64 v14; // rdi
  __int64 v15; // r12
  unsigned int v16; // edx
  __int64 v17; // rdi
  unsigned int v18; // edx
  __int64 v19; // rdi
  unsigned int v20; // r15d
  __int64 v21; // rbx
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v23; // rax
  signed __int64 v24; // rbx
  int v25; // edx
  int v26; // ecx
  unsigned int v27; // edx
  __int64 v28; // rdi
  _QWORD *v29; // rcx
  unsigned int v30; // edx
  __int64 v31; // rdi
  USHORT v32; // dx
  unsigned int v33; // edx
  HSTRING v35; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v36; // [rsp+38h] [rbp-48h] BYREF
  HSTRING string; // [rsp+40h] [rbp-40h] BYREF
  DWORD v38; // [rsp+48h] [rbp-38h] BYREF
  __int64 v39; // [rsp+50h] [rbp-30h] BYREF
  __int64 v40; // [rsp+58h] [rbp-28h] BYREF
  int TlsValue; // [rsp+60h] [rbp-20h] BYREF
  __int64 v42; // [rsp+68h] [rbp-18h]
  int *v43; // [rsp+70h] [rbp-10h]
  unsigned int v44; // [rsp+C0h] [rbp+40h] BYREF

  LOBYTE(v44) = a3;
  v42 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v38 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v38 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v43 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x65u,
        &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x65u,
        &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
        &asc_18038C080[479LL - v8],
        this);
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  AppId = SystemSettings::StorageSenseHandlers::CAppTileData::GetAppId(a2, &string);
  if ( AppId >= 0
    && (v12 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL),
        SystemSettings::DataModel::CBackgroundAppsAppList::_PackageInExceptionList(this, v12)) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v13 = 5 * *Value;
      if ( v13 > 0x1E1 )
        v14 = 0LL;
      else
        v14 = 479LL - v13;
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x66u,
        &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
        &asc_18038C080[v14],
        this,
        AppId);
    }
  }
  else
  {
    v40 = 0LL;
    AppId = SystemSettings::DataModel::CBackgroundAppListItem::CreateInstance((__int64)a2, v9, a4, v11, &v40);
    v15 = v40;
    if ( AppId >= 0 )
    {
      *(_QWORD *)(v40 + 96) = this;
      WindowsDeleteString(0LL);
      v36 = 0LL;
      (*(void (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 88LL))(v15, &v36);
      AppId = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                *((_QWORD *)this + 25),
                &v44);
      if ( AppId >= 0 )
      {
        v39 = 0LL;
        v20 = 0;
        if ( v44 )
        {
          while ( 1 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
            AppId = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                      *((_QWORD *)this + 25),
                      v20,
                      &v39);
            if ( AppId < 0 )
            {
              v29 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
                goto LABEL_64;
              v30 = 5 * *Value;
              if ( v30 > 0x1E1 )
                v31 = 0LL;
              else
                v31 = 479LL - v30;
              v32 = 105;
              goto LABEL_63;
            }
            v21 = v39;
            v35 = 0LL;
            WindowsDeleteString(0LL);
            v35 = 0LL;
            (*(void (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 88LL))(v21, &v35);
            StringRawBuffer = WindowsGetStringRawBuffer(v36, 0LL);
            v23 = WindowsGetStringRawBuffer(v35, 0LL);
            v24 = (char *)StringRawBuffer - (char *)v23;
            do
            {
              v25 = *(unsigned __int16 *)((char *)v23 + v24);
              v26 = *(unsigned __int16 *)v23 - v25;
              if ( v26 )
                break;
              ++v23;
            }
            while ( v25 );
            if ( v26 > 0 )
              break;
            WindowsDeleteString(v35);
            v35 = 0LL;
            if ( ++v20 >= v44 )
              goto LABEL_56;
          }
          AppId = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                    *((_QWORD *)this + 25),
                    v20,
                    v15,
                    0);
          if ( AppId < 0 )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
            {
              v27 = 5 * *Value;
              if ( v27 > 0x1E1 )
                v28 = 0LL;
              else
                v28 = 479LL - v27;
              WPP_SF_sqd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x6Au,
                &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
                &asc_18038C080[v28],
                this,
                AppId);
            }
            WindowsDeleteString(v35);
            v35 = 0LL;
            goto LABEL_64;
          }
          WindowsDeleteString(v35);
          v35 = 0LL;
          if ( *((_BYTE *)this + 248) )
          {
            *((_BYTE *)this + 248) = 0;
            SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18038BF80);
          }
        }
        else
        {
LABEL_56:
          AppId = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                    *((_QWORD *)this + 25),
                    0,
                    v15,
                    1);
        }
        v29 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v33 = 5 * *Value;
          if ( v33 > 0x1E1 )
            v31 = 0LL;
          else
            v31 = 479LL - v33;
          v32 = 107;
LABEL_63:
          WPP_SF_sqd(
            v29[2],
            v32,
            &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
            &asc_18038C080[v31],
            this,
            AppId,
            v35);
        }
LABEL_64:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
      }
      else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v18 = 5 * *Value;
        if ( v18 > 0x1E1 )
          v19 = 0LL;
        else
          v19 = 479LL - v18;
        WPP_SF_sqd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x68u,
          &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
          &asc_18038C080[v19],
          this,
          AppId);
      }
      WindowsDeleteString(v36);
      v36 = 0LL;
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v16 = 5 * *Value;
      if ( v16 > 0x1E1 )
        v17 = 0LL;
      else
        v17 = 479LL - v16;
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x67u,
        &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
        &asc_18038C080[v17],
        this,
        AppId);
    }
    if ( v15 )
    {
      v40 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  WindowsDeleteString(string);
  string = 0LL;
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v38);
  return (unsigned int)AppId;
}
