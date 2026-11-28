/*
 * XREFs of ?_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ @ 0x1800F6CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180056C10 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180069214 (--$GetActivationFactory@V-$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Mi.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800EDBA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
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
  __int64 v8; // rbx
  __int64 v9; // rdx
  int v10; // eax
  unsigned __int64 v11; // r9
  unsigned int v12; // r15d
  HSTRING *v13; // rax
  HSTRING *v14; // r14
  HSTRING *v15; // rbx
  __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // rsi
  __int64 v19; // rdi
  void *v20; // r8
  __int64 v21; // rdx
  HSTRING **v22; // rdx
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  unsigned int v26; // [rsp+20h] [rbp-50h] BYREF
  __int64 v27; // [rsp+28h] [rbp-48h] BYREF
  __int64 v28; // [rsp+30h] [rbp-40h] BYREF
  __int64 v29; // [rsp+38h] [rbp-38h] BYREF
  __int64 v30; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v32; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( *((_BYTE *)this + 240) )
    return 0LL;
  v29 = 0LL;
  v32 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Media.SpeechSynthesis.SpeechSynthesizer",
    0x30u,
    0x2Fu);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IInstalledVoicesStatic>>(
         v32,
         &v29);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v30 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 56LL))(v29, &v30);
    if ( (int)(v3 + 0x80000000) >= 0 && v3 != -2147024894 )
    {
      v4 = v3;
      v5 = 413LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
        (const char *)v4);
LABEL_45:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      goto LABEL_46;
    }
    v6 = v30;
    if ( v30 )
    {
      WindowsDeleteString(*((HSTRING *)this + 29));
      *((_QWORD *)this + 29) = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 56LL))(v6, (char *)this + 232);
      v3 = v7;
      if ( v7 < 0 )
      {
        v4 = (unsigned int)v7;
        v5 = 417LL;
        goto LABEL_10;
      }
    }
    v8 = v29;
    v28 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, &v28);
    if ( ((v3 + 0x80000000) & 0x80000000) == 0 && v3 != -2147024894 )
    {
      v9 = 422LL;
LABEL_42:
      v11 = v3;
      goto LABEL_43;
    }
    v26 = 0;
    if ( v28 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v28 + 56LL))(v28, &v26);
      v3 = v10;
      if ( v10 < 0 )
      {
        v11 = (unsigned int)v10;
        v9 = 428LL;
LABEL_43:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
          (const char *)v11);
LABEL_44:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
        goto LABEL_45;
      }
      v12 = 0;
      if ( v26 )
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
            v9 = 434LL;
            goto LABEL_42;
          }
          v16 = v28;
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
            v25 = 438LL;
            goto LABEL_38;
          }
          v19 = v27;
          WindowsDeleteString(*v14);
          *v14 = 0LL;
          v17 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 48LL))(v19, v14);
          v3 = v17;
          if ( v17 < 0 )
          {
            v25 = 439LL;
            goto LABEL_38;
          }
          v21 = *((_QWORD *)this + 26);
          if ( v21 == *((_QWORD *)this + 28) )
          {
            v3 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                   (_QWORD *)this + 25,
                   v21 + 1,
                   v20);
            if ( (v3 & 0x80000000) != 0 )
            {
              v24 = v3;
              v25 = 441LL;
              goto LABEL_39;
            }
          }
          v22 = (HSTRING **)(*((_QWORD *)this + 25) + 8 * (*((_QWORD *)this + 26))++);
          if ( v22 )
          {
            v15 = 0LL;
            *v22 = v14;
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
          if ( ++v12 >= v26 )
            goto LABEL_32;
        }
        v25 = 437LL;
LABEL_38:
        v24 = (unsigned int)v17;
LABEL_39:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v25,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
          (const char *)v24);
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
    *((_BYTE *)this + 240) = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x199,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
    (const char *)(unsigned int)v2);
LABEL_46:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  return v3;
}
