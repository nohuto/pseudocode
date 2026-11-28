/*
 * XREFs of sub_180574690 @ 0x180574690
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180574690(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // rsi

  if ( (a2 & 1) != 0 )
    a1[11] = 0LL;
  if ( (a2 & 2) != 0 )
    a1[12] = 0LL;
  if ( (a2 & 4) != 0 )
    a1[13] = 0LL;
  v2 = a1[7];
  if ( v2 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 24LL))(a1[7], a2);
  return 0LL;
}
