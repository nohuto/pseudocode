/*
 * XREFs of sub_1802DD480 @ 0x1802DD480
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DD480(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v4; // esi

  v2 = *(_QWORD *)(a1 + 152);
  if ( v2 && *(_QWORD *)(a1 + 160) )
  {
    LOBYTE(a2) = 1;
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 528LL))(*(_QWORD *)(a1 + 152), a2);
    if ( v4 >= 0 )
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 160) + 168LL))(
        *(_QWORD *)(a1 + 160),
        2LL,
        2LL);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
