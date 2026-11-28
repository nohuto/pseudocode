/*
 * XREFs of sub_18050EF20 @ 0x18050EF20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18050DB60 @ 0x18050DB60 (sub_18050DB60.c)
 */

__int64 __fastcall sub_18050EF20(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 266) )
    return 0LL;
  v1 = sub_18050DB60(a1 - 24, 0);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0((int)retaddr, 394, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v1);
  return v2;
}
