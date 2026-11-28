/*
 * XREFs of sub_1804E8798 @ 0x1804E8798
 * Callers:
 *     sub_180019340 @ 0x180019340 (sub_180019340.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_1804E8798(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // r9
  __int64 v4; // r10
  _BYTE v5[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+5Ch] [rbp-1Ch]

  v1 = *(_DWORD **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *v1 > 5u )
  {
    if ( sub_18010E4F4((__int64)v1, 0x200000000000LL) )
    {
      v8 = 0;
      v6 = v4;
      v7 = 4;
      sub_1800AEDB0(v2, byte_18065190B, (const GUID *)(v3 + 8), 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v5);
    }
  }
}
