/*
 * XREFs of sub_18046C650 @ 0x18046C650
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044FD60 @ 0x18044FD60 (sub_18044FD60.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18046C650(__int64 a1, unsigned __int8 a2)
{
  _QWORD *v3; // rcx
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  v3 = (_QWORD *)(a1 + 272);
  if ( *v3 )
    v4 = sub_18044FD60(v3, &v6);
  else
    v4 = -2147467259;
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 56LL))(v6, a2);
  sub_180008184(&v6);
  return (unsigned int)v4;
}
