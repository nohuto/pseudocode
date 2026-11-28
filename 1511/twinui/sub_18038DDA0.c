/*
 * XREFs of sub_18038DDA0 @ 0x18038DDA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18038DDA0(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = 2147500037LL;
  if ( *(_QWORD *)(a1 + 232) )
    return (***(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(a1 + 232))(
             *(_QWORD *)(a1 + 232),
             &unk_180621E28,
             a2);
  return result;
}
