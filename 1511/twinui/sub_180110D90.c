/*
 * XREFs of sub_180110D90 @ 0x180110D90
 * Callers:
 *     sub_180166730 @ 0x180166730 (sub_180166730.c)
 * Callees:
 *     sub_18001C1C0 @ 0x18001C1C0 (sub_18001C1C0.c)
 *     sub_180044590 @ 0x180044590 (sub_180044590.c)
 *     sub_180047D50 @ 0x180047D50 (sub_180047D50.c)
 *     sub_180112B40 @ 0x180112B40 (sub_180112B40.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180110D90(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // esi
  _DWORD *(__fastcall *v3)(volatile signed __int32 *, char); // rdi

  v1 = _InterlockedDecrement(a1 + 9);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(_DWORD *(__fastcall **)(volatile signed __int32 *, char))(*(_QWORD *)a1 + 72LL);
      if ( (char *)v3 == (char *)sub_180112B40 )
      {
        sub_180112B40(a1, 1LL);
      }
      else if ( (char *)v3 == (char *)sub_18001C1C0 )
      {
        sub_18001C1C0(a1, 1);
      }
      else if ( (char *)v3 == (char *)sub_180047D50 )
      {
        sub_180047D50(a1, 1);
      }
      else if ( (char *)v3 == (char *)sub_180044590 )
      {
        sub_180044590(a1, 1);
      }
      else
      {
        v3(a1, 1);
      }
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
