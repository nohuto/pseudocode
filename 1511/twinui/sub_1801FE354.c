/*
 * XREFs of sub_1801FE354 @ 0x1801FE354
 * Callers:
 *     sub_1801FED00 @ 0x1801FED00 (sub_1801FED00.c)
 *     sub_1801FEDF0 @ 0x1801FEDF0 (sub_1801FEDF0.c)
 *     sub_1801FFF04 @ 0x1801FFF04 (sub_1801FFF04.c)
 *     sub_18020039C @ 0x18020039C (sub_18020039C.c)
 *     sub_180200400 @ 0x180200400 (sub_180200400.c)
 *     sub_18020069C @ 0x18020069C (sub_18020069C.c)
 *     sub_180200748 @ 0x180200748 (sub_180200748.c)
 *     sub_1802008EC @ 0x1802008EC (sub_1802008EC.c)
 *     sub_180200FDC @ 0x180200FDC (sub_180200FDC.c)
 *     sub_180201330 @ 0x180201330 (sub_180201330.c)
 *     sub_1802014D4 @ 0x1802014D4 (sub_1802014D4.c)
 *     sub_18020B7F0 @ 0x18020B7F0 (sub_18020B7F0.c)
 *     sub_180210B70 @ 0x180210B70 (sub_180210B70.c)
 *     sub_180210C24 @ 0x180210C24 (sub_180210C24.c)
 *     sub_180210EE0 @ 0x180210EE0 (sub_180210EE0.c)
 *     sub_180211134 @ 0x180211134 (sub_180211134.c)
 *     sub_180211648 @ 0x180211648 (sub_180211648.c)
 *     sub_1802128FC @ 0x1802128FC (sub_1802128FC.c)
 *     sub_180212ED0 @ 0x180212ED0 (sub_180212ED0.c)
 *     sub_1802139F0 @ 0x1802139F0 (sub_1802139F0.c)
 *     sub_1802147E4 @ 0x1802147E4 (sub_1802147E4.c)
 *     sub_180214D34 @ 0x180214D34 (sub_180214D34.c)
 *     sub_180214F30 @ 0x180214F30 (sub_180214F30.c)
 *     sub_180214F64 @ 0x180214F64 (sub_180214F64.c)
 *     sub_1803CE524 @ 0x1803CE524 (sub_1803CE524.c)
 *     sub_1803CECD4 @ 0x1803CECD4 (sub_1803CECD4.c)
 *     sub_1803D13A4 @ 0x1803D13A4 (sub_1803D13A4.c)
 *     sub_1803D1630 @ 0x1803D1630 (sub_1803D1630.c)
 *     sub_18042006C @ 0x18042006C (sub_18042006C.c)
 *     sub_180465FD4 @ 0x180465FD4 (sub_180465FD4.c)
 *     sub_180467C30 @ 0x180467C30 (sub_180467C30.c)
 *     sub_1804B7C60 @ 0x1804B7C60 (sub_1804B7C60.c)
 *     sub_1804BDE68 @ 0x1804BDE68 (sub_1804BDE68.c)
 *     sub_1804D8584 @ 0x1804D8584 (sub_1804D8584.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall sub_1801FE354(unsigned int a1, IMAGE_DOS_HEADER *a2, UINT a3)
{
  IMAGE_DOS_HEADER *v4; // rcx
  unsigned int result; // eax
  __int64 Buffer; // [rsp+38h] [rbp+10h] BYREF

  v4 = &_ImageBase;
  if ( a2 )
    v4 = a2;
  result = LoadStringW((HINSTANCE)v4, a3, (LPWSTR)&Buffer, 0);
  if ( result )
    return RoOriginateErrorW(a1, result, Buffer);
  return result;
}
