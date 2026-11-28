/*
 * XREFs of sub_1800DA1E0 @ 0x1800DA1E0
 * Callers:
 *     sub_180023278 @ 0x180023278 (sub_180023278.c)
 *     sub_1800D9FE8 @ 0x1800D9FE8 (sub_1800D9FE8.c)
 *     sub_18015B540 @ 0x18015B540 (sub_18015B540.c)
 *     sub_1801E21E4 @ 0x1801E21E4 (sub_1801E21E4.c)
 * Callees:
 *     sub_180023170 @ 0x180023170 (sub_180023170.c)
 *     sub_1800DA280 @ 0x1800DA280 (sub_1800DA280.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DA1E0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  __int64 (__fastcall *v2)(__int64, char); // rsi

  v1 = _InterlockedDecrement(a1 + 9);
  if ( !v1 )
  {
    if ( a1 )
    {
      v2 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 32LL);
      if ( (char *)v2 == (char *)sub_1800DA280 )
      {
        sub_1800DA280(a1, 1LL);
      }
      else if ( v2 == sub_180023170 )
      {
        sub_180023170((__int64)a1, 1);
      }
      else
      {
        v2((__int64)a1, 1);
      }
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
