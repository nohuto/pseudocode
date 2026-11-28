/*
 * XREFs of sub_18049CE70 @ 0x18049CE70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18049D084 @ 0x18049D084 (sub_18049D084.c)
 */

__int64 sub_18049CE70()
{
  __int64 v0; // rcx
  int v1; // ebx
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  sub_180008184(&v3);
  v1 = sub_18049D084(v0, &v3);
  if ( v1 >= 0 )
    v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
  sub_180008184(&v3);
  return (unsigned int)v1;
}
