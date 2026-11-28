/*
 * XREFs of sub_18004BB90 @ 0x18004BB90
 * Callers:
 *     sub_18004B76C @ 0x18004B76C (sub_18004B76C.c)
 *     sub_180115860 @ 0x180115860 (sub_180115860.c)
 *     sub_180167210 @ 0x180167210 (sub_180167210.c)
 *     sub_180167220 @ 0x180167220 (sub_180167220.c)
 *     sub_180167230 @ 0x180167230 (sub_180167230.c)
 *     sub_180167240 @ 0x180167240 (sub_180167240.c)
 * Callees:
 *     sub_180029CD0 @ 0x180029CD0 (sub_180029CD0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004BB90(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  __int64 (__fastcall *v3)(__int64, char); // rsi

  v1 = _InterlockedDecrement(a1 + 27);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 32LL);
      if ( v3 == sub_180029CD0 )
        sub_180029CD0((__int64)a1, 1);
      else
        v3((__int64)a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
