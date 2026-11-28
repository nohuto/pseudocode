/*
 * XREFs of sub_18004CCE0 @ 0x18004CCE0
 * Callers:
 *     sub_18004D1C0 @ 0x18004D1C0 (sub_18004D1C0.c)
 * Callees:
 *     sub_18004BEB0 @ 0x18004BEB0 (sub_18004BEB0.c)
 *     sub_18004BEF8 @ 0x18004BEF8 (sub_18004BEF8.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 */

__int64 __fastcall sub_18004CCE0(__int64 a1, __int64 a2, char a3, _WORD *a4, unsigned int a5, WCHAR *pv, WCHAR *a7)
{
  int v9; // eax
  WCHAR *v10; // rbx
  int v11; // esi
  WCHAR *v12; // rdi
  int v13; // eax
  WCHAR *v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  unsigned int v17; // eax
  __int128 v19; // [rsp+20h] [rbp-20h] BYREF
  __int64 v20; // [rsp+30h] [rbp-10h]

  *(_DWORD *)pv = -1;
  *(_DWORD *)a7 = 10;
  if ( (a3 & 0x20) != 0 )
  {
    return (unsigned int)-2147483638;
  }
  else
  {
    pv = 0LL;
    v19 = xmmword_18063B058;
    LODWORD(v20) = 2;
    CoTaskMemFree(0LL);
    v9 = sub_1800F8508(a2, &v19, &pv);
    v10 = pv;
    v11 = v9;
    if ( v9 >= 0 )
    {
      v12 = 0LL;
      a7 = 0LL;
      v13 = sub_18004BEB0(pv);
      v14 = 0LL;
      if ( v13 )
      {
        v12 = v10;
        v10 = 0LL;
      }
      else
      {
        pv = 0LL;
        v19 = xmmword_1805F5DA8;
        LODWORD(v20) = 15;
        CoTaskMemFree(0LL);
        v11 = sub_1800F8508(a2, &v19, &pv);
        if ( v11 >= 0 )
        {
          CoTaskMemFree(0LL);
          v15 = sub_18004BEF8(pv, v10, 0, &a7);
          v12 = a7;
          v11 = v15;
        }
        v14 = pv;
      }
      CoTaskMemFree(v14);
      if ( v11 >= 0 )
      {
        v17 = sub_18004C034(v16, 0);
        v19 = 0uLL;
        v20 = 0LL;
        v11 = sub_1800C5F00(&v19, L"%s-%d", v12, v17);
        if ( v11 >= 0 )
          v11 = sub_18004C07C(a4, a5, v19);
        sub_1800C57DC(&v19);
      }
      CoTaskMemFree(v12);
    }
    CoTaskMemFree(v10);
  }
  return (unsigned int)v11;
}
