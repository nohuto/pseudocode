/*
 * XREFs of ?_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ @ 0x1800EFAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800213E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800ECBE4 (--$GetActivationFactory@V-$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Mi.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18012C700 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

__int64 __fastcall SystemSettings::Speech::CTextToSpeechVoiceSetting::_initializeChoicesAndDefault(
        SystemSettings::Speech::CTextToSpeechVoiceSetting *this)
{
  int v2; // eax
  unsigned int v3; // edi
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rdx
  int v10; // eax
  unsigned __int64 v11; // r9
  unsigned int v12; // r12d
  HSTRING *v13; // rax
  HSTRING *v14; // r15
  HSTRING *v15; // rbx
  __int64 v16; // rsi
  int v17; // eax
  __int64 v18; // r14
  __int64 v19; // rsi
  __int64 v20; // rdx
  HSTRING **v21; // rdx
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  unsigned int v25; // [rsp+20h] [rbp-50h] BYREF
  __int64 v26; // [rsp+28h] [rbp-48h] BYREF
  __int64 v27; // [rsp+30h] [rbp-40h] BYREF
  __int64 v28; // [rsp+38h] [rbp-38h] BYREF
  __int64 v29; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v31; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( *((_BYTE *)this + 224) )
    return 0LL;
  v28 = 0LL;
  v31 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Media.SpeechSynthesis.SpeechSynthesizer",
    0x30u,
    0x2Fu);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IInstalledVoicesStatic>>(
         v31,
         &v28);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v29 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 56LL))(v28, &v29);
    if ( (int)(v3 + 0x80000000) >= 0 && v3 != -2147024894 )
    {
      v4 = v3;
      v5 = 377LL;
LABEL_10:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
        (const char *)v4);
LABEL_45:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      goto LABEL_46;
    }
    v6 = v29;
    if ( v29 )
    {
      WindowsDeleteString(*((HSTRING *)this + 27));
      *((_QWORD *)this + 27) = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 56LL))(v6, (char *)this + 216);
      v3 = v7;
      if ( v7 < 0 )
      {
        v4 = (unsigned int)v7;
        v5 = 381LL;
        goto LABEL_10;
      }
    }
    v8 = v28;
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, &v26);
    if ( ((v3 + 0x80000000) & 0x80000000) == 0 && v3 != -2147024894 )
    {
      v9 = 386LL;
LABEL_42:
      v11 = v3;
      goto LABEL_43;
    }
    v25 = 0;
    if ( v26 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v26 + 56LL))(v26, &v25);
      v3 = v10;
      if ( v10 < 0 )
      {
        v11 = (unsigned int)v10;
        v9 = 392LL;
LABEL_43:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v9,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
          (const char *)v11);
LABEL_44:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        goto LABEL_45;
      }
      v12 = 0;
      if ( v25 )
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
            v9 = 398LL;
            goto LABEL_42;
          }
          v16 = v26;
          v27 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 48LL))(v16, v12, &v27);
          v3 = v17;
          if ( v17 < 0 )
            break;
          v18 = v27;
          WindowsDeleteString(v14[1]);
          v14[1] = 0LL;
          v17 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 56LL))(v18, v14 + 1);
          v3 = v17;
          if ( v17 < 0 )
          {
            v24 = 402LL;
            goto LABEL_38;
          }
          v19 = v27;
          WindowsDeleteString(*v14);
          *v14 = 0LL;
          v17 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 48LL))(v19, v14);
          v3 = v17;
          if ( v17 < 0 )
          {
            v24 = 403LL;
            goto LABEL_38;
          }
          v20 = *((_QWORD *)this + 24);
          if ( v20 == *((_QWORD *)this + 26) )
          {
            v3 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                   (char *)this + 184,
                   v20 + 1);
            if ( (v3 & 0x80000000) != 0 )
            {
              v23 = v3;
              v24 = 405LL;
              goto LABEL_39;
            }
          }
          v21 = (HSTRING **)(*((_QWORD *)this + 23) + 8 * (*((_QWORD *)this + 24))++);
          if ( v21 )
          {
            v15 = 0LL;
            *v21 = v14;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          if ( v15 )
          {
            WindowsDeleteString(v15[1]);
            v15[1] = 0LL;
            WindowsDeleteString(*v15);
            *v15 = 0LL;
            operator delete(v15);
          }
          if ( ++v12 >= v25 )
            goto LABEL_32;
        }
        v24 = 401LL;
LABEL_38:
        v23 = (unsigned int)v17;
LABEL_39:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v24,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
          (const char *)v23);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        WindowsDeleteString(v14[1]);
        v14[1] = 0LL;
        WindowsDeleteString(*v14);
        *v14 = 0LL;
        operator delete(v14);
        goto LABEL_44;
      }
    }
LABEL_32:
    *((_BYTE *)this + 224) = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    return 0LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    373LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
    (const char *)(unsigned int)v2);
LABEL_46:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  return v3;
}
