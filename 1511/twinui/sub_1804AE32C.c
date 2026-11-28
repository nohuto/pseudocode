/*
 * XREFs of sub_1804AE32C @ 0x1804AE32C
 * Callers:
 *     sub_1804AD728 @ 0x1804AD728 (sub_1804AD728.c)
 * Callees:
 *     sub_1802D5CA4 @ 0x1802D5CA4 (sub_1802D5CA4.c)
 *     sub_1804ACAEC @ 0x1804ACAEC (sub_1804ACAEC.c)
 */

__int64 __fastcall sub_1804AE32C(__int64 a1)
{
  int v2; // edi
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
  v4 = a1;
  v2 = sub_1804ACAEC(*(_QWORD *)(a1 + 200), &v4);
  if ( v2 < 0 )
    sub_1802D5CA4(a1);
  return (unsigned int)v2;
}
