/*
 * XREFs of ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007F81C
 * Callers:
 *     ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18007D0B0 (-DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010CF0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017308 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x18007CD60 (--_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x18007CDC0 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::_GetAllOnecoreVoiceInfo @ 0x18007E540 (SystemSettings--DataModel--_anonymous_namespace_--_GetAllOnecoreVoiceInfo.c)
 *     ?_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@PEAGK@Z @ 0x18007E928 (-_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801A4020 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList(struct ISpObjectToken *this)
{
  int AllOnecoreVoiceInfo; // eax
  HRESULT v2; // esi
  __int64 *v3; // r13
  __int64 *v4; // r12
  __int64 *v5; // rsi
  RTL_SRWLOCK *v6; // r12
  __int64 v7; // rbx
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v8; // rax
  __int64 v9; // r14
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v10; // rdi
  int v11; // eax
  char *v12; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  int v14; // eax
  char *Ptr; // rdx
  __int64 *v16; // rdx
  LPVOID v17; // rbx
  unsigned int v18; // r15d
  RTL_SRWLOCK *v19; // r13
  RTL_SRWLOCK *v20; // rbx
  struct ISpObjectToken *v21; // rbx
  char *v22; // rbx
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v23; // rax
  LONG v24; // r9d
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v25; // rdi
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v26; // rbx
  _WORD *v27; // r14
  void *v28; // rcx
  char *v29; // rdx
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **v30; // rdx
  __int64 *i; // rbx
  struct ISpObjectToken *v33; // [rsp+38h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v34; // [rsp+40h] [rbp-C8h] BYREF
  char *v35; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+58h] [rbp-B0h] BYREF
  RTL_SRWLOCK *v38; // [rsp+60h] [rbp-A8h] BYREF
  _WORD *v39; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+70h] [rbp-98h]
  __int64 v41; // [rsp+78h] [rbp-90h]
  HSTRING string; // [rsp+80h] [rbp-88h] BYREF
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v43; // [rsp+88h] [rbp-80h]
  __int128 v44; // [rsp+90h] [rbp-78h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-68h]
  __int64 v46; // [rsp+A8h] [rbp-60h]
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v47; // [rsp+B0h] [rbp-58h]
  unsigned __int16 v48[264]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1F8h]

  v46 = -2LL;
  v33 = this;
  v44 = 0LL;
  v45 = 0LL;
  AllOnecoreVoiceInfo = SystemSettings::DataModel::_anonymous_namespace_::_GetAllOnecoreVoiceInfo((__int64)&v44);
  v2 = AllOnecoreVoiceInfo;
  v3 = (__int64 *)*((_QWORD *)&v44 + 1);
  v4 = (__int64 *)v44;
  if ( AllOnecoreVoiceInfo >= 0 )
  {
    string = 0LL;
    v5 = (__int64 *)v44;
    v6 = (RTL_SRWLOCK *)v33;
    while ( v5 != v3 )
    {
      v7 = *v5;
      v37 = v7;
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      v8 = (SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *)operator new(
                                                                                0x50uLL,
                                                                                (const struct std::nothrow_t *)&std::nothrow);
      v9 = (__int64)v8;
      v43 = v8;
      if ( v8 )
      {
        memset_0(v8, 0, 0x50uLL);
        *(_QWORD *)v9 = 0LL;
        *(_QWORD *)(v9 + 8) = 0LL;
        *(_QWORD *)(v9 + 16) = 0LL;
        *(_QWORD *)(v9 + 24) = 0LL;
        *(_QWORD *)(v9 + 32) = 0LL;
        *(_QWORD *)(v9 + 40) = 0LL;
        *(_QWORD *)(v9 + 48) = 0LL;
        *(_QWORD *)(v9 + 56) = 0LL;
        *(_QWORD *)(v9 + 64) = 0LL;
      }
      else
      {
        v9 = 0LL;
      }
      v10 = (SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *)v9;
      v38 = (RTL_SRWLOCK *)v9;
      if ( v9 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 72LL))(v7, &string);
        v12 = 0LL;
        v35 = 0LL;
        if ( v11 >= 0 )
        {
          StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
          v14 = ATL::CComBSTR::Append((ATL::CComBSTR *)&v35, StringRawBuffer);
          v12 = v35;
          if ( v14 >= 0
            && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      v9,
                      v35,
                      0xFFFFFFFFFFFFFFFFuLL) >= 0
            && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      v9 + 24,
                      v12,
                      0xFFFFFFFFFFFFFFFFuLL) >= 0 )
          {
            *(_BYTE *)(v9 + 72) = 0;
            Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v6 + 36, &v34);
            v10 = 0LL;
            v38 = 0LL;
            Ptr = (char *)v6[33].Ptr;
            if ( Ptr != v6[35].Ptr
              || (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                        &v6[32],
                        Ptr + 1) >= 0 )
            {
              v16 = (__int64 *)((char *)v6[32].Ptr + 8 * (__int64)v6[33].Ptr++);
              if ( v16 )
                *v16 = v9;
            }
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v34);
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v34);
          }
        }
        SysFreeString((BSTR)v12);
      }
      if ( v10 )
        SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice::`scalar deleting destructor'(v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
      ++v5;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v2 = CoCreateInstance(&CLSID_SpObjectTokenCategory, 0LL, 1u, &GUID_2d3d3845_39af_4850_bbf9_40b49780011d, &ppv);
    v4 = (__int64 *)v44;
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD))(*(_QWORD *)ppv + 120LL))(
             ppv,
             L"HKEY_LOCAL_MACHINE\\SOFTWARE\\Microsoft\\Speech\\Voices",
             0LL);
      if ( v2 >= 0 )
      {
        v34 = 0LL;
        v17 = ppv;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
        v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, RTL_SRWLOCK **))(*(_QWORD *)v17 + 144LL))(
               v17,
               0LL,
               0LL,
               &v34);
        if ( v2 >= 0 )
        {
          memset_0(v48, 0, 0x208uLL);
          v2 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, __int64 *))v34->Ptr + 8))(v34, &v37);
          if ( v2 >= 0 )
          {
            v18 = 0;
            if ( (_DWORD)v37 )
            {
              v19 = (RTL_SRWLOCK *)v33;
              do
              {
                v33 = 0LL;
                v20 = v34;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
                if ( (*((int (__fastcall **)(RTL_SRWLOCK *, _QWORD, struct ISpObjectToken **))v20->Ptr + 7))(
                       v20,
                       v18,
                       &v33) >= 0 )
                {
                  v35 = 0LL;
                  v21 = v33;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
                  if ( ((int (__fastcall *)(struct ISpObjectToken *, const wchar_t *, char **))v21->lpVtbl->OpenKey)(
                         v21,
                         L"Attributes",
                         &v35) >= 0 )
                  {
                    v39 = 0LL;
                    v40 = 0LL;
                    v41 = 0LL;
                    v22 = v35;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
                    v40 = -1LL;
                    v41 = -1LL;
                    if ( (*(int (__fastcall **)(char *, const WCHAR *, _WORD **))(*(_QWORD *)v22 + 48LL))(
                           v22,
                           L"Name",
                           &v39) >= 0
                      && v39
                      && *v39 )
                    {
                      v23 = (SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *)operator new(
                                                                                                 0x50uLL,
                                                                                                 (const struct std::nothrow_t *)&std::nothrow);
                      v25 = v23;
                      v47 = v23;
                      if ( v23 )
                      {
                        memset_0(v23, 0, 0x50uLL);
                        *(_QWORD *)v25 = 0LL;
                        *((_QWORD *)v25 + 1) = 0LL;
                        *((_QWORD *)v25 + 2) = 0LL;
                        *((_QWORD *)v25 + 3) = 0LL;
                        *((_QWORD *)v25 + 4) = 0LL;
                        *((_QWORD *)v25 + 5) = 0LL;
                        *((_QWORD *)v25 + 6) = 0LL;
                        *((_QWORD *)v25 + 7) = 0LL;
                        *((_QWORD *)v25 + 8) = 0LL;
                      }
                      else
                      {
                        v25 = 0LL;
                      }
                      v26 = v25;
                      v43 = v25;
                      if ( v25 )
                      {
                        v27 = v39;
                        v39 = 0LL;
                        v41 = 0LL;
                        v40 = 0LL;
                        v28 = *(void **)v25;
                        if ( *(_QWORD *)v25 )
                          CoTaskMemFree(v28);
                        *(_QWORD *)v25 = v27;
                        *((_QWORD *)v25 + 2) = -1LL;
                        *((_QWORD *)v25 + 1) = -1LL;
                        SystemSettings::DataModel::CNarratorVoicesSetting::_GetVoiceDescription(
                          (SystemSettings::DataModel::CNarratorVoicesSetting *)v28,
                          v33,
                          (WCHAR *)v48,
                          v24);
                        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                    (__int64)v25 + 24,
                                    (char *)v48,
                                    0xFFFFFFFFFFFFFFFFuLL) >= 0 )
                        {
                          *((_BYTE *)v25 + 72) = 1;
                          Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v19 + 36, &v38);
                          v26 = 0LL;
                          v43 = 0LL;
                          v29 = (char *)v19[33].Ptr;
                          if ( v29 != v19[35].Ptr
                            || (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                      &v19[32],
                                      v29 + 1) >= 0 )
                          {
                            v30 = (SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **)((char *)v19[32].Ptr + 8 * (__int64)v19[33].Ptr++);
                            if ( v30 )
                              *v30 = v25;
                          }
                          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v38);
                          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v38);
                        }
                      }
                      if ( v26 )
                        SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice::`scalar deleting destructor'(v26);
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
                ++v18;
              }
              while ( v18 < (unsigned int)v37 );
              v3 = (__int64 *)*((_QWORD *)&v44 + 1);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x248,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)AllOnecoreVoiceInfo);
  }
  if ( v4 )
  {
    for ( i = v4; i != v3; ++i )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(i);
    operator delete(v4);
    v44 = 0LL;
    v45 = 0LL;
  }
  return (unsigned int)v2;
}
