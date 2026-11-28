/*
 * XREFs of sub_18033D52C @ 0x18033D52C
 * Callers:
 *     sub_18033D43C @ 0x18033D43C (sub_18033D43C.c)
 * Callees:
 *     sub_1802EE0D8 @ 0x1802EE0D8 (sub_1802EE0D8.c)
 *     sub_18033DD00 @ 0x18033DD00 (sub_18033DD00.c)
 */

bool __fastcall sub_18033D52C(_QWORD *a1, int a2, _OWORD *a3)
{
  _QWORD *v5; // rdi
  int v6; // eax
  __int64 v7; // rdx
  _OWORD *v8; // r8
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  if ( (int)sub_1802EE0D8((__int64 *)a1[1], (__int64)&v10) >= 0 )
  {
    v5 = (_QWORD *)*a1;
    v6 = 0;
    v7 = *(_QWORD *)(*a1 + 8LL);
    if ( v7 != *(_QWORD *)(*a1 + 24LL) || (v6 = sub_18033DD00(*a1, v7 + 1), v6 >= 0) )
    {
      v8 = (_OWORD *)((++v5[1] << 6) + *v5 - 64LL);
      if ( v8 )
      {
        *v8 = *a3;
        v8[1] = a3[1];
        v8[2] = a3[2];
        v8[3] = a3[3];
      }
    }
    *(_DWORD *)a1[2] = v6;
  }
  return *(_DWORD *)a1[2] >= 0;
}
