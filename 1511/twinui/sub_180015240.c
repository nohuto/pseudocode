/*
 * XREFs of sub_180015240 @ 0x180015240
 * Callers:
 *     sub_1800142B0 @ 0x1800142B0 (sub_1800142B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180015240(_QWORD *a1, _DWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rsi

  v4 = 0LL;
  *a4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 8 * v4) + 32LL))(*(_QWORD *)(*a1 + 8 * v4)) != *a2 )
  {
    if ( (unsigned __int64)++v4 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
