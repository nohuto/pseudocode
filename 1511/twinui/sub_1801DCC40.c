/*
 * XREFs of sub_1801DCC40 @ 0x1801DCC40
 * Callers:
 *     sub_180204C20 @ 0x180204C20 (sub_180204C20.c)
 *     sub_180204F30 @ 0x180204F30 (sub_180204F30.c)
 * Callees:
 *     sub_1800B7C6C @ 0x1800B7C6C (sub_1800B7C6C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1801DCC40(__int64 a1, __int64 a2)
{
  const WCHAR *v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  sub_1800C57DC((__int64)&v4);
  v5 = -1LL;
  v6 = -1LL;
  if ( (*(int (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)a2 + 32LL))(a2, &v4) >= 0 )
    sub_1800B7C6C(a1, v4);
  sub_1800C57DC((__int64)&v4);
}
