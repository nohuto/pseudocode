/*
 * XREFs of sub_18032F180 @ 0x18032F180
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180332148 @ 0x180332148 (sub_180332148.c)
 */

__int64 __fastcall sub_18032F180(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rsi

  v3 = 0LL;
  if ( *(_BYTE *)(a1 + 584)
    && !*(_BYTE *)(a1 + 581)
    && (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 416) + 272LL))(*(_QWORD *)(a1 + 416))
    && a3 == 14 )
  {
    return sub_180332148(a1);
  }
  return v3;
}
