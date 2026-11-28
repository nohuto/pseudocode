/*
 * XREFs of ?_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ @ 0x1800C24A0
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
 *     ??$GetActivationFactory@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18007B480 (--$GetActivationFactory@V-$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Mi.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801B93D8 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Speech::CTextToSpeechVoiceSetting::_initializeChoicesAndDefault(HSTRING *this)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // r15d
  HSTRING *v9; // rax
  HSTRING *v10; // r14
  HSTRING *v11; // rbx
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rsi
  __int64 v15; // rdi
  HSTRING v16; // rdx
  HSTRING **v17; // rdx
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  unsigned int v21; // [rsp+20h] [rbp-60h] BYREF
  __int64 v22; // [rsp+28h] [rbp-58h] BYREF
  __int64 v23; // [rsp+30h] [rbp-50h] BYREF
  __int64 v24; // [rsp+38h] [rbp-48h] BYREF
  __int64 v25[3]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v27; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v25[1] = -2LL;
  if ( !*((_BYTE *)this + 256) )
  {
    v24 = 0LL;
    v27 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Media.SpeechSynthesis.SpeechSynthesizer",
      0x30u,
      0x2Fu);
    v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IInstalledVoicesStatic>>(
           v27,
           &v24);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x198,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
        (const char *)(unsigned int)v2);
LABEL_43:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      return v3;
    }
    v25[0] = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 56LL))(v24, v25);
    if ( (int)(v3 + 0x80000000) >= 0 && v3 != -2147024894 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
        (const char *)v3);
LABEL_42:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
      goto LABEL_43;
    }
    v4 = v25[0];
    if ( v25[0] )
    {
      WindowsDeleteString(this[31]);
      this[31] = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 56LL))(v4, (char *)this + 248);
      v3 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1A0,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
          (const char *)(unsigned int)v5);
        goto LABEL_42;
      }
    }
    v23 = 0LL;
    v6 = v24;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, &v23);
    if ( ((v3 + 0x80000000) & 0x80000000) == 0 && v3 != -2147024894 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
        (const char *)v3);
LABEL_41:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      goto LABEL_42;
    }
    v21 = 0;
    if ( v23 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v23 + 56LL))(v23, &v21);
      v3 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1AB,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
          (const char *)(unsigned int)v7);
        goto LABEL_41;
      }
      v8 = 0;
      if ( v21 )
      {
        while ( 1 )
        {
          v9 = (HSTRING *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
          v10 = v9;
          if ( v9 )
          {
            *v9 = 0LL;
            v9[1] = 0LL;
          }
          else
          {
            v10 = 0LL;
          }
          v11 = v10;
          v25[2] = (__int64)v10;
          if ( !v10 )
            break;
          v22 = 0LL;
          v12 = v23;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, v8, &v22);
          v3 = v13;
          if ( v13 < 0 )
          {
            v19 = 436LL;
            goto LABEL_36;
          }
          v14 = v22;
          WindowsDeleteString(v10[1]);
          v10[1] = 0LL;
          v13 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 56LL))(v14, v10 + 1);
          v3 = v13;
          if ( v13 < 0 )
          {
            v19 = 437LL;
            goto LABEL_36;
          }
          v15 = v22;
          WindowsDeleteString(*v10);
          *v10 = 0LL;
          v13 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 48LL))(v15, v10);
          v3 = v13;
          if ( v13 < 0 )
          {
            v19 = 438LL;
LABEL_36:
            v18 = (unsigned int)v13;
            goto LABEL_37;
          }
          v16 = this[28];
          if ( v16 == this[30] )
          {
            v3 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                   this + 27,
                   (char *)v16 + 1);
            if ( (v3 & 0x80000000) != 0 )
            {
              v18 = v3;
              v19 = 440LL;
LABEL_37:
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)v19,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
                (const char *)v18);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
              goto LABEL_39;
            }
          }
          this[28] = (HSTRING)((char *)this[28] + 1);
          v17 = (HSTRING **)(this[27] + 2 * ((_QWORD)this[28] - 1));
          if ( v17 )
          {
            v11 = 0LL;
            *v17 = v10;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          if ( v11 )
          {
            WindowsDeleteString(v11[1]);
            v11[1] = 0LL;
            WindowsDeleteString(*v11);
            *v11 = 0LL;
            operator delete(v11);
          }
          if ( ++v8 >= v21 )
            goto LABEL_44;
        }
        v3 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B1,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
          (const char *)0x8007000ELL);
LABEL_39:
        if ( v10 )
        {
          WindowsDeleteString(v10[1]);
          v10[1] = 0LL;
          WindowsDeleteString(*v10);
          *v10 = 0LL;
          operator delete(v10);
        }
        goto LABEL_41;
      }
    }
LABEL_44:
    *((_BYTE *)this + 256) = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  }
  return 0LL;
}
