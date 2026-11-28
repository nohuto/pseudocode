/*
 * XREFs of sub_180027C70 @ 0x180027C70
 * Callers:
 *     sub_180004D40 @ 0x180004D40 (sub_180004D40.c)
 *     sub_18011472C @ 0x18011472C (sub_18011472C.c)
 *     sub_18011639C @ 0x18011639C (sub_18011639C.c)
 *     sub_180166A80 @ 0x180166A80 (sub_180166A80.c)
 *     sub_180166A90 @ 0x180166A90 (sub_180166A90.c)
 *     sub_180166AA0 @ 0x180166AA0 (sub_180166AA0.c)
 *     sub_180166AB0 @ 0x180166AB0 (sub_180166AB0.c)
 *     sub_180166AC0 @ 0x180166AC0 (sub_180166AC0.c)
 *     sub_180166AD0 @ 0x180166AD0 (sub_180166AD0.c)
 *     sub_180166AE0 @ 0x180166AE0 (sub_180166AE0.c)
 *     sub_180166AF0 @ 0x180166AF0 (sub_180166AF0.c)
 *     sub_180166B00 @ 0x180166B00 (sub_180166B00.c)
 * Callees:
 *     sub_180005130 @ 0x180005130 (sub_180005130.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180027C70(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void *(__fastcall *v3)(void *, char); // rsi

  v1 = _InterlockedDecrement(a1 + 47);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)a1 + 80LL);
      if ( v3 == sub_180005130 )
        sub_180005130((void *)a1, 1);
      else
        v3((void *)a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
