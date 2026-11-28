/*
 * XREFs of sub_18011B590 @ 0x18011B590
 * Callers:
 *     sub_18011B524 @ 0x18011B524 (sub_18011B524.c)
 *     sub_18011B56C @ 0x18011B56C (sub_18011B56C.c)
 *     sub_18016FB50 @ 0x18016FB50 (sub_18016FB50.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011B590(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 9);
  if ( v1 )
    return v1;
  if ( a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 32LL))(a1, 1LL);
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return 0LL;
}
