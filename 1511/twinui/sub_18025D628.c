/*
 * XREFs of sub_18025D628 @ 0x18025D628
 * Callers:
 *     sub_18025CE78 @ 0x18025CE78 (sub_18025CE78.c)
 *     sub_18025CF1C @ 0x18025CF1C (sub_18025CF1C.c)
 *     sub_18025CFBC @ 0x18025CFBC (sub_18025CFBC.c)
 *     sub_18025D088 @ 0x18025D088 (sub_18025D088.c)
 *     sub_18025D12C @ 0x18025D12C (sub_18025D12C.c)
 *     sub_18025D278 @ 0x18025D278 (sub_18025D278.c)
 *     sub_1802D3550 @ 0x1802D3550 (sub_1802D3550.c)
 *     sub_1802D7760 @ 0x1802D7760 (sub_1802D7760.c)
 *     sub_1802DABD0 @ 0x1802DABD0 (sub_1802DABD0.c)
 *     sub_1802F40D0 @ 0x1802F40D0 (sub_1802F40D0.c)
 *     sub_180306CF8 @ 0x180306CF8 (sub_180306CF8.c)
 *     sub_180369B70 @ 0x180369B70 (sub_180369B70.c)
 *     sub_18036D790 @ 0x18036D790 (sub_18036D790.c)
 *     sub_18036F8AC @ 0x18036F8AC (sub_18036F8AC.c)
 *     sub_180370DA8 @ 0x180370DA8 (sub_180370DA8.c)
 *     sub_180371CFC @ 0x180371CFC (sub_180371CFC.c)
 *     sub_180371E44 @ 0x180371E44 (sub_180371E44.c)
 *     sub_1803A6A08 @ 0x1803A6A08 (sub_1803A6A08.c)
 *     sub_1804551F0 @ 0x1804551F0 (sub_1804551F0.c)
 *     sub_1805B5BC0 @ 0x1805B5BC0 (sub_1805B5BC0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_18025D628(REGHANDLE a1, const EVENT_DESCRIPTOR *a2, int a3, int a4)
{
  int *v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+28h] [rbp-30h]
  int v7; // [rsp+2Ch] [rbp-2Ch]
  int *v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+3Ch] [rbp-1Ch]
  int v11; // [rsp+70h] [rbp+18h] BYREF
  int v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = a4;
  v11 = a3;
  v5 = &v11;
  v6 = 4;
  v7 = 0;
  v9 = 4;
  v8 = &v12;
  v10 = 0;
  return EventWrite(a1, a2, 2u, (PEVENT_DATA_DESCRIPTOR)&v5);
}
