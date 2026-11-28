/*
 * XREFs of sub_180058268 @ 0x180058268
 * Callers:
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 * Callees:
 *     sub_18004AB50 @ 0x18004AB50 (sub_18004AB50.c)
 *     sub_180058384 @ 0x180058384 (sub_180058384.c)
 *     sub_1800583B0 @ 0x1800583B0 (sub_1800583B0.c)
 *     TlsSetValue @ 0x18014BB5E (TlsSetValue.c)
 *     TlsGetValue @ 0x18014BBAE (TlsGetValue.c)
 */

__int64 __fastcall sub_180058268(_DWORD *a1)
{
  DWORD v2; // ecx
  int v3; // ebx
  _DWORD *Value; // rax
  _DWORD *v5; // rdi
  DirectUI::DUIXmlParser *v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = a1[4];
  if ( v2 == -1 )
    return (unsigned int)-2147467259;
  v3 = 0;
  Value = TlsGetValue(v2);
  if ( Value )
  {
    ++Value[2];
    return (unsigned int)v3;
  }
  v5 = (_DWORD *)sub_1800583B0(0x10uLL);
  if ( !v5 )
    return (unsigned int)-2147024882;
  v3 = sub_18004AB50((__int64)&_ImageBase, (unsigned int)a1[5], a1[2], 0, &v7);
  if ( v3 < 0 )
  {
LABEL_12:
    sub_180058384(v5);
    TlsSetValue(a1[4], 0LL);
    return (unsigned int)v3;
  }
  *(_QWORD *)v5 = v7;
  v5[2] = 1;
  if ( !TlsSetValue(a1[4], v5) )
  {
    v3 = -2147467259;
    DirectUI::DUIXmlParser::Destroy(v7);
    goto LABEL_12;
  }
  return 0;
}
