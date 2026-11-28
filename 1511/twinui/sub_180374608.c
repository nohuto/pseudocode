/*
 * XREFs of sub_180374608 @ 0x180374608
 * Callers:
 *     sub_1803693D0 @ 0x1803693D0 (sub_1803693D0.c)
 *     sub_180369450 @ 0x180369450 (sub_180369450.c)
 *     sub_18036E1B0 @ 0x18036E1B0 (sub_18036E1B0.c)
 *     sub_18036E280 @ 0x18036E280 (sub_18036E280.c)
 *     sub_18036E350 @ 0x18036E350 (sub_18036E350.c)
 *     sub_180381000 @ 0x180381000 (sub_180381000.c)
 *     sub_180381A80 @ 0x180381A80 (sub_180381A80.c)
 *     sub_180383A9C @ 0x180383A9C (sub_180383A9C.c)
 *     sub_1803A63A8 @ 0x1803A63A8 (sub_1803A63A8.c)
 *     sub_1803A8F80 @ 0x1803A8F80 (sub_1803A8F80.c)
 *     sub_1803A9300 @ 0x1803A9300 (sub_1803A9300.c)
 *     sub_1803A97C8 @ 0x1803A97C8 (sub_1803A97C8.c)
 *     sub_1803B26D0 @ 0x1803B26D0 (sub_1803B26D0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180374608(__int64 a1, const EVENT_DESCRIPTOR *a2, const wchar_t *a3, int a4, char a5)
{
  __int64 v5; // rax
  int v6; // ecx
  const wchar_t *v7; // rax
  const wchar_t *v9; // [rsp+20h] [rbp-40h] BYREF
  int v10; // [rsp+28h] [rbp-38h]
  int v11; // [rsp+2Ch] [rbp-34h]
  int *v12; // [rsp+30h] [rbp-30h]
  __int64 v13; // [rsp+38h] [rbp-28h]
  char *v14; // [rsp+40h] [rbp-20h]
  __int64 v15; // [rsp+48h] [rbp-18h]
  int v16; // [rsp+88h] [rbp+28h] BYREF

  v16 = a4;
  if ( a3 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a3[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v10 = v6;
  v7 = L"NULL";
  if ( a3 )
    v7 = a3;
  v11 = 0;
  v9 = v7;
  v13 = 4LL;
  v12 = &v16;
  v15 = 4LL;
  v14 = &a5;
  return EventWrite(RegHandle, a2, 3u, (PEVENT_DATA_DESCRIPTOR)&v9);
}
