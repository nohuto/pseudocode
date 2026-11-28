/*
 * XREFs of sub_18049F710 @ 0x18049F710
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18049F2D8 @ 0x18049F2D8 (sub_18049F2D8.c)
 */

__int64 __fastcall sub_18049F710(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rcx
  int v3; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_QWORD *)(a1 + 16);
  v3 = 0;
  if ( *v2 )
  {
    v6 = 0LL;
    v3 = sub_18049F2D8(v2, &v6);
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, a2);
    sub_180008184(&v6);
  }
  return (unsigned int)v3;
}
