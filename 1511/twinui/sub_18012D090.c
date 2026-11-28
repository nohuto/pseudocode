/*
 * XREFs of sub_18012D090 @ 0x18012D090
 * Callers:
 *     sub_18012CF90 @ 0x18012CF90 (sub_18012CF90.c)
 *     sub_18012FB40 @ 0x18012FB40 (sub_18012FB40.c)
 *     sub_18012FD90 @ 0x18012FD90 (sub_18012FD90.c)
 *     sub_18012FE70 @ 0x18012FE70 (sub_18012FE70.c)
 *     sub_1801605A0 @ 0x1801605A0 (sub_1801605A0.c)
 *     sub_1801605B0 @ 0x1801605B0 (sub_1801605B0.c)
 *     sub_180166710 @ 0x180166710 (sub_180166710.c)
 *     sub_180166720 @ 0x180166720 (sub_180166720.c)
 *     sub_1801E3338 @ 0x1801E3338 (sub_1801E3338.c)
 *     sub_18027B55C @ 0x18027B55C (sub_18027B55C.c)
 *     sub_18027BB6C @ 0x18027BB6C (sub_18027BB6C.c)
 *     sub_18027BCC4 @ 0x18027BCC4 (sub_18027BCC4.c)
 *     sub_18027C200 @ 0x18027C200 (sub_18027C200.c)
 *     sub_18027D72C @ 0x18027D72C (sub_18027D72C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012D090(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 11);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
