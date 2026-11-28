/*
 * XREFs of sub_180030700 @ 0x180030700
 * Callers:
 *     sub_18002DD00 @ 0x18002DD00 (sub_18002DD00.c)
 *     sub_18002E200 @ 0x18002E200 (sub_18002E200.c)
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 *     sub_1800305A4 @ 0x1800305A4 (sub_1800305A4.c)
 *     sub_180030648 @ 0x180030648 (sub_180030648.c)
 * Callees:
 *     sub_18002D980 @ 0x18002D980 (sub_18002D980.c)
 *     sub_180030960 @ 0x180030960 (sub_180030960.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180030700(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // esi
  _DWORD *(__fastcall *v3)(volatile signed __int32 *, char); // rdi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(_DWORD *(__fastcall **)(volatile signed __int32 *, char))(*(_QWORD *)a1 + 40LL);
      if ( (char *)v3 == (char *)sub_180030960 )
      {
        sub_180030960(a1, 1LL);
      }
      else if ( (char *)v3 == (char *)sub_18002D980 || (char *)v3 == (char *)sub_18002D980 )
      {
        sub_18002D980(a1, 1);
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
