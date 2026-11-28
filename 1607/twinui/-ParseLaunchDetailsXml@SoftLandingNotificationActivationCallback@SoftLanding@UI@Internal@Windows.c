/*
 * XREFs of ?ParseLaunchDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGPEAPEAUHSTRING__@@11AEA_N@Z @ 0x180507524
 * Callers:
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG@Z @ 0x180506D50 (-ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180156C34 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x180156CC8 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180329B64 (--$ActivateInstance@V-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Wi.c)
 *     ??$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180329C04 (--$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18044FF0C (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180506790 (--$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ParseLaunchDetailsXml(
        Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback *this,
        const WCHAR *a2,
        HSTRING *a3,
        HSTRING *a4,
        HSTRING *a5,
        bool *a6)
{
  __int64 *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rbx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 v21; // rbx
  __int64 v22; // rbx
  __int64 v23; // rbx
  int v24; // eax
  const WCHAR *StringRawBuffer; // rax
  bool v26; // zf
  bool v27; // al
  __int64 v29; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string; // [rsp+28h] [rbp-58h] BYREF
  __int64 v31; // [rsp+30h] [rbp-50h] BYREF
  __int64 v32; // [rsp+38h] [rbp-48h] BYREF
  __int64 v33; // [rsp+40h] [rbp-40h] BYREF
  __int64 v34; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v35[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  if ( a2 && *a2 && a3 && a4 && a5 )
  {
    v32 = 0LL;
    v9 = (__int64 *)Windows::Internal::StringReference::StringReference(v35, L"Windows.Data.Xml.Dom.XmlDocument");
    v10 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>>(
            *v9,
            &v32);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x96,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v10);
LABEL_40:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      return v11;
    }
    v34 = 0LL;
    v12 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlDocumentIO>(
            &v32,
            &v34);
    v11 = v12;
    if ( v12 < 0 )
    {
      v13 = 152LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v12);
LABEL_39:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      goto LABEL_40;
    }
    v14 = v34;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v35, a2);
    v12 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v14 + 48LL))(v14, v35[0]);
    v11 = v12;
    if ( v12 < 0 )
    {
      v13 = 153LL;
      goto LABEL_12;
    }
    v33 = 0LL;
    v15 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlNodeSelector>(
            &v32,
            &v33);
    v11 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9D,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v15);
LABEL_38:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      goto LABEL_39;
    }
    v16 = v33;
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v35,
      (const WCHAR *)L"LaunchDetails");
    v17 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v16 + 48LL))(v16, v35[0], &v31);
    v11 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9F,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v17);
LABEL_37:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      goto LABEL_38;
    }
    v29 = 0LL;
    v18 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
            &v31,
            &v29);
    v11 = v18;
    if ( v18 >= 0 )
    {
      v20 = v29;
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v35, L"creativeId");
      v18 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v20 + 56LL))(v20, v35[0], a3);
      v11 = v18;
      if ( v18 >= 0 )
      {
        if ( !WindowsIsStringEmpty(*a3) )
        {
          v21 = v29;
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)v35,
            (const WCHAR *)L"activationUri");
          v18 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v21 + 56LL))(v21, v35[0], a4);
          v11 = v18;
          if ( v18 < 0 )
          {
            v19 = 170LL;
            goto LABEL_28;
          }
          if ( !WindowsIsStringEmpty(*a4) )
          {
            v22 = v29;
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)v35,
              (const WCHAR *)L"eventTrackingUri");
            v18 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v22 + 56LL))(v22, v35[0], a5);
            v11 = v18;
            if ( v18 >= 0 )
            {
              v23 = v29;
              string = 0LL;
              Windows::Internal::StringReference::_ConstructorHelper(
                (Windows::Internal::StringReference *)v35,
                (const WCHAR *)L"isBubble");
              v24 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v23 + 56LL))(
                      v23,
                      v35[0],
                      &string);
              v11 = v24;
              if ( v24 >= 0 )
              {
                if ( WindowsIsStringEmpty(string)
                  || (StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL),
                      v26 = StrCmpW(StringRawBuffer, L"1") == 0,
                      v27 = 1,
                      !v26) )
                {
                  v27 = 0;
                }
                *a6 = v27;
                v11 = 0;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xB2,
                  (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
                  (const char *)(unsigned int)v24);
              }
              Windows::Internal::String::~String(&string);
              goto LABEL_36;
            }
            v19 = 174LL;
            goto LABEL_28;
          }
        }
        v11 = -2147024809;
LABEL_36:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
        goto LABEL_37;
      }
      v19 = 164LL;
    }
    else
    {
      v19 = 161LL;
    }
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_36;
  }
  return 2147942487LL;
}
