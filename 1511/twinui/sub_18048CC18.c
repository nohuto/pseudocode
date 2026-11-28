/*
 * XREFs of sub_18048CC18 @ 0x18048CC18
 * Callers:
 *     sub_180490890 @ 0x180490890 (sub_180490890.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_18048CC18(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // r9
  int *v4; // r10
  int v5; // eax
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  v1 = *(_DWORD **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *v1 > 5u )
  {
    if ( sub_18010E4F4((__int64)v1, 0x200000000000LL) )
    {
      v5 = *v4;
      v10 = 0;
      v6 = v5;
      v8 = &v6;
      v9 = 4;
      sub_1800AEDB0(v2, byte_18064F686, (const GUID *)(v3 + 8), 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v7);
    }
  }
}
