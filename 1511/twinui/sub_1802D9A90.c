/*
 * XREFs of sub_1802D9A90 @ 0x1802D9A90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EA01C @ 0x1801EA01C (sub_1801EA01C.c)
 */

__int64 __fastcall sub_1802D9A90(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  v3 = sub_1801EA01C((_QWORD *)(a1 + 192), &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, &v6);
    if ( v3 >= 0 )
      *a2 = v6;
  }
  sub_180008184(&v5);
  return (unsigned int)v3;
}
