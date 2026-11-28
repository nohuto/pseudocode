/*
 * XREFs of sub_1800ED6E0 @ 0x1800ED6E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800ED6E0(__int64 a1, _QWORD *a2, void (__fastcall ***a3)(_QWORD, __int64 *, __int64))
{
  __int64 v4; // rax
  unsigned int v5; // esi
  __int64 v6; // rdi

  v4 = *a2 - 0x48BB0909A993A76ELL;
  if ( *a2 == 0x48BB0909A993A76ELL )
    v4 = a2[1] + 0x69C7D9C97DB21650LL;
  v5 = 0;
  if ( v4 )
  {
    return (unsigned int)-2147467263;
  }
  else
  {
    v6 = a1 + 72;
    sub_1800CE624((__int64 *)(a1 + 72));
    (**a3)(a3, &qword_18060A3F8, v6);
  }
  return v5;
}
