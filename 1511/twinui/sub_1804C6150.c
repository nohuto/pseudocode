/*
 * XREFs of sub_1804C6150 @ 0x1804C6150
 * Callers:
 *     sub_1804C62B0 @ 0x1804C62B0 (sub_1804C62B0.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180229ECC @ 0x180229ECC (sub_180229ECC.c)
 *     sub_1804C50F8 @ 0x1804C50F8 (sub_1804C50F8.c)
 *     sub_1804C67A0 @ 0x1804C67A0 (sub_1804C67A0.c)
 *     sub_1805638E8 @ 0x1805638E8 (sub_1805638E8.c)
 *     sub_180571E00 @ 0x180571E00 (sub_180571E00.c)
 *     sub_180571F54 @ 0x180571F54 (sub_180571F54.c)
 */

void __fastcall sub_1804C6150(__int64 a1)
{
  unsigned int v2; // eax
  unsigned int v3; // eax
  _RTL_CRITICAL_SECTION *v4[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v5; // [rsp+50h] [rbp-20h] BYREF

  sub_1800C6098(a1 + 96, (__int64)v4);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_180229ECC(*((_QWORD *)RequestContext + 12), 0xCu, &stru_1806D2328, a1, *(_QWORD *)(a1 + 72));
  }
  v5 = xmmword_1805EE448;
  if ( (int)sub_180571E00(
              -2147483647LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\DevicesFlow",
              L"MiracastFirstTimePairingCorrelationId",
              &v5) >= 0 )
    sub_180571F54(
      -2147483647LL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\DevicesFlow",
      L"MiracastFirstTimePairingCorrelationId",
      &pszDefault);
  v2 = sub_1805638E8((wchar_t *)(*(_QWORD *)(a1 + 72) + 30LL));
  if ( v2 > 2 )
  {
    v3 = sub_1804C50F8(v2);
    sub_1804C67A0(a1, v3);
  }
  sub_18014542C(v4);
}
