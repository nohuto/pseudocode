/*
 * XREFs of sub_180437390 @ 0x180437390
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180437390(__int64 a1, int a2)
{
  unsigned int v2; // esi

  v2 = 0;
  if ( a2 )
  {
    if ( (unsigned int)(a2 - 1) > 2 )
      return (unsigned int)-2147467259;
    else
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 288) + 24LL))(
        *(_QWORD *)(a1 + 288),
        1LL,
        0LL);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 288) + 24LL))(*(_QWORD *)(a1 + 288), 0LL, 0LL);
  }
  return v2;
}
