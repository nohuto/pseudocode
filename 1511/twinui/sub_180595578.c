/*
 * XREFs of sub_180595578 @ 0x180595578
 * Callers:
 *     sub_180595688 @ 0x180595688 (sub_180595688.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1805954C4 @ 0x1805954C4 (sub_1805954C4.c)
 *     sub_180595508 @ 0x180595508 (sub_180595508.c)
 *     sub_1805959D8 @ 0x1805959D8 (sub_1805959D8.c)
 *     sub_180595ADC @ 0x180595ADC (sub_180595ADC.c)
 */

__int64 __fastcall sub_180595578(__int64 a1, _DWORD *a2, tagRECT *a3, int a4, _DWORD *a5)
{
  LPRECT v7; // rax
  char v8; // cl
  int v9; // edx
  tagRECT v11; // [rsp+20h] [rbp-58h] BYREF
  tagRECT rc; // [rsp+30h] [rbp-48h] BYREF
  tagRECT v13; // [rsp+40h] [rbp-38h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( a4 >= 0 )
  {
    if ( a4 <= 2 )
    {
      v13 = *sub_180595508(&v11, a3, a2, a4);
      v7 = sub_1805954C4(&rc, a2, &v13);
      goto LABEL_6;
    }
    if ( a4 <= 4 )
    {
      v13 = *sub_180595508(&rc, a3, a2, a4);
      v7 = (LPRECT)sub_180595ADC(&v11);
LABEL_6:
      *(tagRECT *)a1 = *v7;
    }
  }
  v8 = 1;
  v9 = *(_DWORD *)(a1 + 8);
  if ( *(_DWORD *)a1 > v9 || *(_DWORD *)(a1 + 4) > *(_DWORD *)(a1 + 12) )
    v8 = 0;
  if ( *(_DWORD *)a1 < *a5 || v9 > a5[2] || *(_DWORD *)(a1 + 4) < a5[1] || *(_DWORD *)(a1 + 12) > a5[3] )
    v8 = 0;
  if ( !v8 )
    *(_OWORD *)a1 = *(_OWORD *)sub_1805959D8(&v11, a5, a1);
  return a1;
}
