/*
 * XREFs of ?UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplateType@SoftLanding@UI@Internal@5@PEAUHWND__@@PEBUtagRECT@@41111111@Z @ 0x180515A4C
 * Callers:
 *     ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x180512518 (-CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRIN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180150650 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803269EC (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ??$?0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z @ 0x18044FE74 (--$-0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z.c)
 *     ?SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x180513B04 (-SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 */

__int64 __fastcall UpdateSoftLandingMetadata(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int *a7,
        int *a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // rbx
  HSTRING *v22; // rax
  int v23; // eax
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // rdx
  int v29; // [rsp+30h] [rbp-110h]
  int v30; // [rsp+38h] [rbp-108h]
  int v31; // [rsp+40h] [rbp-100h]
  int v32; // [rsp+48h] [rbp-F8h]
  int v33; // [rsp+50h] [rbp-F0h]
  int v34; // [rsp+58h] [rbp-E8h]
  int v35; // [rsp+60h] [rbp-E0h]
  int v36; // [rsp+68h] [rbp-D8h]
  struct Windows::Data::Xml::Dom::IXmlNode *v37; // [rsp+C0h] [rbp-80h] BYREF
  __int64 v38; // [rsp+C8h] [rbp-78h] BYREF
  __int64 v39; // [rsp+D0h] [rbp-70h] BYREF
  HSTRING v40; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v41; // [rsp+E0h] [rbp-60h]
  __int64 v42; // [rsp+E8h] [rbp-58h]
  __int64 v43; // [rsp+F0h] [rbp-50h]
  __int64 v44; // [rsp+F8h] [rbp-48h]
  __int64 v45; // [rsp+100h] [rbp-40h]
  __int64 v46; // [rsp+108h] [rbp-38h]
  __int64 v47; // [rsp+110h] [rbp-30h]
  HSTRING string; // [rsp+118h] [rbp-28h] BYREF
  wchar_t Buffer[1824]; // [rsp+140h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+FD8h] [rbp+E98h]

  v38 = 0LL;
  v47 = a9;
  v46 = a10;
  v45 = a11;
  v44 = a12;
  v43 = a13;
  v42 = a14;
  v41 = a15;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  v19 = (**a1)(a1, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v38);
  v20 = v19;
  if ( v19 >= 0 )
  {
    v37 = 0LL;
    v21 = v38;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    v22 = Windows::Internal::StringReference::StringReference(&string, L"toast");
    v23 = (*(__int64 (__fastcall **)(__int64, HSTRING, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v21 + 48LL))(
            v21,
            *v22,
            &v37);
    v20 = v23;
    if ( v23 < 0 )
    {
      v24 = 326LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v23);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      goto LABEL_18;
    }
    memset_0(Buffer, 0, 0xE38uLL);
    v36 = a8[3];
    v35 = a8[2];
    v34 = a8[1];
    v33 = *a8;
    v32 = a7[3];
    v31 = a7[2];
    v30 = a7[1];
    v29 = *a7;
    v23 = StringCchPrintfW(
            Buffer,
            1820LL,
            L"<softLanding campaignId=\"%s\" template=\"%d\" hwnd=\"0x%p\" rect=\"%d,%d,%d,%d\" weight=\"%d,%d,%d,%d\" anc"
             "horUri=\"%s\" anchorText=\"%s\" button1Uri=\"%s\" button2Uri=\"%s\" label1=\"%s\" label2=\"%s\" rating=\"%s"
             "\" subtitle=\"%s\" imgBgColor=\"%s\"/>",
            a2,
            a5,
            a6,
            v29,
            v30,
            v31,
            v32,
            v33,
            v34,
            v35,
            v36,
            v47,
            v46,
            a3,
            a4,
            v45,
            v44,
            v43,
            v42,
            v41);
    v20 = v23;
    if ( v23 < 0 )
    {
      v24 = 334LL;
      goto LABEL_9;
    }
    v23 = SetNodeAttribute(v37, (const WCHAR *)L"hint-softlanding", (const WCHAR *)Buffer);
    v20 = v23;
    if ( v23 < 0 )
    {
      v24 = 336LL;
      goto LABEL_9;
    }
    v40 = 0LL;
    v39 = 0LL;
    v25 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
            &v37,
            &v39);
    v20 = v25;
    if ( v25 >= 0 )
    {
      v25 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v39 + 48LL))(v39, &v40);
      v20 = v25;
      if ( v25 >= 0 )
      {
        v20 = 0;
        goto LABEL_16;
      }
      v26 = 341LL;
    }
    else
    {
      v26 = 340LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v25);
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    Windows::Internal::String::~String(&v40);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x144,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v19);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  return v20;
}
