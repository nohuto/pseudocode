/*
 * XREFs of ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x180515D3C
 * Callers:
 *     ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x180512518 (-CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRIN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180156C34 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x180156CC8 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180171C44 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180329B64 (--$ActivateInstance@V-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Wi.c)
 *     ??$?0$04@StringReference@Internal@Windows@@QEAA@AEAY04$$CBG@Z @ 0x18044FE28 (--$-0$04@StringReference@Internal@Windows@@QEAA@AEAY04$$CBG@Z.c)
 *     ??$?0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z @ 0x18044FE74 (--$-0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z.c)
 *     ?CreateAndAppendTextNode@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAPEAU23456@@Z @ 0x1805123B4 (-CreateAndAppendTextNode@@YAJPEAUHSTRING__@@PEAUIXmlNode@Dom@Xml@Data@Windows@@PEAPEAU23456@@Z.c)
 *     ?SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x180513B04 (-SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 *     ?SetToastActions@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180513D70 (-SetToastActions@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x1805145F8 (-SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 *     ?SetToastTemplateToToastGeneric@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1805149B8 (-SetToastTemplateToToastGeneric@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 */

__int64 __fastcall UpdateToastTemplateWithData(
        struct Windows::Data::Xml::Dom::IXmlDocument *a1,
        HSTRING *a2,
        __int64 a3,
        char a4)
{
  HSTRING v6; // rdi
  const unsigned __int16 *StringRawBuffer; // r15
  const unsigned __int16 *v8; // r12
  unsigned __int16 *v9; // r13
  WCHAR *v10; // rax
  HSTRING v11; // rcx
  unsigned __int16 *v12; // rax
  HSTRING v13; // rcx
  int v14; // eax
  unsigned int v15; // ebx
  HSTRING *v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rbx
  unsigned int v21; // edi
  int appended; // eax
  __int64 v23; // rdx
  HRESULT v24; // eax
  struct Windows::Data::Xml::Dom::IXmlNode *v25; // rbx
  struct Windows::Data::Xml::Dom::IXmlNode **v26; // r8
  __int64 v27; // rbx
  HRESULT v28; // eax
  HRESULT v29; // eax
  struct Windows::Data::Xml::Dom::IXmlNode *v30; // rbx
  struct Windows::Data::Xml::Dom::IXmlNode **v31; // r8
  unsigned __int16 *v32; // r15
  HRESULT v33; // eax
  __int64 *v34; // rax
  int v35; // eax
  __int64 v36; // rbx
  int v37; // eax
  __int64 v38; // rdx
  struct Windows::Data::Xml::Dom::IXmlNode *v39; // rbx
  struct Windows::Data::Xml::Dom::IXmlNode *v40; // rdi
  HSTRING v41; // rbx
  const WCHAR *v42; // rdx
  struct Windows::Data::Xml::Dom::IXmlNode *v43; // rdi
  HSTRING v44; // rbx
  const WCHAR *v45; // rdx
  struct Windows::Data::Xml::Dom::IXmlNode *v46; // rdi
  HSTRING v47; // rbx
  int v48; // eax
  int v49; // eax
  int v50; // eax
  __int64 v51; // rbx
  HSTRING *v52; // rax
  int v53; // eax
  __int64 v54; // rdx
  const WCHAR *v55; // rax
  struct Windows::Data::Xml::Dom::IXmlNode *v57; // [rsp+20h] [rbp-79h] BYREF
  char v58; // [rsp+28h] [rbp-71h]
  struct Windows::Data::Xml::Dom::IXmlNode *v59; // [rsp+30h] [rbp-69h] BYREF
  unsigned __int16 *v60; // [rsp+38h] [rbp-61h] BYREF
  __int64 v61; // [rsp+40h] [rbp-59h] BYREF
  HSTRING string; // [rsp+48h] [rbp-51h] BYREF
  __int64 v63; // [rsp+50h] [rbp-49h] BYREF
  unsigned int v64; // [rsp+58h] [rbp-41h] BYREF
  __int64 v65; // [rsp+60h] [rbp-39h] BYREF
  unsigned __int16 *v66; // [rsp+68h] [rbp-31h]
  HSTRING *v67; // [rsp+70h] [rbp-29h]
  HSTRING v68[4]; // [rsp+78h] [rbp-21h] BYREF
  HSTRING v69[4]; // [rsp+98h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v67 = a2;
  v58 = a4;
  v63 = a3;
  v6 = (HSTRING)a3;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*a2, 0LL);
  v8 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2[1], 0LL);
  v9 = (unsigned __int16 *)WindowsGetStringRawBuffer(a2[2], 0LL);
  v10 = (WCHAR *)WindowsGetStringRawBuffer(a2[3], 0LL);
  v11 = a2[4];
  string = (HSTRING)v10;
  v12 = (unsigned __int16 *)WindowsGetStringRawBuffer(v11, 0LL);
  v13 = a2[6];
  v60 = v12;
  v66 = (unsigned __int16 *)WindowsGetStringRawBuffer(v13, 0LL);
  v14 = SetToastTemplateToToastGeneric(a1);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v61 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
    v16 = Windows::Internal::StringReference::StringReference(v69, L"text");
    v17 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, __int64 *))(*(_QWORD *)a1 + 128LL))(
            a1,
            *v16,
            &v61);
    v15 = v17;
    if ( v17 < 0 )
    {
      v18 = 213LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v17);
LABEL_74:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
      return v15;
    }
    v19 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v61 + 48LL))(v61, &v64);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD6,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v19);
      goto LABEL_22;
    }
    if ( v64 )
    {
      v20 = v61;
      v21 = 0;
      v57 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
      appended = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v20 + 56LL))(
                   v20,
                   0LL,
                   &v57);
      v15 = appended;
      if ( appended < 0 )
      {
        v23 = 218LL;
LABEL_31:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)appended);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
        goto LABEL_74;
      }
      v24 = StringCchLengthW(StringRawBuffer, 0x7FFFFFFFuLL, (unsigned __int64 *)&v59);
      if ( v24 >= 0 )
      {
        if ( v59 )
        {
          v25 = v57;
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)v68,
            (const WCHAR *)StringRawBuffer);
          appended = CreateAndAppendTextNode(v68[0], v25, v26);
          v15 = appended;
          if ( appended < 0 )
          {
            v23 = 222LL;
            goto LABEL_31;
          }
          v21 = 1;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xDC,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v24);
      }
      if ( v64 > v21 )
      {
        v27 = v61;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
        appended = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v27 + 56LL))(
                     v27,
                     v21,
                     &v57);
        v15 = appended;
        if ( appended < 0 )
        {
          v23 = 228LL;
          goto LABEL_31;
        }
        v28 = StringCchLengthW(v8, 0x7FFFFFFFuLL, (unsigned __int64 *)&v59);
        if ( v28 >= 0 )
        {
          if ( v59 )
          {
            v30 = v57;
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)v68,
              (const WCHAR *)v8);
            appended = CreateAndAppendTextNode(v68[0], v30, v31);
            v15 = appended;
            if ( appended < 0 )
            {
              v23 = 232LL;
              goto LABEL_31;
            }
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xE6,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v28);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
      v6 = (HSTRING)v63;
    }
LABEL_22:
    v29 = StringCchLengthW(v9, 0x104uLL, (unsigned __int64 *)&v59);
    if ( v29 >= 0 )
    {
      if ( v59 )
      {
        v17 = SetToastImageSrc(a1, (size_t *)v9, (const WCHAR *)string);
        v15 = v17;
        if ( v17 < 0 )
        {
          v18 = 239LL;
          goto LABEL_27;
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xED,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v29);
    }
    if ( v58 )
    {
      v17 = SetToastActions(a1);
      v15 = v17;
      if ( v17 < 0 )
      {
        v18 = 245LL;
        goto LABEL_27;
      }
    }
    v32 = v60;
    v33 = StringCchLengthW(v60, 0x104uLL, (unsigned __int64 *)&v59);
    if ( v33 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x104,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v33);
LABEL_73:
      v15 = 0;
      goto LABEL_74;
    }
    if ( !v59 || WindowsIsStringEmpty(v6) )
      goto LABEL_73;
    v63 = 0LL;
    v34 = (__int64 *)Windows::Internal::StringReference::StringReference(v69, L"Windows.Data.Xml.Dom.XmlDocument");
    v35 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>>(
            *v34,
            &v63);
    v15 = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x109,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v35);
LABEL_71:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
      goto LABEL_74;
    }
    v36 = v63;
    v57 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v68,
      (const WCHAR *)L"LaunchDetails");
    v37 = (*(__int64 (__fastcall **)(__int64, HSTRING, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v36 + 72LL))(
            v36,
            v68[0],
            &v57);
    v15 = v37;
    if ( v37 >= 0 )
    {
      v39 = v57;
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v68, L"creativeId");
      v37 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlNode *, HSTRING, HSTRING))(*(_QWORD *)v39 + 64LL))(
              v39,
              v68[0],
              v6);
      v15 = v37;
      if ( v37 >= 0 )
      {
        v40 = v57;
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v68,
          (const WCHAR *)v32);
        v41 = v68[0];
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v69,
          (const WCHAR *)L"activationUri");
        v37 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlNode *, HSTRING, HSTRING))(*(_QWORD *)v40 + 64LL))(
                v40,
                v69[0],
                v41);
        v15 = v37;
        if ( v37 >= 0 )
        {
          v42 = &pszDefault;
          v43 = v57;
          if ( v66 )
            v42 = (const WCHAR *)v66;
          Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v69, v42);
          v44 = v69[0];
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)v68,
            (const WCHAR *)L"eventTrackingUri");
          v37 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlNode *, HSTRING, HSTRING))(*(_QWORD *)v43 + 64LL))(
                  v43,
                  v68[0],
                  v44);
          v15 = v37;
          if ( v37 >= 0 )
          {
            v45 = L"1";
            v46 = v57;
            if ( (*((_BYTE *)v67 + 44) & 1) != 0 )
              v45 = (const WCHAR *)L"0";
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v69, v45);
            v47 = v69[0];
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)v68,
              (const WCHAR *)L"isBubble");
            v37 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlNode *, HSTRING, HSTRING))(*(_QWORD *)v46 + 64LL))(
                    v46,
                    v68[0],
                    v47);
            v15 = v37;
            if ( v37 >= 0 )
            {
              v60 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
              v48 = (**(__int64 (__fastcall ***)(struct Windows::Data::Xml::Dom::IXmlNode *, GUID *, unsigned __int16 **))v57)(
                      v57,
                      &GUID_5cc5b382_e6dd_4991_abef_06d8d2e7bd0c,
                      &v60);
              v15 = v48;
              if ( v48 >= 0 )
              {
                string = 0LL;
                v49 = (*(__int64 (__fastcall **)(unsigned __int16 *, HSTRING *))(*(_QWORD *)v60 + 48LL))(v60, &string);
                v15 = v49;
                if ( v49 >= 0 )
                {
                  v65 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
                  v50 = (**(__int64 (__fastcall ***)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *))a1)(
                          a1,
                          &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b,
                          &v65);
                  v15 = v50;
                  if ( v50 >= 0 )
                  {
                    v51 = v65;
                    v59 = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
                    v52 = Windows::Internal::StringReference::StringReference(v69, L"toast");
                    v53 = (*(__int64 (__fastcall **)(__int64, HSTRING, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v51 + 48LL))(
                            v51,
                            *v52,
                            &v59);
                    v15 = v53;
                    if ( v53 >= 0 )
                    {
                      v55 = WindowsGetStringRawBuffer(string, 0LL);
                      v53 = SetNodeAttribute(v59, L"launch", v55);
                      v15 = v53;
                      if ( v53 >= 0 )
                      {
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
                        Windows::Internal::String::~String(&string);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
                        goto LABEL_73;
                      }
                      v54 = 290LL;
                    }
                    else
                    {
                      v54 = 289LL;
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v54,
                      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                      (const char *)(unsigned int)v53);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x11F,
                      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                      (const char *)(unsigned int)v50);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x11B,
                    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                    (const char *)(unsigned int)v49);
                }
                Windows::Internal::String::~String(&string);
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x119,
                  (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                  (const char *)(unsigned int)v48);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
              goto LABEL_70;
            }
            v38 = 277LL;
          }
          else
          {
            v38 = 275LL;
          }
        }
        else
        {
          v38 = 269LL;
        }
      }
      else
      {
        v38 = 268LL;
      }
    }
    else
    {
      v38 = 267LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v38,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v37);
LABEL_70:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
    goto LABEL_71;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD2,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v14);
  return v15;
}
