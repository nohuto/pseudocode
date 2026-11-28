/*
 * XREFs of sub_180133780 @ 0x180133780
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180133780(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi

  v3 = 0LL;
  if ( a1 != 16 )
    v3 = a1 + 8;
  return (*(__int64 (__fastcall **)(__int64, const GUID *, __int64, __int64))(*(_QWORD *)a3 + 24LL))(
           a3,
           &stru_180614730,
           v3,
           a1 + 88);
}
