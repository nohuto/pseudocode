/*
 * XREFs of sub_180363FC0 @ 0x180363FC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180363FC0(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = 2147500034LL;
  if ( *(_QWORD *)(a1 + 96) )
    return (***(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(a1 + 96))(*(_QWORD *)(a1 + 96), &unk_180620130, a2);
  return result;
}
