/*
 * XREFs of sub_18029B0E8 @ 0x18029B0E8
 * Callers:
 *     sub_18029E720 @ 0x18029E720 (sub_18029E720.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_18029B0E8(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // r9
  __int128 *v4; // r10
  __int128 v5; // xmm0
  __int128 v6; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-48h] BYREF
  __int128 *v8; // [rsp+60h] [rbp-28h]
  int v9; // [rsp+68h] [rbp-20h]
  int v10; // [rsp+6Ch] [rbp-1Ch]

  v1 = *(_DWORD **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *v1 > 5u )
  {
    if ( sub_18010E4F4((__int64)v1, 0x200000000000LL) )
    {
      v5 = *v4;
      v10 = 0;
      v8 = &v6;
      v6 = v5;
      v9 = 16;
      sub_1800AEDB0(v2, byte_180646B1D, (const GUID *)(v3 + 8), 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v7);
    }
  }
}
