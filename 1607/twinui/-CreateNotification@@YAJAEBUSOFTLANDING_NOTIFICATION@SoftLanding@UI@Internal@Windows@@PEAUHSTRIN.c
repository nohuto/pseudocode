/*
 * XREFs of ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x180512518
 * Callers:
 *     ??$CreateAndShowNotification@V_lambda_242fa5890953ff3568d67483eda05024_@@@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUHWND__@@PEAUtagRECT@@311PEAUSOFTLANDING_BUTTON@1234@4111AEBV_lambda_242fa5890953ff3568d67483eda05024_@@@Z @ 0x180510268 (--$CreateAndShowNotification@V_lambda_242fa5890953ff3568d67483eda05024_@@@@YAJAEBUSOFTLANDING_NO.c)
 *     ??$CreateAndShowNotification@V_lambda_2d938a7f55348663e56dee92a219caa2_@@@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUHWND__@@PEAUtagRECT@@311PEAUSOFTLANDING_BUTTON@1234@4111AEBV_lambda_2d938a7f55348663e56dee92a219caa2_@@@Z @ 0x1805104D4 (--$CreateAndShowNotification@V_lambda_2d938a7f55348663e56dee92a219caa2_@@@@YAJAEBUSOFTLANDING_NO.c)
 *     ??$CreateAndShowNotification@V_lambda_58c0e67ab4e50f3faf7a409dc7f3b0c7_@@@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUHWND__@@PEAUtagRECT@@311PEAUSOFTLANDING_BUTTON@1234@4111AEBV_lambda_58c0e67ab4e50f3faf7a409dc7f3b0c7_@@@Z @ 0x180510740 (--$CreateAndShowNotification@V_lambda_58c0e67ab4e50f3faf7a409dc7f3b0c7_@@@@YAJAEBUSOFTLANDING_NO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x1802AC734 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18044FF50 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ?UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x18050FFC4 (-UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z @ 0x180510D10 (--$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z.c)
 *     ?SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@Z @ 0x180513BF4 (-SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@.c)
 *     ?UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplateType@SoftLanding@UI@Internal@5@PEAUHWND__@@PEBUtagRECT@@41111111@Z @ 0x180515A4C (-UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplat.c)
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x180515D3C (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 */

__int64 __fastcall CreateNotification(
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a1,
        HSTRING a2,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a3,
        HWND a4,
        struct tagRECT *a5,
        struct tagRECT *a6,
        HSTRING a7,
        HSTRING a8,
        WCHAR *a9,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a10,
        HSTRING a11,
        HSTRING a12,
        HSTRING a13,
        struct Windows::UI::Notifications::IToastNotification **a14)
{
  bool v15; // r14
  HSTRING v17; // rcx
  bool v18; // di
  HSTRING v19; // rcx
  unsigned int v20; // ebx
  int updated; // eax
  unsigned int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rsi
  HSTRING *v25; // r14
  HSTRING v26; // rcx
  int v27; // eax
  HSTRING *v28; // rbx
  HSTRING v29; // rcx
  int v30; // eax
  int v31; // eax
  PCWSTR v32; // rax
  PCWSTR v33; // rsi
  PCWSTR v34; // r13
  PCWSTR v35; // r12
  PCWSTR v36; // r15
  PCWSTR v37; // r14
  struct Windows::Data::Xml::Dom::IXmlDocument *v38; // rbx
  PCWSTR v39; // rax
  int v40; // eax
  __int64 v41; // rbx
  int v42; // eax
  __int64 v43; // rdx
  struct Windows::UI::Notifications::IToastNotification *v44; // rax
  char v46; // [rsp+80h] [rbp-80h]
  struct Windows::UI::Notifications::IToastNotification *v47; // [rsp+88h] [rbp-78h] BYREF
  struct Windows::Data::Xml::Dom::IXmlDocument *v48; // [rsp+90h] [rbp-70h] BYREF
  WCHAR *StringRawBuffer; // [rsp+98h] [rbp-68h] BYREF
  HSTRING string; // [rsp+A0h] [rbp-60h]
  PCWSTR v51; // [rsp+A8h] [rbp-58h]
  struct tagRECT *v52; // [rsp+B0h] [rbp-50h]
  __int64 v53; // [rsp+B8h] [rbp-48h] BYREF
  HSTRING v54; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING v55; // [rsp+C8h] [rbp-38h] BYREF
  PCWSTR v56; // [rsp+D0h] [rbp-30h]
  PCWSTR v57; // [rsp+D8h] [rbp-28h]
  struct tagRECT *v58; // [rsp+E0h] [rbp-20h]
  HWND v59; // [rsp+E8h] [rbp-18h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v60; // [rsp+F0h] [rbp-10h]
  HSTRING v61; // [rsp+F8h] [rbp-8h]
  HSTRING v62; // [rsp+100h] [rbp+0h]
  HSTRING v63; // [rsp+108h] [rbp+8h] BYREF
  struct Windows::UI::Notifications::IToastNotification **v64; // [rsp+110h] [rbp+10h]
  HSTRING v65; // [rsp+118h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v15 = 1;
  v52 = a5;
  v58 = a6;
  v62 = a8;
  StringRawBuffer = a9;
  v51 = (PCWSTR)a10;
  v60 = a1;
  v17 = (HSTRING)*((_QWORD *)a1 + 1);
  v61 = a11;
  v64 = a14;
  v59 = a4;
  string = a2;
  v46 = 1;
  v18 = v17 && WindowsGetStringLen(v17);
  v19 = (HSTRING)*((_QWORD *)a1 + 2);
  if ( v19 && WindowsGetStringLen(v19) )
    v20 = v18;
  else
    v20 = v18 + 4;
  v48 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
  updated = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotificationManagerStatics *, _QWORD, struct Windows::Data::Xml::Dom::IXmlDocument **))(*(_QWORD *)a3 + 64LL))(
              a3,
              v20,
              &v48);
  v22 = updated;
  if ( updated >= 0 )
  {
    v24 = (__int64)v52;
    if ( !v59 || !v52 || !v58 )
    {
      v15 = 0;
      v46 = 0;
    }
    updated = UpdateToastTemplateWithData(v48, v60, string, v15);
    v22 = updated;
    if ( updated < 0 )
    {
      v23 = 869LL;
      goto LABEL_54;
    }
    if ( v15 )
    {
      v25 = (HSTRING *)StringRawBuffer;
      v55 = 0LL;
      v26 = (HSTRING)*((_QWORD *)StringRawBuffer + 1);
      if ( v26 )
      {
        v27 = UriEscapeString(v26, &v55);
        if ( v27 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x36C,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v27);
      }
      v28 = (HSTRING *)v51;
      v54 = 0LL;
      v29 = (HSTRING)*((_QWORD *)v51 + 1);
      if ( v29 )
      {
        v30 = UriEscapeString(v29, &v54);
        if ( v30 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x372,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v30);
      }
      v31 = UriEscapeString(a7, &v63);
      if ( v31 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x376,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v31);
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
      SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
        (LPCWSTR *)&StringRawBuffer,
        v24,
        v24 + 4,
        v24 + 8,
        v24 + 12);
      if ( a13 )
        v32 = WindowsGetStringRawBuffer(a13, 0LL);
      else
        v32 = L"transparent";
      v56 = v32;
      v33 = &pszDefault;
      if ( a12 )
        v57 = WindowsGetStringRawBuffer(a12, 0LL);
      else
        v57 = &pszDefault;
      if ( v61 )
        v51 = WindowsGetStringRawBuffer(v61, 0LL);
      else
        v51 = &pszDefault;
      if ( *v28 )
        StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(*v28, 0LL);
      else
        StringRawBuffer = (WCHAR *)&pszDefault;
      if ( *v25 )
        v34 = WindowsGetStringRawBuffer(*v25, 0LL);
      else
        v34 = &pszDefault;
      if ( v62 )
        v35 = WindowsGetStringRawBuffer(v62, 0LL);
      else
        v35 = &pszDefault;
      if ( v63 )
        v36 = WindowsGetStringRawBuffer(v63, 0LL);
      else
        v36 = &pszDefault;
      if ( v54 )
        v37 = WindowsGetStringRawBuffer(v54, 0LL);
      else
        v37 = &pszDefault;
      if ( v55 )
        v33 = WindowsGetStringRawBuffer(v55, 0LL);
      v38 = v48;
      v39 = WindowsGetStringRawBuffer(string, 0LL);
      updated = UpdateSoftLandingMetadata(
                  v38,
                  v39,
                  v33,
                  v37,
                  *((_DWORD *)v60 + 10),
                  v59,
                  v52,
                  v58,
                  v36,
                  v35,
                  v34,
                  StringRawBuffer,
                  v51,
                  v57,
                  v56);
      v22 = updated;
      if ( updated < 0 )
      {
        v23 = 902LL;
        goto LABEL_54;
      }
      v15 = v46;
    }
    v53 = 0LL;
    Windows::Internal::StringReference::StringReference(&v65, L"Windows.UI.Notifications.ToastNotification");
    v40 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
            (__int64)v65,
            &v53);
    v22 = v40;
    if ( v40 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x38B,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v40);
LABEL_65:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
      goto LABEL_66;
    }
    v47 = 0LL;
    v41 = v53;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
    v42 = (*(__int64 (__fastcall **)(__int64, struct Windows::Data::Xml::Dom::IXmlDocument *, struct Windows::UI::Notifications::IToastNotification **))(*(_QWORD *)v41 + 48LL))(
            v41,
            v48,
            &v47);
    v22 = v42;
    if ( v42 >= 0 )
    {
      v42 = SetNotificationIdentity(v47, v15, string);
      v22 = v42;
      if ( v42 >= 0 )
      {
        v44 = v47;
        v47 = 0LL;
        v22 = 0;
        *v64 = v44;
        goto LABEL_64;
      }
      v43 = 912LL;
    }
    else
    {
      v43 = 910LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v43,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v42);
LABEL_64:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
    goto LABEL_65;
  }
  v23 = 865LL;
LABEL_54:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)updated);
LABEL_66:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
  return v22;
}
