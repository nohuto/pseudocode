/*
 * XREFs of sub_18031CA34 @ 0x18031CA34
 * Callers:
 *     sub_18030CF10 @ 0x18030CF10 (sub_18030CF10.c)
 * Callees:
 *     sub_180327D40 @ 0x180327D40 (sub_180327D40.c)
 */

__int64 __fastcall sub_18031CA34(_DWORD *a1, __int16 a2, __int64 a3, int a4)
{
  int v5; // ecx
  __int64 result; // rax
  float v7; // xmm0_4
  __int64 v8; // rcx

  a1[243] += a2;
  v5 = a1[243];
  result = (unsigned int)-a1[134];
  if ( v5 > (int)result )
  {
    if ( v5 < a1[134] )
      return result;
    v7 = 1.0;
  }
  else
  {
    v7 = *(float *)(*(_QWORD *)&a1[4 * a1[254] + 80] + 384LL);
  }
  a1[243] = 0;
  result = 2 * ((int)a1[254] + 20LL);
  v8 = *(_QWORD *)&a1[4 * a1[254] + 80];
  if ( v7 != *(float *)(v8 + 380) )
  {
    *(_BYTE *)(v8 + 427) = 1;
    return sub_180327D40((unsigned int)*(_QWORD *)&a1[4 * a1[254] + 80] + 344, a1[94], (_DWORD)a1, a4, LODWORD(v7));
  }
  return result;
}
