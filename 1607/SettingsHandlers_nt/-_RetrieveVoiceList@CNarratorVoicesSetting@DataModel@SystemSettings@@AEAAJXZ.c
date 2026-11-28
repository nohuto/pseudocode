/*
 * XREFs of ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18006AF4C
 * Callers:
 *     ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800699B0 (-DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010150 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180014F9C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$?0$0DA@@StringReference@Internal@Windows@@QEAA@AEAY0DA@$$CBG@Z @ 0x180069184 (--$-0$0DA@@StringReference@Internal@Windows@@QEAA@AEAY0DA@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180069214 (--$GetActivationFactory@V-$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Mi.c)
 *     ??0CComBSTR@ATL@@QEAA@PEBG@Z @ 0x180069250 (--0CComBSTR@ATL@@QEAA@PEBG@Z.c)
 *     ??_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x180069788 (--_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@PEAGK@Z @ 0x18006AB1C (-_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800EDBA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // r12
  int *Value; // r15
  const unsigned __int16 *v3; // rdx
  unsigned int v4; // ecx
  __int64 v5; // rbx
  unsigned int v6; // r12d
  int v7; // r14d
  RTL_SRWLOCK *v8; // r13
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v9; // rax
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v10; // rdi
  __int64 v11; // rbx
  const OLECHAR *StringRawBuffer; // rax
  char *v13; // rbx
  char *Ptr; // rdx
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **v15; // rcx
  int i; // edi
  LPVOID v17; // rbx
  unsigned int v18; // r14d
  __int64 v19; // rbx
  HSTRING v20; // rbx
  __int64 v21; // rbx
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v22; // rax
  LONG v23; // r9d
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v24; // rbx
  _WORD *v25; // rdi
  void *v26; // rcx
  char *v27; // rdx
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **v28; // rcx
  unsigned int v29; // edx
  __int64 v30; // r13
  __int64 v32; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v33; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  SystemSettings::DataModel::CNarratorVoicesSetting *v35; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v38; // [rsp+68h] [rbp-A0h] BYREF
  RTL_SRWLOCK *v39; // [rsp+70h] [rbp-98h] BYREF
  _WORD *v40; // [rsp+78h] [rbp-90h] BYREF
  __int64 v41; // [rsp+80h] [rbp-88h]
  __int64 v42; // [rsp+88h] [rbp-80h]
  __int64 v43; // [rsp+90h] [rbp-78h] BYREF
  int TlsValue; // [rsp+98h] [rbp-70h] BYREF
  BSTR bstrString; // [rsp+A0h] [rbp-68h] BYREF
  HSTRING v46; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v47[264]; // [rsp+C8h] [rbp-40h] BYREF

  v1 = this;
  v35 = (SystemSettings::DataModel::CNarratorVoicesSetting *)this;
  LODWORD(v36) = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    LODWORD(v36) = __g_tracingTlsSlot;
    Value = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  v3 = (const unsigned __int16 *)"                                                                                       "
                                 "                                                                                       "
                                 "                                                                                       "
                                 "                                                                                       "
                                 "                                                                                       "
                                 "                                             ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_8271dd7f93343d0b7538f3035bedbb91_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_8271dd7f93343d0b7538f3035bedbb91_Traceguids,
        &asc_180388830[479LL - v4],
        v1);
  }
  v43 = 0LL;
  v38 = 0LL;
  Windows::Internal::StringReference::StringReference(&v46, (const unsigned __int16 (*)[48])v3);
  if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IInstalledVoicesStatic>>(
              (__int64)v46,
              &v43) >= 0 )
  {
    v5 = v43;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, &v38) >= 0 )
    {
      v6 = 0;
      v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v38 + 56LL))(v38, &v32);
      string = 0LL;
      if ( (_DWORD)v32 )
      {
        v8 = (RTL_SRWLOCK *)v35;
        do
        {
          if ( v7 < 0 )
            break;
          v33 = 0LL;
          v9 = (SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *)operator new(
                                                                                    0x48uLL,
                                                                                    (const struct std::nothrow_t *)&std::nothrow);
          v10 = v9;
          if ( v9 )
          {
            *(_QWORD *)v9 = 0LL;
            *((_QWORD *)v9 + 1) = 0LL;
            *((_QWORD *)v9 + 2) = 0LL;
            *((_QWORD *)v9 + 3) = 0LL;
            *((_QWORD *)v9 + 4) = 0LL;
            *((_QWORD *)v9 + 5) = 0LL;
            *((_QWORD *)v9 + 6) = 0LL;
            *((_QWORD *)v9 + 7) = 0LL;
            *((_QWORD *)v9 + 8) = 0LL;
          }
          else
          {
            v10 = 0LL;
          }
          v11 = v38;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, v6, &v33);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 72LL))(v33, &string);
            if ( v7 >= 0 )
            {
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)&bstrString, StringRawBuffer);
              v13 = (char *)bstrString;
              if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          (__int64)v10,
                          (char *)bstrString,
                          0xFFFFFFFFFFFFFFFFuLL) >= 0 )
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v10 + 24,
                  v13,
                  0xFFFFFFFFFFFFFFFFuLL);
              Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v8 + 36, &v39);
              v7 = 0;
              Ptr = (char *)v8[33].Ptr;
              if ( Ptr != v8[35].Ptr
                || (v7 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                           &v8[32],
                           Ptr + 1),
                    v7 >= 0) )
              {
                v15 = (SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **)((char *)v8[32].Ptr
                                                                                         + 8 * (__int64)v8[33].Ptr++);
                if ( v15 )
                  *v15 = v10;
              }
              if ( v7 < 0 && v10 )
                SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice::`scalar deleting destructor'(v10);
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v39);
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v39);
              SysFreeString((BSTR)v13);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
          ++v6;
        }
        while ( v6 < (unsigned int)v32 );
      }
      v1 = (RTL_SRWLOCK *)v35;
    }
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  i = CoCreateInstance(&CLSID_SpObjectTokenCategory, 0LL, 1u, &GUID_2d3d3845_39af_4850_bbf9_40b49780011d, &ppv);
  if ( i >= 0 )
  {
    i = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD))(*(_QWORD *)ppv + 120LL))(
          ppv,
          L"HKEY_LOCAL_MACHINE\\SOFTWARE\\Microsoft\\Speech\\Voices",
          0LL);
    if ( i >= 0 )
    {
      v17 = ppv;
      v33 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      i = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v17 + 144LL))(v17, 0LL, 0LL, &v33);
      if ( i >= 0 )
      {
        memset_0(v47, 0, 0x208uLL);
        v18 = 0;
        for ( i = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 64LL))(v33, &v32);
              v18 < (unsigned int)v32;
              ++v18 )
        {
          if ( i < 0 )
            break;
          v19 = v33;
          string = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          i = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v19 + 56LL))(v19, v18, &string);
          if ( i >= 0 )
          {
            v20 = string;
            v35 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
            if ( (*(int (__fastcall **)(HSTRING, const wchar_t *, SystemSettings::DataModel::CNarratorVoicesSetting **))(*(_QWORD *)v20 + 72LL))(
                   v20,
                   L"Attributes",
                   &v35) >= 0 )
            {
              v21 = (__int64)v35;
              v40 = 0LL;
              v41 = 0LL;
              v42 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
              v41 = -1LL;
              v42 = -1LL;
              if ( (*(int (__fastcall **)(__int64, const WCHAR *, _WORD **))(*(_QWORD *)v21 + 48LL))(v21, L"Name", &v40) >= 0
                && v40
                && *v40 )
              {
                v22 = (SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *)operator new(
                                                                                           0x48uLL,
                                                                                           (const struct std::nothrow_t *)&std::nothrow);
                v24 = v22;
                if ( v22 )
                {
                  *(_QWORD *)v22 = 0LL;
                  *((_QWORD *)v22 + 1) = 0LL;
                  *((_QWORD *)v22 + 2) = 0LL;
                  *((_QWORD *)v22 + 3) = 0LL;
                  *((_QWORD *)v22 + 4) = 0LL;
                  *((_QWORD *)v22 + 5) = 0LL;
                  *((_QWORD *)v22 + 6) = 0LL;
                  *((_QWORD *)v22 + 7) = 0LL;
                  *((_QWORD *)v22 + 8) = 0LL;
                }
                else
                {
                  v24 = 0LL;
                }
                if ( v24 )
                {
                  v25 = v40;
                  v40 = 0LL;
                  v42 = 0LL;
                  v41 = 0LL;
                  v26 = *(void **)v24;
                  if ( *(_QWORD *)v24 )
                    CoTaskMemFree(v26);
                  *(_QWORD *)v24 = v25;
                  *((_QWORD *)v24 + 2) = -1LL;
                  *((_QWORD *)v24 + 1) = -1LL;
                  SystemSettings::DataModel::CNarratorVoicesSetting::_GetVoiceDescription(
                    (SystemSettings::DataModel::CNarratorVoicesSetting *)v26,
                    (struct ISpObjectToken *)string,
                    (WCHAR *)v47,
                    v23);
                  i = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                        (__int64)v24 + 24,
                        (char *)v47,
                        0xFFFFFFFFFFFFFFFFuLL);
                  if ( i >= 0 )
                  {
                    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v1 + 36, &v39);
                    v27 = (char *)v1[33].Ptr;
                    i = 0;
                    if ( v27 != v1[35].Ptr
                      || (i = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                &v1[32],
                                v27 + 1),
                          i >= 0) )
                    {
                      v28 = (SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **)((char *)v1[32].Ptr
                                                                                               + 8
                                                                                               * (__int64)v1[33].Ptr++);
                      if ( v28 )
                        *v28 = v24;
                    }
                    if ( i < 0 )
                      SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice::`scalar deleting destructor'(v24);
                    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v39);
                    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v39);
                  }
                }
                else
                {
                  i = -2147024882;
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v29 = 5 * *Value;
    if ( v29 > 0x1E1 )
      v30 = 0LL;
    else
      v30 = 479LL - v29;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      &WPP_8271dd7f93343d0b7538f3035bedbb91_Traceguids,
      &asc_180388830[v30],
      v1,
      i);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v36);
  return (unsigned int)i;
}
