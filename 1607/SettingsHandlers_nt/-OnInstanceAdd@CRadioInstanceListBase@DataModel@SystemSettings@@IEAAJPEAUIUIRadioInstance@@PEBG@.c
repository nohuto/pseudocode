/*
 * XREFs of ?OnInstanceAdd@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEAUIUIRadioInstance@@PEBG@Z @ 0x1801D37FC
 * Callers:
 *     ?HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x1801D2B30 (-HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18005D0F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x180061920 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ??$As@UISettingItem@DataModel@SystemSettings@@@?$ComPtr@VCSlideshowFolder@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801D01A8 (--$As@UISettingItem@DataModel@SystemSettings@@@-$ComPtr@VCSlideshowFolder@Personalization@System.c)
 *     ??$Make@VCRadioInstance@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRadioInstance@DataModel@SystemSettings@@@12@XZ @ 0x1801D03BC (--$Make@VCRadioInstance@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRadioI.c)
 *     ?GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z @ 0x1801D1C44 (-GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z.c)
 *     ?Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z @ 0x1801D2D90 (-Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceAdd(
        SystemSettings::DataModel::CRadioInstanceListBase *this,
        struct IUIRadioInstance *a2,
        unsigned __int16 *a3)
{
  int *Value; // rbx
  const char *v7; // rdx
  unsigned int v8; // ecx
  int Size; // edi
  unsigned int v10; // r14d
  SystemSettings::DataModel::CRadioInstance *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // r12
  SystemSettings::DataModel::CRadioInstance *v15; // [rsp+38h] [rbp-69h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-61h] BYREF
  __int64 v17; // [rsp+48h] [rbp-59h] BYREF
  int TlsValue; // [rsp+50h] [rbp-51h] BYREF
  unsigned __int16 *v19; // [rsp+58h] [rbp-49h] BYREF
  __int64 v20; // [rsp+60h] [rbp-41h]
  __int64 v21; // [rsp+68h] [rbp-39h]
  _BYTE v22[24]; // [rsp+70h] [rbp-31h]
  __int64 v23; // [rsp+88h] [rbp-19h]
  _RTL_CRITICAL_SECTION *v24; // [rsp+90h] [rbp-11h] BYREF
  __int128 v25; // [rsp+98h] [rbp-9h] BYREF
  __int128 v26; // [rsp+A8h] [rbp+7h]
  __int64 v27; // [rsp+B8h] [rbp+17h]
  int *v28; // [rsp+C0h] [rbp+1Fh]
  unsigned int v29; // [rsp+108h] [rbp+67h] BYREF
  DWORD v30; // [rsp+120h] [rbp+7Fh] BYREF

  v27 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v30 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v30 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v28 = Value;
  if ( Value )
    ++*Value;
  v7 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_ed513345307e37785b3ebfc28d4f935e_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_ed513345307e37785b3ebfc28d4f935e_Traceguids,
        &asc_1803B4300[479LL - v8],
        this);
  }
  Size = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CRadioInstanceListBase *, const char *))(*(_QWORD *)this + 256LL))(
           this,
           v7);
  if ( Size >= 0
    && (*(unsigned __int8 (__fastcall **)(SystemSettings::DataModel::CRadioInstanceListBase *, struct IUIRadioInstance *))(*(_QWORD *)this + 264LL))(
         this,
         a2) )
  {
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    Size = (*(__int64 (__fastcall **)(struct IUIRadioInstance *, unsigned __int16 **))(*(_QWORD *)a2 + 24LL))(a2, &v19);
    if ( Size >= 0 && !SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex(this, v19, &v29) )
    {
      Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRadioInstance>((__int64 *)&v15);
      if ( v15 )
      {
        v29 = 0;
        Size = SystemSettings::DataModel::CRadioInstance::Initialize(v15, a2);
        if ( Size >= 0 )
        {
          Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 232, (__int64)&v24);
          v17 = 0LL;
          Size = Microsoft::WRL::ComPtr<SystemSettings::Personalization::CSlideshowFolder>::As<SystemSettings::DataModel::ISettingItem>(
                   &v15,
                   &v17);
          if ( Size >= 0 )
          {
            v10 = 0;
            if ( a3 && *a3 && SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex(this, a3, &v16) )
              v10 = v16 + 1;
            Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                     *((_QWORD *)this + 34),
                     &v29);
            if ( Size >= 0 )
              Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                       *((_QWORD *)this + 34),
                       v10,
                       v17,
                       0);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v24);
          if ( Size >= 0 )
          {
            if ( !v29 )
            {
              *(_DWORD *)v22 = 4;
              *(_OWORD *)&v22[8] = 0LL;
              v23 = 0LL;
              v25 = *(_OWORD *)v22;
              v26 = 0uLL;
              (*(void (__fastcall **)(char *, __int128 *))(*((_QWORD *)this + 25) + 8LL))((char *)this + 200, &v25);
            }
            *(_DWORD *)v22 = 5;
            *(_OWORD *)&v22[8] = 0LL;
            v23 = 0LL;
            v25 = *(_OWORD *)v22;
            v26 = 0uLL;
            (*(void (__fastcall **)(char *, __int128 *))(*((_QWORD *)this + 25) + 8LL))((char *)this + 200, &v25);
          }
        }
      }
      else
      {
        Size = -2147024882;
      }
      v11 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(SystemSettings::DataModel::CRadioInstance *))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      &WPP_ed513345307e37785b3ebfc28d4f935e_Traceguids,
      &asc_1803B4300[v13],
      this,
      Size);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v30);
  return (unsigned int)Size;
}
