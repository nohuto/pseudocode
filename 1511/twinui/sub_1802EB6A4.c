/*
 * XREFs of sub_1802EB6A4 @ 0x1802EB6A4
 * Callers:
 *     sub_1802EBA58 @ 0x1802EBA58 (sub_1802EBA58.c)
 *     sub_1805B163C @ 0x1805B163C (sub_1805B163C.c)
 *     sub_1805B21D8 @ 0x1805B21D8 (sub_1805B21D8.c)
 *     sub_1805B26B0 @ 0x1805B26B0 (sub_1805B26B0.c)
 *     sub_1805B2904 @ 0x1805B2904 (sub_1805B2904.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     sub_1802EC548 @ 0x1802EC548 (sub_1802EC548.c)
 *     sub_18034C798 @ 0x18034C798 (sub_18034C798.c)
 */

__int64 __fastcall sub_1802EB6A4(__int64 a1, int a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // r10d
  _QWORD *v5; // rdi
  unsigned __int64 v10; // r10
  __int64 v11; // rdx
  _DWORD *v12; // rax

  v4 = 0;
  v5 = (_QWORD *)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v10 = *(unsigned int *)(a1 + 4);
    *v5 = 0LL;
    if ( is_mul_ok(v10, 0xCuLL) )
      v4 = sub_18011FB90(a1, 64, 12 * v10, v5);
    else
      v4 = -2147024362;
  }
  if ( v4 < 0 )
    return (unsigned int)v4;
  v11 = *(unsigned int *)(a1 + 4);
  if ( *(_DWORD *)a1 <= *(_DWORD *)(a1 + 4) >> 1 )
  {
    if ( *(_DWORD *)(a1 + 8) <= (unsigned int)v11 >> 2 )
      goto LABEL_10;
  }
  else
  {
    v11 = (unsigned int)(2 * v11 - 1);
  }
  v4 = sub_1802EC548(a1, v11);
LABEL_10:
  if ( v4 >= 0 )
  {
    v12 = (_DWORD *)sub_18034C798(*v5, *(unsigned int *)(a1 + 4), a3);
    if ( *v12 == 1 )
    {
      if ( a2 )
        return (unsigned int)-2147024809;
      v12[2] = *a4;
    }
    else
    {
      if ( *v12 == 2 )
        --*(_DWORD *)(a1 + 8);
      v12[1] = *a3;
      v12[2] = *a4;
      *v12 = 1;
      ++*(_DWORD *)a1;
    }
    return 0;
  }
  return (unsigned int)v4;
}
