/*
 * XREFs of ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180516B84
 * Callers:
 *     _lambda_c70b9dbdfdf4d09230d529d8caf38839_::operator() @ 0x1805118E0 (_lambda_c70b9dbdfdf4d09230d529d8caf38839_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x18050FC88 (-ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x18050FEA0 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?SetCreativeImpression@@YAJPEBG@Z @ 0x18050FF58 (-SetCreativeImpression@@YAJPEBG@Z.c)
 *     ??$CreateAndShowNotification@V_lambda_2d938a7f55348663e56dee92a219caa2_@@@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUHWND__@@PEAUtagRECT@@311PEAUSOFTLANDING_BUTTON@1234@4111AEBV_lambda_2d938a7f55348663e56dee92a219caa2_@@@Z @ 0x1805104D4 (--$CreateAndShowNotification@V_lambda_2d938a7f55348663e56dee92a219caa2_@@@@YAJAEBUSOFTLANDING_NO.c)
 *     ??$DuplicateCreative@PEBGAEAU_FILETIME@@_N@SoftLandingTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@$$QEA_N@Z @ 0x1805109E4 (--$DuplicateCreative@PEBGAEAU_FILETIME@@_N@SoftLandingTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@$$QE.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISoftLandingUiaSearch@@@WRL@Microsoft@@@012@@Z @ 0x180510B68 (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@@Details@WRL@M_ea_180510B68.c)
 *     ?CalculateEdgeWeight@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4SoftLandingAlignmentPreference@SoftLanding@UI@Internal@Windows@@PEAUtagRECT@@@Z @ 0x180511DAC (-CalculateEdgeWeight@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4SoftLandingAlignmentPre.c)
 *     ?GetNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAAEBUSOFTLANDING_NOTIFICATION@2345@XZ @ 0x180512B84 (-GetNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAAEBUSOFTLANDING_NOTI.c)
 *     ?IsPersistentCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA_NXZ @ 0x180512E10 (-IsPersistentCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA_NXZ.c)
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x180512FD0 (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z.c)
 *     ?SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x180513A90 (-SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z.c)
 *     ?_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x1805171A4 (-_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEA.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_PresentCreative(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  __int64 v2; // rcx
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v4; // rdx
  HKEY v5; // rcx
  HSTRING v6; // rcx
  int v8; // eax
  int v9; // edi
  HRESULT Instance; // eax
  const unsigned __int16 *v11; // rax
  struct IUIAutomationElement *v12; // rbx
  int v13; // eax
  __int64 v14; // rdx
  const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *Notification; // rax
  HSTRING v16; // rbx
  HSTRING v17; // rdi
  HSTRING v18; // rsi
  HSTRING v19; // r14
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v20; // rax
  HWND v21; // r8
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v22; // r9
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v23; // r10
  HSTRING v24; // r11
  int v25; // eax
  unsigned int v26; // ebx
  const WCHAR *v27; // rax
  int v28; // eax
  const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v29; // rax
  int v30; // eax
  bool v31[8]; // [rsp+78h] [rbp-19h] BYREF
  struct IUIAutomation *pvData; // [rsp+80h] [rbp-11h] BYREF
  DWORD pcbData[2]; // [rsp+88h] [rbp-9h] BYREF
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v34; // [rsp+90h] [rbp-1h] BYREF
  HWND v35; // [rsp+98h] [rbp+7h] BYREF
  struct _FILETIME v36; // [rsp+A0h] [rbp+Fh] BYREF
  struct tagRECT v37; // [rsp+A8h] [rbp+17h] BYREF
  tagRECT v38; // [rsp+B8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  if ( !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsPersistentCampaign(this) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v2 + 56), 0LL);
    if ( SHRegGetFILETIME(v5, v4, StringRawBuffer, &v36) >= 0 )
    {
      pcbData[0] = 4;
      RegGetValueW(
        HKEY_LOCAL_MACHINE,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
        L"Enabled",
        0x20010010u,
        0LL,
        &pvData,
        pcbData);
      v6 = (HSTRING)*((_QWORD *)this + 7);
      v31[0] = (_DWORD)pvData != 0;
      v35 = (HWND)WindowsGetStringRawBuffer(v6, 0LL);
      SoftLandingTelemetry::DuplicateCreative<unsigned short const *,_FILETIME &,bool>(
        (LPCWSTR *)&v35,
        (__int64 *)&v36,
        (__int64)v31);
      return 2147942583LL;
    }
  }
  *(_QWORD *)&v37.left = 0LL;
  *(_QWORD *)&v37.right = 0LL;
  *(_QWORD *)&v38.left = 0LL;
  *(_QWORD *)&v38.right = 0LL;
  v35 = 0LL;
  if ( *((_QWORD *)this + 8) )
  {
    v34 = 0LL;
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch>((__int64 *)&v34);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x401,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v8);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      return (unsigned int)v9;
    }
    pvData = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvData);
    Instance = CoCreateInstance(
                 &CLSID_CUIAutomation,
                 0LL,
                 1u,
                 &GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee,
                 (LPVOID *)&pvData);
    v9 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x404,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)Instance);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvData);
      goto LABEL_19;
    }
    *(_QWORD *)pcbData = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
    v11 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
    v9 = LookupAnchorPosition(pvData, v11, (struct IUIAutomationElement **)pcbData, &v35);
    if ( v9 < 0 )
    {
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
      goto LABEL_18;
    }
    v12 = *(struct IUIAutomationElement **)pcbData;
    v13 = (*(__int64 (__fastcall **)(_QWORD, struct tagRECT *))(**(_QWORD **)pcbData + 344LL))(*(_QWORD *)pcbData, &v37);
    v9 = v13;
    if ( v13 < 0 )
    {
      v14 = 1034LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_17;
    }
    Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::SetAnchorRect((RTL_SRWLOCK *)this, &v37);
    v13 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterUIAElement(this, v35, pvData, v12);
    v9 = v13;
    if ( v13 < 0 )
    {
      v14 = 1037LL;
      goto LABEL_16;
    }
    Notification = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::GetNotification(this);
    v13 = CalculateEdgeWeight(
            (__int64)pvData,
            (__int64)v12,
            *((_QWORD *)this + 43),
            *((_DWORD *)Notification + 11),
            &v38);
    v9 = v13;
    if ( v13 < 0 )
    {
      v14 = 1040LL;
      goto LABEL_16;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvData);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  }
  v16 = (HSTRING)*((_QWORD *)this + 13);
  v17 = (HSTRING)*((_QWORD *)this + 12);
  v18 = (HSTRING)*((_QWORD *)this + 9);
  v19 = (HSTRING)*((_QWORD *)this + 10);
  v34 = this;
  v20 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::GetNotification(this);
  v25 = CreateAndShowNotification<_lambda_2d938a7f55348663e56dee92a219caa2_>(
          v20,
          *((HSTRING *)this + 6),
          v21,
          &v37,
          &v38,
          v19,
          v18,
          v23,
          v22,
          v17,
          v16,
          v24,
          &v34);
  v26 = v25;
  if ( v25 >= 0 )
  {
    if ( !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsPersistentCampaign(this) )
    {
      v27 = WindowsGetStringRawBuffer(*((HSTRING *)this + 7), 0LL);
      v28 = SetCreativeImpression(v27);
      if ( v28 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x41C,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v28);
    }
    v29 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::GetNotification(this);
    v30 = ProcessCreativeEvent(0, *((HSTRING *)v29 + 6));
    if ( v30 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x41E,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v30);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x418,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v25);
    return v26;
  }
}
