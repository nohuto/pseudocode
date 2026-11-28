/*
 * XREFs of sub_180090870 @ 0x180090870
 * Callers:
 *     sub_180064360 @ 0x180064360 (sub_180064360.c)
 *     sub_1800674B0 @ 0x1800674B0 (sub_1800674B0.c)
 *     sub_180068E70 @ 0x180068E70 (sub_180068E70.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_18008CA3C @ 0x18008CA3C (sub_18008CA3C.c)
 *     sub_18008D990 @ 0x18008D990 (sub_18008D990.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180090F80 @ 0x180090F80 (sub_180090F80.c)
 *     sub_180091180 @ 0x180091180 (sub_180091180.c)
 *     sub_180091FD0 @ 0x180091FD0 (sub_180091FD0.c)
 *     sub_180092C20 @ 0x180092C20 (sub_180092C20.c)
 *     sub_180094CA0 @ 0x180094CA0 (sub_180094CA0.c)
 *     sub_1800FD10C @ 0x1800FD10C (sub_1800FD10C.c)
 *     sub_18012965C @ 0x18012965C (sub_18012965C.c)
 *     sub_1801675C0 @ 0x1801675C0 (sub_1801675C0.c)
 *     sub_1801675D0 @ 0x1801675D0 (sub_1801675D0.c)
 *     sub_1801675E0 @ 0x1801675E0 (sub_1801675E0.c)
 *     sub_1801675F0 @ 0x1801675F0 (sub_1801675F0.c)
 *     sub_180167600 @ 0x180167600 (sub_180167600.c)
 * Callees:
 *     sub_180090150 @ 0x180090150 (sub_180090150.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180090870(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx
  void *(__fastcall *v3)(void *, char); // rsi

  v1 = _InterlockedDecrement(a1 + 61);
  if ( v1 )
    return v1;
  if ( a1 )
  {
    v3 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)a1 + 648LL);
    if ( v3 == sub_180090150 )
      sub_180090150((void *)a1, 1);
    else
      v3((void *)a1, 1);
  }
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return 0LL;
}
