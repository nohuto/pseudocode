/*
 * XREFs of sub_180537F30 @ 0x180537F30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003BEA0 @ 0x18003BEA0 (sub_18003BEA0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180537F30(__int64 a1, int a2, VARIANTARG *a3)
{
  unsigned int v5; // edi
  __int64 v6; // r8
  const OLECHAR *v7; // rcx
  const OLECHAR *v8; // rcx
  unsigned int v10; // eax
  double v11; // xmm1_8
  __m128i v12; // xmm0
  int v13; // eax
  DOUBLE prgn; // [rsp+20h] [rbp-38h] BYREF
  double v16; // [rsp+28h] [rbp-30h]
  __int64 v17; // [rsp+30h] [rbp-28h]
  double v18; // [rsp+38h] [rbp-20h]

  v5 = 0;
  a3->vt = 0;
  if ( !*(_BYTE *)(a1 + 40) )
    return v5;
  switch ( a2 )
  {
    case 30001:
      v10 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
      v11 = (double)*(int *)(a1 + 52);
      prgn = (double)*(int *)(a1 + 48);
      v12 = _mm_cvtsi32_si128(v10);
      v13 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
      v16 = v11;
      v17 = *(_OWORD *)&_mm_cvtepi32_pd(v12);
      v18 = (double)v13;
      return (unsigned int)InitVariantFromDoubleArray(&prgn, 4u, a3);
    case 30003:
      a3->lVal = 50000;
      a3->vt = 3;
      return v5;
    case 30005:
      v8 = &pszDefault;
      if ( *(_QWORD *)(a1 + 72) )
        v8 = *(const OLECHAR **)(a1 + 72);
      return (unsigned int)sub_18003BEA0(v8, a3);
  }
  if ( a2 > 30008 )
  {
    if ( a2 <= 30010 )
    {
LABEL_11:
      a3->vt = 11;
      a3->iVal = -1;
      return v5;
    }
    switch ( a2 )
    {
      case 30011:
        v6 = (unsigned int)(*(_DWORD *)(a1 + 44) + 1);
        prgn = 0.0;
        v16 = 0.0;
        v17 = 0LL;
        v5 = sub_1800C5F00((wchar_t **)&prgn, L"PlaceModeButton %d", v6);
        if ( (v5 & 0x80000000) == 0 )
        {
          v7 = &pszDefault;
          if ( prgn != 0.0 )
            v7 = *(const OLECHAR **)&prgn;
          v5 = sub_18003BEA0(v7, a3);
        }
        sub_1800C57DC((__int64)&prgn);
        break;
      case 30016:
        goto LABEL_11;
      case 30017:
        a3->iVal = 0;
        a3->vt = 11;
        return v5;
      case 30031:
        goto LABEL_11;
    }
  }
  return v5;
}
