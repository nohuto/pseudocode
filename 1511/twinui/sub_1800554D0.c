/*
 * XREFs of sub_1800554D0 @ 0x1800554D0
 * Callers:
 *     sub_180054670 @ 0x180054670 (sub_180054670.c)
 * Callees:
 *     sub_18004B338 @ 0x18004B338 (sub_18004B338.c)
 *     sub_180055368 @ 0x180055368 (sub_180055368.c)
 *     sub_1800555F0 @ 0x1800555F0 (sub_1800555F0.c)
 *     sub_1800557E0 @ 0x1800557E0 (sub_1800557E0.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800554D0(__int64 a1, __int64 a2, __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64))
{
  __int64 (__fastcall *v6)(_QWORD, const IID *, __int64); // rbp
  __int64 result; // rax

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &unk_180609138);
  sub_18004B338((__int64 *)(a1 + 24), a2);
  if ( (int)sub_180113F18(
              -2147483646LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IAM",
              L"GhostMinLifetimeDurationMs",
              a1 + 68) < 0 )
    *(_DWORD *)(a1 + 68) = 1000;
  if ( a3 )
  {
    sub_1800555F0(a1 + 32);
    v6 = **a3;
    if ( (char *)v6 == (char *)sub_1800557E0 )
      result = sub_1800557E0(a3, &stru_18060E408, a1 + 32);
    else
      result = v6(a3, &stru_18060E408, a1 + 32);
  }
  else
  {
    result = 0LL;
  }
  if ( (int)result >= 0 )
    return sub_180055368(a1 - 16);
  return result;
}
