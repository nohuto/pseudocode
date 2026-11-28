/*
 * XREFs of sub_180389080 @ 0x180389080
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18038DF1C @ 0x18038DF1C (sub_18038DF1C.c)
 */

__int64 __fastcall sub_180389080(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 (__fastcall ***v5)(_QWORD, void *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  *a2 = 0LL;
  v3 = sub_18038DF1C(a1 + 40, *(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 32), &v5);
  if ( v3 >= 0 )
    v3 = (**v5)(v5, &unk_180621DE8, a2);
  sub_180008184((__int64 *)&v5);
  return (unsigned int)v3;
}
