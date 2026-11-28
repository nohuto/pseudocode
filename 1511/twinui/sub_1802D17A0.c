/*
 * XREFs of sub_1802D17A0 @ 0x1802D17A0
 * Callers:
 *     sub_1800F8C20 @ 0x1800F8C20 (sub_1800F8C20.c)
 *     sub_18024CE8C @ 0x18024CE8C (sub_18024CE8C.c)
 *     sub_1802D1278 @ 0x1802D1278 (sub_1802D1278.c)
 *     sub_180380DD0 @ 0x180380DD0 (sub_180380DD0.c)
 *     sub_180380E70 @ 0x180380E70 (sub_180380E70.c)
 *     sub_1804AA7D0 @ 0x1804AA7D0 (sub_1804AA7D0.c)
 *     sub_1804AA920 @ 0x1804AA920 (sub_1804AA920.c)
 *     sub_1804AAC50 @ 0x1804AAC50 (sub_1804AAC50.c)
 *     sub_1805D0C48 @ 0x1805D0C48 (sub_1805D0C48.c)
 *     sub_1805D2988 @ 0x1805D2988 (sub_1805D2988.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1802D17A0(__int64 a1, const EVENT_DESCRIPTOR *a2, const wchar_t *a3, int a4)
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
