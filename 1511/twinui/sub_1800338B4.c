/*
 * XREFs of sub_1800338B4 @ 0x1800338B4
 * Callers:
 *     sub_1800FF6E0 @ 0x1800FF6E0 (sub_1800FF6E0.c)
 * Callees:
 *     sub_1800FF460 @ 0x1800FF460 (sub_1800FF460.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1803666AC @ 0x1803666AC (sub_1803666AC.c)
 */

__int64 __fastcall sub_1800338B4(__int64 a1, IUnknown *a2)
{
  HRESULT XmlReaderInputWithEncodingCodePage; // edi
  IUnknown_vtbl *v5; // rax
  void *v6; // rdx
  IXmlReaderInput *v7; // rsi
  void *v8; // rsi
  __int64 v10; // [rsp+20h] [rbp-59h]
  IXmlReaderInput **ppInput; // [rsp+28h] [rbp-51h]
  char v12; // [rsp+30h] [rbp-49h] BYREF
  _WORD v13[3]; // [rsp+31h] [rbp-48h]
  void *ppvObject; // [rsp+38h] [rbp-41h] BYREF
  int v15; // [rsp+40h] [rbp-39h] BYREF
  IXmlReaderInput *v16[3]; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v17[10]; // [rsp+60h] [rbp-19h] BYREF

  memset(v17, 0, sizeof(v17));
  v12 = 0;
  v13[0] = 0;
  LOBYTE(v13[1]) = 0;
  XmlReaderInputWithEncodingCodePage = ((__int64 (__fastcall *)(IUnknown *, _QWORD *, __int64))a2->__vftable[4].QueryInterface)(
                                         a2,
                                         v17,
                                         1LL);
  if ( XmlReaderInputWithEncodingCodePage >= 0 )
  {
    if ( v17[2] > 0x80uLL )
    {
      XmlReaderInputWithEncodingCodePage = -2147024673;
    }
    else
    {
      if ( v17[2] < 4uLL )
        XmlReaderInputWithEncodingCodePage = -2147024809;
      if ( XmlReaderInputWithEncodingCodePage >= 0 )
      {
        v5 = a2->__vftable;
        v15 = 0;
        XmlReaderInputWithEncodingCodePage = ((__int64 (__fastcall *)(IUnknown *, char *, __int64, int *))v5[1].QueryInterface)(
                                               a2,
                                               &v12,
                                               4LL,
                                               &v15);
        if ( XmlReaderInputWithEncodingCodePage >= 0 )
        {
          if ( v15 != 4 )
            XmlReaderInputWithEncodingCodePage = -2147467259;
          if ( XmlReaderInputWithEncodingCodePage >= 0 )
          {
            if ( v12 == -1 && LOBYTE(v13[0]) == 0xFE
              || v12 == -2 && LOBYTE(v13[0]) == 0xFF
              || !v12 && !LOBYTE(v13[0]) && *(_WORD *)((char *)v13 + 1) == 0xFFFE )
            {
              XmlReaderInputWithEncodingCodePage = -1072894421;
            }
            if ( XmlReaderInputWithEncodingCodePage >= 0 )
            {
              v16[1] = 0LL;
              XmlReaderInputWithEncodingCodePage = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, _QWORD))a2->__vftable[1].Release)(
                                                     a2,
                                                     0LL,
                                                     0LL,
                                                     0LL);
            }
          }
        }
      }
    }
  }
  v6 = 0LL;
  v16[0] = 0LL;
  ppvObject = 0LL;
  if ( XmlReaderInputWithEncodingCodePage < 0 )
    goto LABEL_36;
  XmlReaderInputWithEncodingCodePage = CreateXmlReaderInputWithEncodingCodePage(a2, 0LL, 0xFDE9u, 0, 0LL, v16);
  if ( XmlReaderInputWithEncodingCodePage < 0
    || (XmlReaderInputWithEncodingCodePage = CreateXmlReader(&stru_1805FA0C0, &ppvObject, 0LL),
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
                                               v16[0]),
        XmlReaderInputWithEncodingCodePage < 0)
    || (XmlReaderInputWithEncodingCodePage = sub_1800FF460(a1, ppvObject, 0LL, 0LL, v10, ppInput),
        XmlReaderInputWithEncodingCodePage < 0) )
  {
    v6 = ppvObject;
LABEL_36:
    sub_1803666AC(a1, v6, (unsigned int)XmlReaderInputWithEncodingCodePage);
  }
  v7 = v16[0];
  if ( v16[0] )
  {
    v16[0] = 0LL;
    ((void (__fastcall *)(IXmlReaderInput *))v7->Release)(v7);
  }
  v8 = ppvObject;
  if ( ppvObject )
  {
    ppvObject = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)XmlReaderInputWithEncodingCodePage;
}
