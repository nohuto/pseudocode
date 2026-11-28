/*
 * XREFs of sub_180435C50 @ 0x180435C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042BDB0 @ 0x18042BDB0 (sub_18042BDB0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180435C50(__int64 a1)
{
  _QWORD *v1; // rcx
  int v2; // ebx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  v1 = (_QWORD *)(a1 + 248);
  if ( *v1 )
    v2 = sub_18042BDB0(v1, &v4);
  else
    v2 = -2147467259;
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, 0LL);
  sub_180008184(&v4);
  return (unsigned int)v2;
}
