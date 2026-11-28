/*
 * XREFs of sub_18036C910 @ 0x18036C910
 * Callers:
 *     sub_180164A30 @ 0x180164A30 (sub_180164A30.c)
 *     sub_180164A40 @ 0x180164A40 (sub_180164A40.c)
 *     sub_180164A50 @ 0x180164A50 (sub_180164A50.c)
 *     sub_180164A60 @ 0x180164A60 (sub_180164A60.c)
 *     sub_18036CB10 @ 0x18036CB10 (sub_18036CB10.c)
 *     sub_18036CBC0 @ 0x18036CBC0 (sub_18036CBC0.c)
 *     sub_18036CE20 @ 0x18036CE20 (sub_18036CE20.c)
 *     sub_18036CED0 @ 0x18036CED0 (sub_18036CED0.c)
 *     sub_1803741F4 @ 0x1803741F4 (sub_1803741F4.c)
 *     sub_180374430 @ 0x180374430 (sub_180374430.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18036C910(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 49);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 136LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
