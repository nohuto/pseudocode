/*
 * XREFs of ?LoadXmlFromResource@TabletModeToast@@AEAAJIPEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x18053C168
 * Callers:
 *     ?CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x18053BDE0 (-CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180156C34 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x180156CC8 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801902C0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180329B64 (--$ActivateInstance@V-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Wi.c)
 *     ??$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180329C04 (--$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@M.c)
 */

__int64 __fastcall TabletModeToast::LoadXmlFromResource(
        TabletModeToast *this,
        __int64 a2,
        struct Windows::Data::Xml::Dom::IXmlDocument **a3)
{
  int v4; // eax
  __int64 v5; // r8
  int v6; // ebx
  __int64 v7; // r9
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rbx
  unsigned __int16 v12; // [rsp+30h] [rbp-29h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, struct Windows::Data::Xml::Dom::IXmlDocument **); // [rsp+38h] [rbp-21h] BYREF
  __int64 v14; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int16 *v15; // [rsp+48h] [rbp-11h] BYREF
  unsigned __int16 *v16[3]; // [rsp+50h] [rbp-9h] BYREF
  HSTRING string; // [rsp+68h] [rbp+Fh] BYREF
  _QWORD v18[4]; // [rsp+88h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a3 = 0LL;
  v13 = 0LL;
  Windows::Internal::StringReference::StringReference(&string, L"Windows.Data.Xml.Dom.XmlDocument");
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>>(
         (__int64)string,
         (__int64 *)&v13);
  v6 = v4;
  if ( v4 >= 0 )
  {
    memset(v16, 0, sizeof(v16));
    v6 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0x300Eu,
            v5,
            (const unsigned __int16 **)&v15,
            &v12)
      || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v16,
                 (__int64)v15,
                 v12,
                 v7),
          v6 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x133,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v6);
      goto LABEL_14;
    }
    v14 = 0LL;
    v8 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlDocumentIO>(
           &v13,
           &v14);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v10 = v14;
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v18,
        (const WCHAR *)v16[0]);
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 48LL))(v10, v18[0]);
      v6 = v8;
      if ( v8 >= 0 )
      {
        v8 = (**v13)(v13, &GUID_f7f3a506_1e87_42d6_bcfb_b8c809fa5494, a3);
        v6 = v8;
        if ( v8 >= 0 )
        {
LABEL_12:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
LABEL_14:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
          goto LABEL_15;
        }
        v9 = 311LL;
      }
      else
      {
        v9 = 310LL;
      }
    }
    else
    {
      v9 = 309LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x131,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
    (const char *)(unsigned int)v4);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v6;
}
