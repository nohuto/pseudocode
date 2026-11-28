/*
 * XREFs of sub_18011FAA0 @ 0x18011FAA0
 * Callers:
 *     sub_180016668 @ 0x180016668 (sub_180016668.c)
 *     sub_1800D93D0 @ 0x1800D93D0 (sub_1800D93D0.c)
 *     sub_18011FADC @ 0x18011FADC (sub_18011FADC.c)
 *     sub_180140AB0 @ 0x180140AB0 (sub_180140AB0.c)
 *     sub_18016EDE0 @ 0x18016EDE0 (sub_18016EDE0.c)
 *     sub_18016EDF0 @ 0x18016EDF0 (sub_18016EDF0.c)
 *     sub_18016EE00 @ 0x18016EE00 (sub_18016EE00.c)
 *     sub_18016EE10 @ 0x18016EE10 (sub_18016EE10.c)
 *     sub_18016EE20 @ 0x18016EE20 (sub_18016EE20.c)
 *     sub_18016EE30 @ 0x18016EE30 (sub_18016EE30.c)
 *     sub_18016EE40 @ 0x18016EE40 (sub_18016EE40.c)
 *     sub_18016EE50 @ 0x18016EE50 (sub_18016EE50.c)
 *     sub_18016EE60 @ 0x18016EE60 (sub_18016EE60.c)
 *     sub_18016EE70 @ 0x18016EE70 (sub_18016EE70.c)
 *     sub_18016EE80 @ 0x18016EE80 (sub_18016EE80.c)
 *     sub_18016EE90 @ 0x18016EE90 (sub_18016EE90.c)
 *     sub_18016EEA0 @ 0x18016EEA0 (sub_18016EEA0.c)
 *     sub_18016EEB0 @ 0x18016EEB0 (sub_18016EEB0.c)
 *     sub_18016EEC0 @ 0x18016EEC0 (sub_18016EEC0.c)
 *     sub_180503B40 @ 0x180503B40 (sub_180503B40.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011FAA0(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 172));
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 64LL))(a1 + 16, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
