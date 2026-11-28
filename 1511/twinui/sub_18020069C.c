/*
 * XREFs of sub_18020069C @ 0x18020069C
 * Callers:
 *     sub_1801FF990 @ 0x1801FF990 (sub_1801FF990.c)
 *     sub_1801FFF04 @ 0x1801FFF04 (sub_1801FFF04.c)
 *     sub_180200748 @ 0x180200748 (sub_180200748.c)
 *     sub_1802008EC @ 0x1802008EC (sub_1802008EC.c)
 * Callees:
 *     sub_1800B301C @ 0x1800B301C (sub_1800B301C.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 *     sub_18057FC58 @ 0x18057FC58 (sub_18057FC58.c)
 *     sub_180580BE0 @ 0x180580BE0 (sub_180580BE0.c)
 */

__int64 __fastcall sub_18020069C(_QWORD *a1, _QWORD *a2)
{
  int v4; // eax
  void *v5; // rbx
  int v6; // edi
  signed int v7; // eax
  void *v8; // rax
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  pv = 0LL;
  CoTaskMemFree(0LL);
  v4 = sub_1800B301C(&pv);
  v5 = pv;
  v6 = v4;
  if ( v4 >= 0 )
  {
    v7 = sub_180580BE0((LPCWCH)pv);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v6 = sub_18057FC58(a1);
      if ( v6 >= 0 && a2 )
      {
        v8 = v5;
        v5 = 0LL;
        *a2 = v8;
      }
    }
    else
    {
      sub_1801FE354(v7, 0LL, 0x2BC2u);
    }
  }
  CoTaskMemFree(v5);
  return (unsigned int)v6;
}
