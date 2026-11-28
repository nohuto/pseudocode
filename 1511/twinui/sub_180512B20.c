/*
 * XREFs of sub_180512B20 @ 0x180512B20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180513670 @ 0x180513670 (sub_180513670.c)
 */

__int64 __fastcall sub_180512B20(__int64 a1, __int64 a2, int *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+34h] [rbp+Ch]

  if ( *(_BYTE *)(a1 + 64) )
    return 0LL;
  v7 = *a3;
  v8 = a3[1];
  v3 = sub_180513670(a1 - 24, &v7, 0LL);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0((int)retaddr, 212, (int)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v3);
  return v4;
}
