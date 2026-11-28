/*
 * XREFs of sub_1803FA210 @ 0x1803FA210
 * Callers:
 *     <none>
 * Callees:
 *     sub_180037250 @ 0x180037250 (sub_180037250.c)
 *     sub_18008D0D0 @ 0x18008D0D0 (sub_18008D0D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803FA210(__int64 a1, double a2)
{
  __int64 result; // rax
  int v4; // eax

  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 64LL))(a1);
  if ( (_BYTE)result && a2 >= 0.0 && a2 <= 100.0 )
  {
    v4 = sub_180037250(a1 - 200);
    return sub_18008D0D0(a1 - 200, (int)((double)v4 * a2 / 100.0), 0);
  }
  return result;
}
