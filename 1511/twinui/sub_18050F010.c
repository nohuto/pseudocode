/*
 * XREFs of sub_18050F010 @ 0x18050F010
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18050DB60 @ 0x18050DB60 (sub_18050DB60.c)
 *     sub_18051147C @ 0x18051147C (sub_18051147C.c)
 */

__int64 __fastcall sub_18050F010(__int64 a1, __int64 a2, int *a3)
{
  __int64 v3; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+34h] [rbp+Ch]

  if ( *(_BYTE *)(a1 + 266) )
    return 0LL;
  *(_BYTE *)(a1 + 267) = 0;
  v3 = a1 - 24;
  v8 = *a3;
  v9 = a3[1];
  sub_18051147C(a1 - 24, &v8, 1LL);
  v4 = sub_18050DB60(v3, 1);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800E45D0((int)retaddr, 374, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v4);
  return v5;
}
