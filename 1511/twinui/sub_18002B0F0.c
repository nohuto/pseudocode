/*
 * XREFs of sub_18002B0F0 @ 0x18002B0F0
 * Callers:
 *     sub_18002B09C @ 0x18002B09C (sub_18002B09C.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_180074FD0 @ 0x180074FD0 (sub_180074FD0.c)
 *     sub_180091FD0 @ 0x180091FD0 (sub_180091FD0.c)
 *     sub_180167940 @ 0x180167940 (sub_180167940.c)
 *     sub_180167950 @ 0x180167950 (sub_180167950.c)
 * Callees:
 *     sub_18002B2E0 @ 0x18002B2E0 (sub_18002B2E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002B0F0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 55);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 648LL);
      if ( (char *)v3 == (char *)sub_18002B2E0 )
        sub_18002B2E0(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
