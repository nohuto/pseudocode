/*
 * XREFs of sub_180478AC0 @ 0x180478AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180478AC0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rdi
  int v6; // ebx
  __int64 (__fastcall ***v8)(_QWORD, __int64, _QWORD *); // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  v5 = *(_QWORD *)(a1 + 248);
  sub_180008184((__int64 *)&v8);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, __int64, _QWORD *)))(*(_QWORD *)v5 + 64LL))(
         v5,
         &v8);
  if ( v6 >= 0 )
    v6 = (**v8)(v8, a2, a3);
  sub_180008184((__int64 *)&v8);
  return (unsigned int)v6;
}
