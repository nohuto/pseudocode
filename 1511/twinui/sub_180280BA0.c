/*
 * XREFs of sub_180280BA0 @ 0x180280BA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002555C @ 0x18002555C (sub_18002555C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180280A5C @ 0x180280A5C (sub_180280A5C.c)
 */

__int64 __fastcall sub_180280BA0(__int64 a1, __int64 a2, int a3, void *a4)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( *(_QWORD *)(a1 + 32) )
  {
    if ( sub_180280A5C(a4) )
    {
      if ( a3 )
        return (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 64LL))(
                 *(_QWORD *)(a1 + 32),
                 a2);
    }
    else
    {
      sub_18002555C(a1 - 64, 0, a2, 0LL);
    }
  }
  return v4;
}
