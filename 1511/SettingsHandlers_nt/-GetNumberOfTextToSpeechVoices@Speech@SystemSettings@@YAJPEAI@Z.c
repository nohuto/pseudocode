/*
 * XREFs of ?GetNumberOfTextToSpeechVoices@Speech@SystemSettings@@YAJPEAI@Z @ 0x1800EE48C
 * Callers:
 *     ?get_IsEnabled@CTextToSpeechPreviewButton@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x1800F0020 (-get_IsEnabled@CTextToSpeechPreviewButton@Speech@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CTextToSpeechSpeedSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x1800F0080 (-get_IsEnabled@CTextToSpeechSpeedSetting@Speech@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CTextToSpeechVoiceSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x1800F00E0 (-get_IsEnabled@CTextToSpeechVoiceSetting@Speech@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800213E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800ECBE4 (--$GetActivationFactory@V-$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Mi.c)
 */

__int64 __fastcall SystemSettings::Speech::GetNumberOfTextToSpeechVoices(
        SystemSettings::Speech *this,
        unsigned int *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdi
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  int v9; // eax
  int v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+28h] [rbp-38h] BYREF
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v13 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Media.SpeechSynthesis.SpeechSynthesizer",
    0x30u,
    0x2Fu);
  v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IInstalledVoicesStatic>>(
         v15,
         &v13);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v12 = 0LL;
    v5 = v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, &v12);
    if ( (int)(v4 + 0x80000000) >= 0 && v4 != -2147024894 )
    {
      v6 = v4;
      v7 = 201LL;
LABEL_9:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
        (const char *)v6);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      goto LABEL_13;
    }
    v8 = 0;
    v11 = 0;
    if ( v12 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 56LL))(v12, &v11);
      v4 = v9;
      if ( v9 < 0 )
      {
        v6 = (unsigned int)v9;
        v7 = 207LL;
        goto LABEL_9;
      }
      v8 = v11;
    }
    *(_DWORD *)this = v8;
    v4 = 0;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    197LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
    (const char *)(unsigned int)v3);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v4;
}
