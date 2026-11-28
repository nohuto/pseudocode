/*
 * XREFs of ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180035D58
 * Callers:
 *     ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800346B0 (-DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005C10 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180009870 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800343E8 (--_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?_GetModernVoiceName@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBGPEBG@Z @ 0x180035B80 (-_GetModernVoiceName@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBGPEBG@Z.c)
 *     ?_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@PEAGK@Z @ 0x180035BD8 (-_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18012C700 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList(
        SystemSettings::DataModel::CNarratorVoicesSetting *this)
{
  unsigned int v2; // r12d
  int *Value; // r14
  unsigned int v4; // ecx
  HRESULT v5; // esi
  LPVOID v6; // rdi
  __int64 v7; // rdi
  struct ISpObjectToken *v8; // rdi
  __int64 v9; // rdi
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v10; // rax
  SystemSettings::DataModel::CNarratorVoicesSetting *v11; // rcx
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v12; // rbx
  wchar_t *ModernVoiceName; // rax
  LONG v14; // r9d
  unsigned __int16 *v15; // rdi
  void *v16; // rcx
  __int64 v17; // rdx
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **v18; // rcx
  unsigned int v19; // edx
  __int64 v20; // r15
  LPVOID ppv; // [rsp+38h] [rbp-D0h] BYREF
  struct ISpObjectToken *v23; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+48h] [rbp-C0h] BYREF
  DWORD v25; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v26; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v27; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 *v28; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-A0h]
  __int64 v30; // [rsp+70h] [rbp-98h]
  RTL_SRWLOCK *v31; // [rsp+78h] [rbp-90h] BYREF
  int TlsValue; // [rsp+80h] [rbp-88h] BYREF
  size_t v33[66]; // [rsp+88h] [rbp-80h] BYREF

  v25 = -1;
  v2 = 0;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    v25 = __g_tracingTlsSlot;
    Value = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_2ba3ac10d789ca5f1761bbb20d2aaf3c_Traceguids,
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
        &WPP_2ba3ac10d789ca5f1761bbb20d2aaf3c_Traceguids,
        &asc_1802F60B0[479LL - v4],
        this);
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_SpObjectTokenCategory, 0LL, 1u, &GUID_2d3d3845_39af_4850_bbf9_40b49780011d, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD))(*(_QWORD *)ppv + 120LL))(
           ppv,
           L"HKEY_LOCAL_MACHINE\\SOFTWARE\\Microsoft\\Speech\\Voices",
           0LL);
    if ( v5 >= 0 )
    {
      v6 = ppv;
      v24 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v6 + 144LL))(v6, 0LL, 0LL, &v24);
      if ( v5 >= 0 )
      {
        memset_0(v33, 0, 0x208uLL);
        v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v24 + 64LL))(v24, &v26);
        if ( v26 )
        {
          do
          {
            if ( v5 < 0 )
              break;
            v7 = v24;
            v23 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
            v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct ISpObjectToken **))(*(_QWORD *)v7 + 56LL))(
                   v7,
                   v2,
                   &v23);
            if ( v5 >= 0 )
            {
              v8 = v23;
              v27 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
              if ( ((int (__fastcall *)(struct ISpObjectToken *, const wchar_t *, __int64 *))v8->lpVtbl->OpenKey)(
                     v8,
                     L"Attributes",
                     &v27) >= 0 )
              {
                v9 = v27;
                v28 = 0LL;
                v29 = 0LL;
                v30 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
                v29 = -1LL;
                v30 = -1LL;
                if ( (*(int (__fastcall **)(__int64, const WCHAR *, unsigned __int16 **))(*(_QWORD *)v9 + 48LL))(
                       v9,
                       L"Name",
                       &v28) >= 0
                  && v28
                  && *v28 )
                {
                  v10 = (SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *)operator new(
                                                                                             0x48uLL,
                                                                                             (const struct std::nothrow_t *)&std::nothrow);
                  v12 = v10;
                  if ( v10 )
                  {
                    *(_QWORD *)v10 = 0LL;
                    *((_QWORD *)v10 + 1) = 0LL;
                    *((_QWORD *)v10 + 2) = 0LL;
                    *((_QWORD *)v10 + 3) = 0LL;
                    *((_QWORD *)v10 + 4) = 0LL;
                    *((_QWORD *)v10 + 5) = 0LL;
                    *((_QWORD *)v10 + 6) = 0LL;
                    *((_QWORD *)v10 + 7) = 0LL;
                    *((_QWORD *)v10 + 8) = 0LL;
                  }
                  else
                  {
                    v12 = 0LL;
                  }
                  if ( v12 )
                  {
                    ModernVoiceName = SystemSettings::DataModel::CNarratorVoicesSetting::_GetModernVoiceName(v11, v28);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v12 + 48,
                      (size_t *)ModernVoiceName,
                      0xFFFFFFFFFFFFFFFFuLL);
                    v15 = v28;
                    v28 = 0LL;
                    v30 = 0LL;
                    v29 = 0LL;
                    v16 = *(void **)v12;
                    if ( *(_QWORD *)v12 )
                      CoTaskMemFree(v16);
                    *(_QWORD *)v12 = v15;
                    *((_QWORD *)v12 + 2) = -1LL;
                    *((_QWORD *)v12 + 1) = -1LL;
                    SystemSettings::DataModel::CNarratorVoicesSetting::_GetVoiceDescription(
                      (SystemSettings::DataModel::CNarratorVoicesSetting *)v16,
                      v23,
                      (WCHAR *)v33,
                      v14);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v12 + 24,
                      v33,
                      0xFFFFFFFFFFFFFFFFuLL);
                    wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 34, &v31);
                    v5 = 0;
                    v17 = *((_QWORD *)this + 31);
                    if ( v17 != *((_QWORD *)this + 33)
                      || (v5 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                 (char *)this + 240,
                                 v17 + 1),
                          v5 >= 0) )
                    {
                      v18 = (SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **)(*((_QWORD *)this + 30)
                                                                                               + 8
                                                                                               * (*((_QWORD *)this + 31))++);
                      if ( v18 )
                        *v18 = v12;
                    }
                    if ( v5 < 0 )
                      SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice::`scalar deleting destructor'(v12);
                    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v31);
                    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v31);
                  }
                  else
                  {
                    v5 = -2147024882;
                  }
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
            ++v2;
          }
          while ( v2 < v26 );
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v19 = 5 * *Value;
    if ( v19 > 0x1E1 )
      v20 = 0LL;
    else
      v20 = 479LL - v19;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      &WPP_2ba3ac10d789ca5f1761bbb20d2aaf3c_Traceguids,
      &asc_1802F60B0[v20],
      this,
      v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v25);
  return (unsigned int)v5;
}
