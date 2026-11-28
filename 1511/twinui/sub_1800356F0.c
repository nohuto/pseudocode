/*
 * XREFs of sub_1800356F0 @ 0x1800356F0
 * Callers:
 *     sub_180034FB8 @ 0x180034FB8 (sub_180034FB8.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180091FD0 @ 0x180091FD0 (sub_180091FD0.c)
 *     sub_1801670F0 @ 0x1801670F0 (sub_1801670F0.c)
 *     sub_180167100 @ 0x180167100 (sub_180167100.c)
 *     sub_180167110 @ 0x180167110 (sub_180167110.c)
 *     sub_1803F36C8 @ 0x1803F36C8 (sub_1803F36C8.c)
 *     sub_1803F3808 @ 0x1803F3808 (sub_1803F3808.c)
 * Callees:
 *     sub_1800387F0 @ 0x1800387F0 (sub_1800387F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800356F0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 69);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 656LL);
      if ( (char *)v3 == (char *)sub_1800387F0 )
        sub_1800387F0(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
