/*
 * XREFs of ?_initializeChoicesAndDefault@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJXZ @ 0x1800EF6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800213E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UISpeechRecognizerStatics@SpeechRecognition@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UISpeechRecognizerStatics@SpeechRecognition@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800ECC20 (--$GetActivationFactory@V-$ComPtr@UISpeechRecognizerStatics@SpeechRecognition@Media@Windows@@@WR.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18012C700 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

__int64 __fastcall SystemSettings::Speech::CSpeechRecognizerSetting::_initializeChoicesAndDefault(
        SystemSettings::Speech::CSpeechRecognizerSetting *this)
{
  int v2; // eax
  int v3; // edi
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // r12d
  HSTRING *v13; // rax
  HSTRING *v14; // r15
  HSTRING *v15; // rbx
  __int64 v16; // rsi
  int v17; // eax
  __int64 v18; // rsi
  __int64 v19; // r14
  __int64 v20; // rdx
  HSTRING **v21; // rdx
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // [rsp+20h] [rbp-50h] BYREF
  __int64 v26; // [rsp+28h] [rbp-48h] BYREF
  __int64 v27; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v28; // [rsp+38h] [rbp-38h] BYREF
  __int64 v29; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v31; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( *((_BYTE *)this + 224) )
    return 0LL;
  v27 = 0LL;
  v31 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Media.SpeechRecognition.SpeechRecognizer",
    0x31u,
    0x30u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Media::SpeechRecognition::ISpeechRecognizerStatics>>(
         v31,
         &v27);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v29 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 48LL))(v27, &v29);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 260LL;
LABEL_9:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
        (const char *)(unsigned int)v4);
LABEL_41:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      goto LABEL_42;
    }
    v6 = v29;
    if ( v29 )
    {
      WindowsDeleteString(*((HSTRING *)this + 27));
      *((_QWORD *)this + 27) = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 48LL))(v6, (char *)this + 216);
      v3 = v4;
      if ( v4 < 0 )
      {
        v5 = 264LL;
        goto LABEL_9;
      }
    }
    v7 = v27;
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, &v25);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = (unsigned int)v8;
      v10 = 268LL;
LABEL_39:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
        (const char *)v9);
LABEL_40:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      goto LABEL_41;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 56LL))(v25, &v28);
    v3 = v11;
    if ( v11 < 0 )
    {
      v9 = (unsigned int)v11;
      v10 = 271LL;
      goto LABEL_39;
    }
    v12 = 0;
    if ( v28 )
    {
      while ( 1 )
      {
        v13 = (HSTRING *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
        v14 = v13;
        if ( v13 )
        {
          *v13 = 0LL;
          v13[1] = 0LL;
        }
        else
        {
          v14 = 0LL;
        }
        v15 = v14;
        if ( !v14 )
        {
          v3 = -2147024882;
          v10 = 276LL;
          v9 = 2147942414LL;
          goto LABEL_39;
        }
        v16 = v25;
        v26 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 48LL))(v16, v12, &v26);
        v3 = v17;
        if ( v17 < 0 )
          break;
        v18 = v26;
        WindowsDeleteString(*v14);
        *v14 = 0LL;
        v17 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 56LL))(v18, v14);
        v3 = v17;
        if ( v17 < 0 )
        {
          v24 = 280LL;
          goto LABEL_35;
        }
        v19 = v26;
        WindowsDeleteString(v14[1]);
        v14[1] = 0LL;
        v17 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 48LL))(v19, v14 + 1);
        v3 = v17;
        if ( v17 < 0 )
        {
          v24 = 281LL;
          goto LABEL_35;
        }
        v20 = *((_QWORD *)this + 24);
        if ( v20 == *((_QWORD *)this + 26) )
        {
          v3 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                 (char *)this + 184,
                 v20 + 1);
          if ( v3 < 0 )
          {
            v23 = (unsigned int)v3;
            v24 = 283LL;
            goto LABEL_36;
          }
        }
        v21 = (HSTRING **)(*((_QWORD *)this + 23) + 8 * (*((_QWORD *)this + 24))++);
        if ( v21 )
        {
          v15 = 0LL;
          *v21 = v14;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        if ( v15 )
        {
          WindowsDeleteString(v15[1]);
          v15[1] = 0LL;
          WindowsDeleteString(*v15);
          *v15 = 0LL;
          operator delete(v15);
        }
        if ( ++v12 >= v28 )
          goto LABEL_29;
      }
      v24 = 279LL;
LABEL_35:
      v23 = (unsigned int)v17;
LABEL_36:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v24,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
        (const char *)v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      WindowsDeleteString(v14[1]);
      v14[1] = 0LL;
      WindowsDeleteString(*v14);
      *v14 = 0LL;
      operator delete(v14);
      goto LABEL_40;
    }
LABEL_29:
    *((_BYTE *)this + 224) = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    return 0LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    257LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
    (const char *)(unsigned int)v2);
LABEL_42:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  return (unsigned int)v3;
}
