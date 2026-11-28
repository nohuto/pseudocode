/*
 * XREFs of sub_1802048E4 @ 0x1802048E4
 * Callers:
 *     sub_1800B6E38 @ 0x1800B6E38 (sub_1800B6E38.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801F2170 @ 0x1801F2170 (sub_1801F2170.c)
 */

void __fastcall sub_1802048E4(__int64 *a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  const wchar_t *v4; // [rsp+30h] [rbp-50h] BYREF
  __int64 v5; // [rsp+38h] [rbp-48h]
  __int64 v6; // [rsp+40h] [rbp-40h]
  const wchar_t *v7; // [rsp+48h] [rbp-38h] BYREF
  __int64 v8; // [rsp+50h] [rbp-30h]
  __int64 v9; // [rsp+58h] [rbp-28h]
  _BYTE v10[32]; // [rsp+60h] [rbp-20h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  sub_1800C57DC((__int64)&v7);
  v2 = *a1;
  v8 = -1LL;
  v9 = -1LL;
  if ( (*(int (__fastcall **)(__int64 *, const wchar_t **))(v2 + 32))(a1, &v7) >= 0 )
  {
    v4 = 0LL;
    v5 = 0LL;
    v6 = 0LL;
    sub_1800C57DC((__int64)&v4);
    v3 = *a1;
    v5 = -1LL;
    v6 = -1LL;
    if ( (*(int (__fastcall **)(__int64 *, __int64, const wchar_t **))(v3 + 120))(a1, 1LL, &v4) >= 0 )
    {
      memset(v10, 0, sizeof(v10));
      sub_1801F2170((__int64)v10, v7);
      sub_1801F2170((__int64)&v10[16], v4);
      WinSqmAddToStreamEx(0LL, 12556LL, 2LL, v10, 0);
    }
    sub_1800C57DC((__int64)&v4);
  }
  sub_1800C57DC((__int64)&v7);
}
