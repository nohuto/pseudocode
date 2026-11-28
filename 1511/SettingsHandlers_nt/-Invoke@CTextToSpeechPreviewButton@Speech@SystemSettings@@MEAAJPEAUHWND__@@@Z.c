/*
 * XREFs of ?Invoke@CTextToSpeechPreviewButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800EEEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800213E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ @ 0x1800721F0 (-FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ.c)
 *     ??$ActivateInstance@UIMediaElement@Controls@Xaml@UI@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIMediaElement@Controls@Xaml@UI@1@@Z @ 0x1800EC9D4 (--$ActivateInstance@UIMediaElement@Controls@Xaml@UI@Windows@@@Foundation@Windows@@YAJPEAUHSTRING.c)
 *     ??$ActivateInstance@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUISpeechSynthesizer@SpeechSynthesis@Media@1@@Z @ 0x1800ECA8C (--$ActivateInstance@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@YAJP.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800ECBE4 (--$GetActivationFactory@V-$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Mi.c)
 *     ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@23@V_lambda_a2b76376f97e984d5ba2e1228bc0db07_@@@@YAJPEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@$$QEAV_lambda_a2b76376f97e984d5ba2e1228bc0db07_@@@Z @ 0x1800ED680 (--$StartOperationAndThen@U-$IAsyncOperationCompletedHandler@PEAVSpeechSynthesisStream@SpeechSynt.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::Speech::CTextToSpeechPreviewButton::Invoke(
        SystemSettings::Speech::CTextToSpeechPreviewButton *this,
        HWND a2)
{
  __int64 *v2; // rsi
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rbx
  int v9; // eax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rdi
  HSTRING *StringRawBuffer; // rbx
  PCWSTR v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rdi
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-60h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, _QWORD, _QWORD); // [rsp+28h] [rbp-58h] BYREF
  HSTRING v24; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v25; // [rsp+38h] [rbp-48h] BYREF
  HSTRING string; // [rsp+40h] [rbp-40h] BYREF
  __int64 v27; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v29; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v2 = (__int64 *)((char *)this + 192);
  if ( *((_QWORD *)this + 24)
    || (v29 = 0LL,
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.UI.Xaml.Controls.MediaElement",
          0x26u,
          0x25u),
        v4 = v29,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2),
        v5 = Windows::Foundation::ActivateInstance<Windows::UI::Xaml::Controls::IMediaElement>(v4, v2),
        v6 = v5,
        v5 >= 0) )
  {
    v29 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Media.SpeechSynthesis.SpeechSynthesizer",
      0x30u,
      0x2Fu);
    v8 = v29;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
    v5 = Windows::Foundation::ActivateInstance<Windows::Media::SpeechSynthesis::ISpeechSynthesizer>(
           v8,
           (_QWORD *)this + 25);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 504LL;
      goto LABEL_4;
    }
    string = 0LL;
    v25 = 0LL;
    v23 = 0LL;
    v29 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Media.SpeechSynthesis.SpeechSynthesizer",
      0x30u,
      0x2Fu);
    v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IInstalledVoicesStatic>>(
           v29,
           (__int64 *)&v23);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        512LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
        (const char *)(unsigned int)v9);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
LABEL_31:
      WindowsDeleteString(v25);
      v25 = 0LL;
      WindowsDeleteString(string);
      return v6;
    }
    v22 = 0LL;
    v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*v23)[7])(
            v23,
            &v22);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 514LL;
LABEL_13:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
        (const char *)(unsigned int)v10);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      goto LABEL_20;
    }
    v12 = (__int64)v22;
    WindowsDeleteString(string);
    string = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 48LL))(v12, &string);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 515LL;
      goto LABEL_13;
    }
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v13 = (**v22)(v22, &GUID_f704f6a3_3a16_4d09_a54e_5f4a7d2d687c, &v27);
    v6 = v13;
    if ( v13 < 0 )
    {
      v14 = 517LL;
LABEL_18:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v14,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      goto LABEL_19;
    }
    v15 = v27;
    WindowsDeleteString(v25);
    v25 = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 48LL))(v15, &v25);
    v6 = v13;
    if ( v13 < 0 )
    {
      v14 = 518LL;
      goto LABEL_18;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    v24 = 0LL;
    StringRawBuffer = (HSTRING *)WindowsGetStringRawBuffer(string, 0LL);
    WindowsDeleteString(v24);
    v24 = 0LL;
    v17 = WindowsGetStringRawBuffer(v25, 0LL);
    v18 = SystemSettings::DataModel::FormatMessageArgAllocHString(v17, &v24, StringRawBuffer);
    v6 = v18;
    if ( v18 >= 0 )
    {
      v20 = *((_QWORD *)this + 25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
      v18 = (*(__int64 (__fastcall **)(__int64, HSTRING, char *))(*(_QWORD *)v20 + 48LL))(v20, v24, (char *)this + 208);
      v6 = v18;
      if ( v18 >= 0 )
      {
        v22 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v2);
        v22 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v2;
        v23 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v22;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v23);
        v6 = StartOperationAndThen<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *>,Windows::Foundation::IAsyncOperation<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *>,_lambda_a2b76376f97e984d5ba2e1228bc0db07_>(
               *((_QWORD *)this + 26),
               (__int64 *)&v23);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        if ( (v6 & 0x80000000) == 0 )
          v6 = 0;
        else
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            546LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
            (const char *)v6);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        goto LABEL_30;
      }
      v19 = 529LL;
    }
    else
    {
      v19 = 525LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v19,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
      (const char *)(unsigned int)v18);
LABEL_30:
    WindowsDeleteString(v24);
    v24 = 0LL;
    goto LABEL_31;
  }
  v7 = 498LL;
LABEL_4:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\speech.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
