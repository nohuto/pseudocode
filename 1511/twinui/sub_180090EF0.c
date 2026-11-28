/*
 * XREFs of sub_180090EF0 @ 0x180090EF0
 * Callers:
 *     sub_1800672D0 @ 0x1800672D0 (sub_1800672D0.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_180074FD0 @ 0x180074FD0 (sub_180074FD0.c)
 *     sub_18008CA3C @ 0x18008CA3C (sub_18008CA3C.c)
 *     sub_180093C10 @ 0x180093C10 (sub_180093C10.c)
 *     sub_18011EDD0 @ 0x18011EDD0 (sub_18011EDD0.c)
 *     sub_18012965C @ 0x18012965C (sub_18012965C.c)
 *     sub_180135698 @ 0x180135698 (sub_180135698.c)
 *     sub_1801676B0 @ 0x1801676B0 (sub_1801676B0.c)
 *     sub_1801676C0 @ 0x1801676C0 (sub_1801676C0.c)
 *     sub_1801676D0 @ 0x1801676D0 (sub_1801676D0.c)
 *     sub_1801676E0 @ 0x1801676E0 (sub_1801676E0.c)
 *     sub_1801676F0 @ 0x1801676F0 (sub_1801676F0.c)
 * Callees:
 *     sub_18005F860 @ 0x18005F860 (sub_18005F860.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180090EF0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx
  void *(__fastcall *v3)(void *, char); // rsi

  v1 = _InterlockedDecrement(a1 + 61);
  if ( v1 )
    return v1;
  if ( a1 )
  {
    v3 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)a1 + 648LL);
    if ( v3 == sub_18005F860 )
      sub_18005F860((void *)a1, 1);
    else
      v3((void *)a1, 1);
  }
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return 0LL;
}
