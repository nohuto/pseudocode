/*
 * XREFs of sub_1803A1270 @ 0x1803A1270
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803A1270(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = 2147549183LL;
  if ( *(_QWORD *)(a1 + 112) )
    return (***(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 112))(
             *(_QWORD *)(a1 + 112),
             &stru_1805F5EB8,
             a2);
  return result;
}
