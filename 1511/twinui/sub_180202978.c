/*
 * XREFs of sub_180202978 @ 0x180202978
 * Callers:
 *     sub_18001D3B0 @ 0x18001D3B0 (sub_18001D3B0.c)
 *     sub_180201E20 @ 0x180201E20 (sub_180201E20.c)
 *     sub_1802022A0 @ 0x1802022A0 (sub_1802022A0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_180202978(__int64 a1)
{
  int v2; // eax
  int v3; // ecx
  bool v4; // bl
  int v6; // [rsp+30h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  ppvOut = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1806012C8, &stru_1806012B8, &ppvOut) < 0 )
  {
    v3 = v6;
  }
  else
  {
    v2 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v6);
    v3 = v6;
    if ( v2 < 0 )
      v3 = 0;
    v6 = v3;
  }
  v4 = v3 != 0;
  sub_1800CA7D0((__int64 *)&ppvOut);
  return v4;
}
