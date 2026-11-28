/*
 * XREFs of sub_180512A90 @ 0x180512A90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18051216C @ 0x18051216C (sub_18051216C.c)
 *     sub_180513670 @ 0x180513670 (sub_180513670.c)
 */

__int64 __fastcall sub_180512A90(__int64 a1, __int64 a2, int *a3)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+34h] [rbp+Ch]

  if ( *(_BYTE *)(a1 + 64) )
    return 0LL;
  v4 = a1 - 24;
  v9 = *a3;
  v10 = a3[1];
  sub_180513670(a1 - 24, &v9, 0LL);
  v9 = *a3;
  v10 = a3[1];
  v5 = sub_18051216C(v4, (__int64)&v9);
  v6 = v5;
  if ( v5 < 0 )
    sub_1800E45D0((int)retaddr, 223, (int)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v5);
  return v6;
}
