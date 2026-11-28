/*
 * XREFs of sub_180546F3C @ 0x180546F3C
 * Callers:
 *     sub_18054707C @ 0x18054707C (sub_18054707C.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18025239C @ 0x18025239C (sub_18025239C.c)
 *     sub_180546DD8 @ 0x180546DD8 (sub_180546DD8.c)
 *     sub_180547550 @ 0x180547550 (sub_180547550.c)
 *     sub_180547764 @ 0x180547764 (sub_180547764.c)
 */

__int64 __fastcall sub_180546F3C(PCNZWCH sourceString, WCHAR *lpString2, __int64 a3, IStream **a4)
{
  int v5; // ebx
  __int64 v6; // rdx
  IStream *ppstm; // [rsp+30h] [rbp-D0h] BYREF
  const BYTE *v9; // [rsp+38h] [rbp-C8h] BYREF
  UINT v10[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszFile[520]; // [rsp+50h] [rbp-B0h] BYREF

  *a4 = 0LL;
  v5 = sub_180546DD8(lpString2, sourceString, pszFile);
  if ( v5 < 0 )
    goto LABEL_10;
  v5 = sub_180547764(pszFile);
  if ( v5 < 0 )
    goto LABEL_10;
  ppstm = 0LL;
  sub_1800CE624((__int64 *)&ppstm);
  v5 = SHCreateStreamOnFileEx(pszFile, 0x20u, 0, 0, 0LL, &ppstm);
  if ( v5 >= 0 )
  {
    unknown_libname_1(&v9);
    v5 = sub_180547550(ppstm, v6, &v9, v10);
    if ( v5 >= 0 )
      v5 = sub_18025239C(v9, v10[0], a4);
    sub_1800E4E50((void **)&v9);
  }
  sub_1800CE624((__int64 *)&ppstm);
  if ( v5 < 0 )
  {
LABEL_10:
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 2u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 2), 0xBu, (__int64)&unk_1806D6298, v5);
    }
  }
  return (unsigned int)v5;
}
