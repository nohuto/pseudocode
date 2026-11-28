/*
 * XREFs of sub_1803626D0 @ 0x1803626D0
 * Callers:
 *     sub_180360920 @ 0x180360920 (sub_180360920.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180361588 @ 0x180361588 (sub_180361588.c)
 *     sub_18036310C @ 0x18036310C (sub_18036310C.c)
 */

__int64 __fastcall sub_1803626D0(__int64 a1, IUnknown *a2)
{
  void *v2; // rdi
  __int64 v5; // rcx
  int XmlReaderInputWithEncodingCodePage; // ebx
  IUnknown_vtbl *v7; // rax
  __int64 v8; // rcx
  int v9; // r9d
  IUnknown_vtbl *v10; // rax
  void *v11; // rdx
  char v13; // [rsp+30h] [rbp-49h] BYREF
  _WORD v14[3]; // [rsp+31h] [rbp-48h]
  void *ppvObject; // [rsp+38h] [rbp-41h] BYREF
  int v16; // [rsp+40h] [rbp-39h] BYREF
  IXmlReaderInput *ppInput[3]; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v18[10]; // [rsp+60h] [rbp-19h] BYREF

  v2 = 0LL;
  memset(v18, 0, sizeof(v18));
  v13 = 0;
  v14[0] = 0;
  LOBYTE(v14[1]) = 0;
  XmlReaderInputWithEncodingCodePage = ((__int64 (__fastcall *)(IUnknown *, _QWORD *, __int64))a2->__vftable[4].QueryInterface)(
                                         a2,
                                         v18,
                                         1LL);
  if ( XmlReaderInputWithEncodingCodePage < 0 )
    goto LABEL_27;
  if ( v18[2] > 0x1400uLL )
  {
    XmlReaderInputWithEncodingCodePage = -2147024673;
    if ( (qword_18075F640 & 0x40) != 0 )
      sub_180050F78(v5, &stru_1806597C0, *(const wchar_t **)(a1 + 104), *(_DWORD *)(a1 + 224));
    goto LABEL_27;
  }
  if ( v18[2] < 4uLL )
  {
    XmlReaderInputWithEncodingCodePage = -2147221503;
    if ( (qword_18075F640 & 0x40) == 0 )
      goto LABEL_27;
    sub_180050F78(v5, &stru_180658C70, *(const wchar_t **)(a1 + 104), *(_DWORD *)(a1 + 224));
  }
  if ( XmlReaderInputWithEncodingCodePage >= 0 )
  {
    v7 = a2->__vftable;
    v16 = 0;
    XmlReaderInputWithEncodingCodePage = ((__int64 (__fastcall *)(IUnknown *, char *, __int64, int *))v7[1].QueryInterface)(
                                           a2,
                                           &v13,
                                           4LL,
                                           &v16);
    if ( XmlReaderInputWithEncodingCodePage >= 0 )
    {
      if ( v16 != 4 )
        XmlReaderInputWithEncodingCodePage = -2147467259;
      if ( XmlReaderInputWithEncodingCodePage >= 0 )
      {
        LOBYTE(v8) = v13;
        if ( v13 == -1 && LOBYTE(v14[0]) == 0xFE
          || v13 == -2 && LOBYTE(v14[0]) == 0xFF
          || !v13 && !LOBYTE(v14[0]) && *(_WORD *)((char *)v14 + 1) == 0xFFFE )
        {
          v9 = *(_DWORD *)(a1 + 224);
          if ( !v9 )
          {
LABEL_25:
            if ( XmlReaderInputWithEncodingCodePage >= 0 )
            {
              v10 = a2->__vftable;
              ppInput[1] = 0LL;
              XmlReaderInputWithEncodingCodePage = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, _QWORD))v10[1].Release)(
                                                     a2,
                                                     0LL,
                                                     0LL,
                                                     0LL);
            }
            goto LABEL_27;
          }
        }
        else
        {
          v9 = *(_DWORD *)(a1 + 224);
          if ( v9 )
            goto LABEL_25;
        }
        XmlReaderInputWithEncodingCodePage = -2147221503;
        if ( (qword_18075F640 & 0x40) == 0 )
          goto LABEL_27;
        sub_180050F78(v8, &stru_180659050, *(const wchar_t **)(a1 + 104), v9);
        goto LABEL_25;
      }
    }
  }
LABEL_27:
  ppvObject = 0LL;
  ppInput[0] = 0LL;
  if ( XmlReaderInputWithEncodingCodePage < 0 )
  {
LABEL_35:
    sub_18036310C(a1, v2, (unsigned int)XmlReaderInputWithEncodingCodePage);
    goto LABEL_36;
  }
  sub_1800B27BC((volatile signed __int32 **)ppInput);
  XmlReaderInputWithEncodingCodePage = CreateXmlReaderInputWithEncodingCodePage(a2, 0LL, 0xFDE9u, 0, 0LL, ppInput);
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
                                               ppInput[0]),
        XmlReaderInputWithEncodingCodePage < 0)
    || (v11 = ppvObject,
        *(_BYTE *)(a1 + 65) = 0,
        XmlReaderInputWithEncodingCodePage = sub_180361588(a1, (__int64)v11, 0, 0, 0LL, 0LL),
        XmlReaderInputWithEncodingCodePage < 0) )
  {
    v2 = ppvObject;
    goto LABEL_35;
  }
LABEL_36:
  sub_1800B27BC((volatile signed __int32 **)ppInput);
  sub_180008184((__int64 *)&ppvObject);
  return (unsigned int)XmlReaderInputWithEncodingCodePage;
}
