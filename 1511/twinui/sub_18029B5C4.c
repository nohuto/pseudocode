/*
 * XREFs of sub_18029B5C4 @ 0x18029B5C4
 * Callers:
 *     sub_1802A0A70 @ 0x1802A0A70 (sub_1802A0A70.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_18029B5C4(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // r9
  __int64 v4; // r10
  __int64 v5; // r11
  _BYTE v6[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v7; // [rsp+50h] [rbp-38h]
  int v8; // [rsp+58h] [rbp-30h]
  int v9; // [rsp+5Ch] [rbp-2Ch]
  __int64 v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]

  v1 = *(_DWORD **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *v1 > 5u )
  {
    if ( sub_18010E4F4((__int64)v1, 0x200000000000LL) )
    {
      v9 = 0;
      v12 = 0;
      v8 = 4;
      v11 = 4;
      v7 = v5;
      v10 = v4;
      sub_1800AEDB0(v2, byte_18064685E, (const GUID *)(v3 + 8), 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v6);
    }
  }
}
