/*
 * XREFs of sub_180363EA0 @ 0x180363EA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180364B10 @ 0x180364B10 (sub_180364B10.c)
 */

__int64 __fastcall sub_180363EA0(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  sub_180008184(&v9);
  v7 = sub_180364B10(a1, v6, &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v9 + 48LL))(v9, a2, a3);
  sub_180008184(&v9);
  return (unsigned int)v7;
}
