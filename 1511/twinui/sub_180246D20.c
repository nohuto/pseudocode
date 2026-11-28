/*
 * XREFs of sub_180246D20 @ 0x180246D20
 * Callers:
 *     sub_180244860 @ 0x180244860 (sub_180244860.c)
 *     sub_180244A50 @ 0x180244A50 (sub_180244A50.c)
 *     sub_180244DB0 @ 0x180244DB0 (sub_180244DB0.c)
 *     sub_180391800 @ 0x180391800 (sub_180391800.c)
 *     sub_180391870 @ 0x180391870 (sub_180391870.c)
 *     sub_180392C70 @ 0x180392C70 (sub_180392C70.c)
 *     sub_180393224 @ 0x180393224 (sub_180393224.c)
 *     sub_1803CA3A4 @ 0x1803CA3A4 (sub_1803CA3A4.c)
 *     sub_1805D1484 @ 0x1805D1484 (sub_1805D1484.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180246D20(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, const wchar_t *a4)
{
  __int64 v4; // rax
  int v5; // ecx
  const wchar_t *v6; // rax
  _QWORD v8[3]; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+3Ch] [rbp-1Ch]
  int v11; // [rsp+70h] [rbp+18h] BYREF

  v11 = a3;
  v8[1] = 4LL;
  v8[0] = &v11;
  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  v9 = v5;
  v6 = L"NULL";
  if ( a4 )
    v6 = a4;
  v10 = 0;
  v8[2] = v6;
  return EventWrite(RegHandle, a2, 2u, (PEVENT_DATA_DESCRIPTOR)v8);
}
