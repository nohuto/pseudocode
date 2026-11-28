/*
 * XREFs of ?_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z @ 0x1802700E8
 * Callers:
 *     ?ParseXML@CBadgeXMLParser@@UEAAJPEBGIU_FILETIME@@PEAUIStream@@PEAPEAUITileBadgeMetadata@@@Z @ 0x1801A8C40 (-ParseXML@CBadgeXMLParser@@UEAAJPEBGIU_FILETIME@@PEAUIStream@@PEAPEAUITileBadgeMetadata@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ParseNode@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z @ 0x1801A89D0 (-_ParseNode@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_SetErrorLocationAndLog@CBadgeXMLParser@@AEAAXPEAUIXmlReader@@J@Z @ 0x1803EF570 (-_SetErrorLocationAndLog@CBadgeXMLParser@@AEAAXPEAUIXmlReader@@J@Z.c)
 */

__int64 __fastcall CBadgeXMLParser::_ParseXML(CBadgeXMLParser *this, IUnknown *pInputStream)
{
  struct IXmlReader *v4; // rbx
  IUnknown_vtbl *v5; // rax
  int XmlReaderInputWithEncodingCodePage; // edi
  IUnknown_vtbl *v7; // rax
  IUnknown_vtbl *v8; // rax
  char v10; // [rsp+30h] [rbp-49h] BYREF
  _WORD v11[3]; // [rsp+31h] [rbp-48h]
  void *ppvObject; // [rsp+38h] [rbp-41h] BYREF
  int v13; // [rsp+40h] [rbp-39h] BYREF
  IXmlReaderInput *ppInput[3]; // [rsp+48h] [rbp-31h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int64 v16; // [rsp+70h] [rbp-9h]

  memset_0(v15, 0, 0x50uLL);
  v11[0] = 0;
  v4 = 0LL;
  LOBYTE(v11[1]) = 0;
  v5 = pInputStream->__vftable;
  v10 = 0;
  XmlReaderInputWithEncodingCodePage = ((__int64 (__fastcall *)(IUnknown *, _BYTE *, __int64))v5[4].QueryInterface)(
                                         pInputStream,
                                         v15,
                                         1LL);
  if ( XmlReaderInputWithEncodingCodePage >= 0 )
  {
    if ( v16 <= 0x80 )
    {
      if ( v16 < 4 )
        XmlReaderInputWithEncodingCodePage = -2147024809;
      if ( XmlReaderInputWithEncodingCodePage >= 0 )
      {
        v7 = pInputStream->__vftable;
        v13 = 0;
        XmlReaderInputWithEncodingCodePage = ((__int64 (__fastcall *)(IUnknown *, char *, __int64, int *))v7[1].QueryInterface)(
                                               pInputStream,
                                               &v10,
                                               4LL,
                                               &v13);
        if ( XmlReaderInputWithEncodingCodePage >= 0 )
        {
          if ( v13 != 4 )
            XmlReaderInputWithEncodingCodePage = -2147467259;
          if ( XmlReaderInputWithEncodingCodePage >= 0 )
          {
            if ( v10 == -1 && LOBYTE(v11[0]) == 0xFE
              || v10 == -2 && LOBYTE(v11[0]) == 0xFF
              || !v10 && !LOBYTE(v11[0]) && *(_WORD *)((char *)v11 + 1) == 0xFFFE )
            {
              XmlReaderInputWithEncodingCodePage = -1072894421;
            }
            if ( XmlReaderInputWithEncodingCodePage >= 0 )
            {
              v8 = pInputStream->__vftable;
              ppInput[1] = 0LL;
              XmlReaderInputWithEncodingCodePage = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, _QWORD))v8[1].Release)(
                                                     pInputStream,
                                                     0LL,
                                                     0LL,
                                                     0LL);
            }
          }
        }
      }
    }
    else
    {
      XmlReaderInputWithEncodingCodePage = -2147024673;
    }
  }
  ppvObject = 0LL;
  ppInput[0] = 0LL;
  if ( XmlReaderInputWithEncodingCodePage < 0 )
    goto LABEL_29;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)ppInput);
  XmlReaderInputWithEncodingCodePage = CreateXmlReaderInputWithEncodingCodePage(
                                         pInputStream,
                                         0LL,
                                         0xFDE9u,
                                         0,
                                         0LL,
                                         ppInput);
  if ( XmlReaderInputWithEncodingCodePage < 0
    || (XmlReaderInputWithEncodingCodePage = CreateXmlReader(
                                               &GUID_7279fc81_709d_4095_b63d_69fe4b0d9030,
                                               &ppvObject,
                                               0LL),
        XmlReaderInputWithEncodingCodePage < 0)
    || (XmlReaderInputWithEncodingCodePage = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 40LL))(
                                               ppvObject,
                                               4LL),
        XmlReaderInputWithEncodingCodePage < 0)
    || (XmlReaderInputWithEncodingCodePage = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject
                                                                                                 + 40LL))(
                                               ppvObject,
                                               6LL,
                                               50LL),
        XmlReaderInputWithEncodingCodePage < 0)
    || (XmlReaderInputWithEncodingCodePage = (*(__int64 (__fastcall **)(void *, IXmlReaderInput *))(*(_QWORD *)ppvObject
                                                                                                  + 24LL))(
                                               ppvObject,
                                               ppInput[0]),
        XmlReaderInputWithEncodingCodePage < 0)
    || (XmlReaderInputWithEncodingCodePage = CBadgeXMLParser::_ParseNode(this, (struct IXmlReader *)ppvObject, 0, 0),
        XmlReaderInputWithEncodingCodePage < 0) )
  {
    v4 = (struct IXmlReader *)ppvObject;
LABEL_29:
    CBadgeXMLParser::_SetErrorLocationAndLog(this, v4, XmlReaderInputWithEncodingCodePage);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)ppInput);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
  return (unsigned int)XmlReaderInputWithEncodingCodePage;
}
