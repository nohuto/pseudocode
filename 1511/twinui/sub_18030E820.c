/*
 * XREFs of sub_18030E820 @ 0x18030E820
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18030E820(__int64 a1)
{
  char v1; // di
  __int64 v2; // rsi

  v1 = 0;
  if ( *(_QWORD *)(a1 + 88) == *(_QWORD *)(a1 + 96) )
  {
    v2 = *(_QWORD *)(a1 + 88);
    if ( v2 )
      return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 32LL))(*(_QWORD *)(a1 + 88)) != 0;
  }
  return v1;
}
