/*
 * XREFs of sub_1804EBCA4 @ 0x1804EBCA4
 * Callers:
 *     sub_1804EBF50 @ 0x1804EBF50 (sub_1804EBF50.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1804EBB0C @ 0x1804EBB0C (sub_1804EBB0C.c)
 */

char __fastcall sub_1804EBCA4(bool *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  char result; // al
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0;
  v5 = sub_1804EBB0C((__int64)a1, a2, a3, a4, &v8);
  if ( v5 < 0 )
  {
    sub_1800E45D0((int)retaddr, 214, (int)"internal\\Shell\\inc\\ContentDeliveryManagerSettings.h", v5);
    return 0;
  }
  if ( !v8 )
    return 0;
  result = 1;
  *a1 = v8 == 1;
  return result;
}
