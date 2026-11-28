/*
 * XREFs of sub_1805932C0 @ 0x1805932C0
 * Callers:
 *     sub_180232BF0 @ 0x180232BF0 (sub_180232BF0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805933C8 @ 0x1805933C8 (sub_1805933C8.c)
 */

void __fastcall sub_1805932C0(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rax
  __int64 v5; // r10
  const WCHAR *v6; // [rsp+38h] [rbp-19h] BYREF
  __int64 v7; // [rsp+40h] [rbp-11h]
  __int64 v8; // [rsp+48h] [rbp-9h]
  _BYTE v9[32]; // [rsp+58h] [rbp+7h] BYREF
  const WCHAR *v10[3]; // [rsp+78h] [rbp+27h] BYREF
  int v11; // [rsp+90h] [rbp+3Fh]
  int v12; // [rsp+94h] [rbp+43h]
  int v13; // [rsp+C8h] [rbp+77h] BYREF

  v13 = a3;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  sub_1800C57DC((__int64)&v6);
  v7 = -1LL;
  v8 = -1LL;
  if ( (*(int (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)a2 + 32LL))(a2, &v6) >= 0 )
  {
    v4 = sub_1805933C8();
    if ( **(_DWORD **)(v4 + 8) > 5u )
    {
      if ( sub_18010E4F4(*(_QWORD *)(v4 + 8), 0x400000000000LL) )
      {
        sub_1800C7728(v10, v6);
        v12 = 0;
        v10[2] = (const WCHAR *)&v13;
        v11 = 4;
        sub_1800AEDB0(v5, byte_180657107, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v9);
      }
    }
  }
  sub_1800C57DC((__int64)&v6);
}
