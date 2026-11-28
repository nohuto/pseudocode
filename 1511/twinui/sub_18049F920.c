/*
 * XREFs of sub_18049F920 @ 0x18049F920
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18049F2D8 @ 0x18049F2D8 (sub_18049F2D8.c)
 */

__int64 __fastcall sub_18049F920(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rcx
  int v5; // ebx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v4 = (_QWORD *)(a1 + 16);
  v5 = 0;
  if ( *v4 )
  {
    v10 = 0LL;
    v5 = sub_18049F2D8(v4, &v10);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, a2, a3, a4);
    sub_180008184(&v10);
  }
  return (unsigned int)v5;
}
