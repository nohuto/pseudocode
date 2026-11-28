/*
 * XREFs of sub_180435EE0 @ 0x180435EE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042BDB0 @ 0x18042BDB0 (sub_18042BDB0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180435EE0(__int64 a1)
{
  _QWORD *v2; // rcx
  int v3; // ebx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0LL;
  v2 = (_QWORD *)(a1 + 248);
  if ( *v2 )
    v3 = sub_18042BDB0(v2, &v5);
  else
    v3 = -2147467259;
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, *(unsigned int *)(a1 + 360));
  sub_180008184(&v5);
  return (unsigned int)v3;
}
