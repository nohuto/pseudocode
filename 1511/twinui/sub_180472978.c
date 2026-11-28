/*
 * XREFs of sub_180472978 @ 0x180472978
 * Callers:
 *     sub_180471C30 @ 0x180471C30 (sub_180471C30.c)
 *     sub_180471C90 @ 0x180471C90 (sub_180471C90.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18016FBE0 @ 0x18016FBE0 (sub_18016FBE0.c)
 *     sub_18047172C @ 0x18047172C (sub_18047172C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180472978(__int64 a1)
{
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 296LL))(*(_QWORD *)(a1 + 72));
  sub_18047172C(a1, &v3);
  if ( v3 )
    sub_18016FBE0();
  return sub_180008184(&v3);
}
