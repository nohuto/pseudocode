/*
 * XREFs of sub_180033530 @ 0x180033530
 * Callers:
 *     sub_1800334B0 @ 0x1800334B0 (sub_1800334B0.c)
 * Callees:
 *     sub_180033B70 @ 0x180033B70 (sub_180033B70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void *__fastcall sub_180033530(void *a1, char a2)
{
  volatile signed __int32 *v4; // rbx
  void (__fastcall *v5)(volatile signed __int32 *, __int64); // rsi

  *(_QWORD *)a1 = off_1805F9F00;
  v4 = (volatile signed __int32 *)*((_QWORD *)a1 + 2);
  if ( v4 )
  {
    *((_QWORD *)a1 + 2) = 0LL;
    if ( _InterlockedExchangeAdd(v4 + 9, 0xFFFFFFFF) == 1 )
    {
      v5 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v4 + 72LL);
      if ( (char *)v5 == (char *)sub_180033B70 )
        sub_180033B70(v4, 1LL);
      else
        v5(v4, 1LL);
      if ( qword_18075FC18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
    }
  }
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
