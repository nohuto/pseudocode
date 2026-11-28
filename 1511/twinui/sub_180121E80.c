/*
 * XREFs of sub_180121E80 @ 0x180121E80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180121E80(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rbx

  if ( a3 == 7 && *(_QWORD *)(a1 + 112) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v6 = *(_QWORD *)(a1 + 112);
    *(_QWORD *)(a1 + 112) = a2;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return 0LL;
}
