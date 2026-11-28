/*
 * XREFs of ?_initializeChoicesAndDefault@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJXZ @ 0x1800C2090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180049E14 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UISpeechRecognizerStatics@SpeechRecognition@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UISpeechRecognizerStatics@SpeechRecognition@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BF9C4 (--$GetActivationFactory@V-$ComPtr@UISpeechRecognizerStatics@SpeechRecognition@Media@Windows@@@WR.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801B93D8 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Speech::CSpeechRecognizerSetting::_initializeChoicesAndDefault(HSTRING *this)
{
  int v2; // eax
  int v3; // edi
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rdx
  unsigned int v10; // r15d
  HSTRING *v11; // rax
  HSTRING *v12; // r14
  HSTRING *v13; // rbx
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // rdi
  __int64 v17; // rsi
  HSTRING v18; // rdx
  HSTRING **v19; // rdx
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v23; // [rsp+20h] [rbp-60h] BYREF
  __int64 v24; // [rsp+28h] [rbp-58h] BYREF
  unsigned int v25; // [rsp+30h] [rbp-50h] BYREF
  __int64 v26; // [rsp+38h] [rbp-48h] BYREF
  __int64 v27[3]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v29; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v27[1] = -2LL;
  if ( !*((_BYTE *)this + 256) )
  {
    v26 = 0LL;
    v29 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Media.SpeechRecognition.SpeechRecognizer",
      0x31u,
      0x30u);
    v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Media::SpeechRecognition::ISpeechRecognizerStatics>>(
           v29,
           &v26);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x114,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
        (const char *)(unsigned int)v2);
LABEL_42:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      return (unsigned int)v3;
    }
    v27[0] = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 48LL))(v26, v27);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 279LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
        (const char *)(unsigned int)v4);
LABEL_41:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
      goto LABEL_42;
    }
    v6 = v27[0];
    if ( v27[0] )
    {
      WindowsDeleteString(this[31]);
      this[31] = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 48LL))(v6, (char *)this + 248);
      v3 = v4;
      if ( v4 < 0 )
      {
        v5 = 283LL;
        goto LABEL_9;
      }
    }
    v24 = 0LL;
    v7 = v26;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, &v24);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 287LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
        (const char *)(unsigned int)v8);
LABEL_40:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      goto LABEL_41;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v24 + 56LL))(v24, &v25);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 290LL;
      goto LABEL_14;
    }
    v10 = 0;
    if ( v25 )
    {
      while ( 1 )
      {
        v11 = (HSTRING *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
        v12 = v11;
        if ( v11 )
        {
          *v11 = 0LL;
          v11[1] = 0LL;
        }
        else
        {
          v12 = 0LL;
        }
        v13 = v12;
        v27[2] = (__int64)v12;
        if ( !v12 )
          break;
        v23 = 0LL;
        v14 = v24;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, v10, &v23);
        v3 = v15;
        if ( v15 < 0 )
        {
          v21 = 298LL;
          goto LABEL_35;
        }
        v16 = v23;
        WindowsDeleteString(*v12);
        *v12 = 0LL;
        v15 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 56LL))(v16, v12);
        v3 = v15;
        if ( v15 < 0 )
        {
          v21 = 299LL;
          goto LABEL_35;
        }
        v17 = v23;
        WindowsDeleteString(v12[1]);
        v12[1] = 0LL;
        v15 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 48LL))(v17, v12 + 1);
        v3 = v15;
        if ( v15 < 0 )
        {
          v21 = 300LL;
LABEL_35:
          v20 = (unsigned int)v15;
          goto LABEL_36;
        }
        v18 = this[28];
        if ( v18 == this[30] )
        {
          v3 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                 this + 27,
                 (char *)v18 + 1);
          if ( v3 < 0 )
          {
            v20 = (unsigned int)v3;
            v21 = 302LL;
LABEL_36:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)v21,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
              (const char *)v20);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
            goto LABEL_38;
          }
        }
        this[28] = (HSTRING)((char *)this[28] + 1);
        v19 = (HSTRING **)(this[27] + 2 * ((_QWORD)this[28] - 1));
        if ( v19 )
        {
          v13 = 0LL;
          *v19 = v12;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        if ( v13 )
        {
          WindowsDeleteString(v13[1]);
          v13[1] = 0LL;
          WindowsDeleteString(*v13);
          *v13 = 0LL;
          operator delete(v13);
        }
        if ( ++v10 >= v25 )
          goto LABEL_43;
      }
      v3 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x127,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
        (const char *)0x8007000ELL);
LABEL_38:
      if ( v12 )
      {
        WindowsDeleteString(v12[1]);
        v12[1] = 0LL;
        WindowsDeleteString(*v12);
        *v12 = 0LL;
        operator delete(v12);
      }
      goto LABEL_40;
    }
LABEL_43:
    *((_BYTE *)this + 256) = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  }
  return 0LL;
}
