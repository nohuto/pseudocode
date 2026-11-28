/*
 * XREFs of sub_1804B1D4C @ 0x1804B1D4C
 * Callers:
 *     sub_1804B1218 @ 0x1804B1218 (sub_1804B1218.c)
 * Callees:
 *     sub_1802D5CA4 @ 0x1802D5CA4 (sub_1802D5CA4.c)
 *     sub_1804B0AE8 @ 0x1804B0AE8 (sub_1804B0AE8.c)
 */

__int64 __fastcall sub_1804B1D4C(__int64 a1)
{
  int v2; // edi
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
  *(_BYTE *)(a1 + 153) = 0;
  v4 = a1;
  v2 = sub_1804B0AE8(*(_QWORD *)(a1 + 120), &v4);
  if ( v2 < 0 )
    sub_1802D5CA4(a1);
  return (unsigned int)v2;
}
