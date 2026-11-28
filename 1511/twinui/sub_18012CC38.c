/*
 * XREFs of sub_18012CC38 @ 0x18012CC38
 * Callers:
 *     sub_180055648 @ 0x180055648 (sub_180055648.c)
 *     sub_18012CA80 @ 0x18012CA80 (sub_18012CA80.c)
 *     sub_1804500EC @ 0x1804500EC (sub_1804500EC.c)
 *     sub_180450254 @ 0x180450254 (sub_180450254.c)
 *     sub_1804B90BC @ 0x1804B90BC (sub_1804B90BC.c)
 *     sub_1805CD704 @ 0x1805CD704 (sub_1805CD704.c)
 *     sub_1805CD83C @ 0x1805CD83C (sub_1805CD83C.c)
 *     sub_1805D5FC0 @ 0x1805D5FC0 (sub_1805D5FC0.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D50C4 @ 0x1802D50C4 (sub_1802D50C4.c)
 */

__int64 __fastcall sub_18012CC38(__int64 a1, __int64 a2, int a3)
{
  volatile signed __int32 **v3; // rsi
  int v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF

  *(_QWORD *)(a1 + 8) = a2;
  v3 = (volatile signed __int32 **)(a1 + 32);
  *(_DWORD *)a1 = 1;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 24) = a3;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( CoGetApartmentType((APTTYPE *)&v8, (APTTYPEQUALIFIER *)&v7) >= 0
    && (!v8 || v8 == 3)
    && qword_18075FCC0
    && v7 != 6
    && (unsigned __int8)sub_1802D50C4(a2) )
  {
    sub_1800B27BC(v3);
    qword_18075FCC0(v3);
  }
  return a1;
}
