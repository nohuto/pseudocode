/*
 * XREFs of sub_180385650 @ 0x180385650
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180385650(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 168) )
    return (***(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 168))(
             *(_QWORD *)(a1 + 168),
             &stru_18060DDC0,
             a2);
  return result;
}
