/*
 * XREFs of sub_180050F78 @ 0x180050F78
 * Callers:
 *     sub_18004E984 @ 0x18004E984 (sub_18004E984.c)
 *     sub_1800FF6E0 @ 0x1800FF6E0 (sub_1800FF6E0.c)
 *     sub_1801FA618 @ 0x1801FA618 (sub_1801FA618.c)
 *     sub_1801FA77C @ 0x1801FA77C (sub_1801FA77C.c)
 *     sub_1801FA8A8 @ 0x1801FA8A8 (sub_1801FA8A8.c)
 *     sub_1801FAA44 @ 0x1801FAA44 (sub_1801FAA44.c)
 *     sub_18024CE8C @ 0x18024CE8C (sub_18024CE8C.c)
 *     sub_18024F0EC @ 0x18024F0EC (sub_18024F0EC.c)
 *     sub_18024FB20 @ 0x18024FB20 (sub_18024FB20.c)
 *     sub_180250210 @ 0x180250210 (sub_180250210.c)
 *     sub_180250B50 @ 0x180250B50 (sub_180250B50.c)
 *     sub_1802D1F08 @ 0x1802D1F08 (sub_1802D1F08.c)
 *     sub_1802EF290 @ 0x1802EF290 (sub_1802EF290.c)
 *     sub_1802EFD00 @ 0x1802EFD00 (sub_1802EFD00.c)
 *     sub_1802EFEB0 @ 0x1802EFEB0 (sub_1802EFEB0.c)
 *     sub_18031F40C @ 0x18031F40C (sub_18031F40C.c)
 *     sub_180360920 @ 0x180360920 (sub_180360920.c)
 *     sub_180360D30 @ 0x180360D30 (sub_180360D30.c)
 *     sub_18036147C @ 0x18036147C (sub_18036147C.c)
 *     sub_180361588 @ 0x180361588 (sub_180361588.c)
 *     sub_180361BC0 @ 0x180361BC0 (sub_180361BC0.c)
 *     sub_18036256C @ 0x18036256C (sub_18036256C.c)
 *     sub_1803626D0 @ 0x1803626D0 (sub_1803626D0.c)
 *     sub_180362C88 @ 0x180362C88 (sub_180362C88.c)
 *     sub_180378CC0 @ 0x180378CC0 (sub_180378CC0.c)
 *     sub_180379D50 @ 0x180379D50 (sub_180379D50.c)
 *     sub_18037A3B0 @ 0x18037A3B0 (sub_18037A3B0.c)
 *     sub_18037C370 @ 0x18037C370 (sub_18037C370.c)
 *     sub_180381110 @ 0x180381110 (sub_180381110.c)
 *     sub_180381520 @ 0x180381520 (sub_180381520.c)
 *     sub_180381A80 @ 0x180381A80 (sub_180381A80.c)
 *     sub_180383980 @ 0x180383980 (sub_180383980.c)
 *     sub_180383EE0 @ 0x180383EE0 (sub_180383EE0.c)
 *     sub_180385BA0 @ 0x180385BA0 (sub_180385BA0.c)
 *     sub_18038A360 @ 0x18038A360 (sub_18038A360.c)
 *     sub_180391FA0 @ 0x180391FA0 (sub_180391FA0.c)
 *     sub_180399000 @ 0x180399000 (sub_180399000.c)
 *     sub_180399130 @ 0x180399130 (sub_180399130.c)
 *     sub_1803995C0 @ 0x1803995C0 (sub_1803995C0.c)
 *     sub_18039CD60 @ 0x18039CD60 (sub_18039CD60.c)
 *     sub_1803A5D50 @ 0x1803A5D50 (sub_1803A5D50.c)
 *     sub_1803A63A8 @ 0x1803A63A8 (sub_1803A63A8.c)
 *     sub_1803A6A08 @ 0x1803A6A08 (sub_1803A6A08.c)
 *     __strgtold12_l @ 0x1803A70D4 (__strgtold12_l.c)
 *     sub_1803A890C @ 0x1803A890C (sub_1803A890C.c)
 *     sub_1803A97C8 @ 0x1803A97C8 (sub_1803A97C8.c)
 *     sub_1803B1820 @ 0x1803B1820 (sub_1803B1820.c)
 *     sub_1803B26D0 @ 0x1803B26D0 (sub_1803B26D0.c)
 *     sub_1805A1FE0 @ 0x1805A1FE0 (sub_1805A1FE0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180050F78(__int64 a1, const EVENT_DESCRIPTOR *a2, const wchar_t *a3, int a4)
{
  __int64 v4; // rax
  int v5; // ecx
  const wchar_t *v6; // rax
  const wchar_t *v8; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h]
  int v10; // [rsp+2Ch] [rbp-2Ch]
  int *v11; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+78h] [rbp+20h] BYREF

  v13 = a4;
  if ( a3 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a3[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  v9 = v5;
  v6 = L"NULL";
  if ( a3 )
    v6 = a3;
  v10 = 0;
  v8 = v6;
  v12 = 4LL;
  v11 = &v13;
  return EventWrite(RegHandle, a2, 2u, (PEVENT_DATA_DESCRIPTOR)&v8);
}
