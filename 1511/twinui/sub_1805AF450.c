/*
 * XREFs of sub_1805AF450 @ 0x1805AF450
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F7218 @ 0x1802F7218 (sub_1802F7218.c)
 */

__int64 __fastcall sub_1805AF450(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdi

  if ( a2 )
  {
    v6 = a3;
    v7 = a2;
    do
    {
      sub_1802F7218(a1 + 144, v6);
      v6 += 4LL;
      --v7;
    }
    while ( v7 );
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 48) + 232LL))(
           *(_QWORD *)(a1 + 48),
           a2,
           a3);
}
