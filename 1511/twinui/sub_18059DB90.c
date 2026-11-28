/*
 * XREFs of sub_18059DB90 @ 0x18059DB90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18059DDF0 @ 0x18059DDF0 (sub_18059DDF0.c)
 */

__int64 __fastcall sub_18059DB90(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF
  char v6; // [rsp+40h] [rbp+18h] BYREF
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v5 = a2;
  v7 = 0LL;
  sub_180008184(&v7);
  v3 = sub_18059DDF0(a1, &v7);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, char *))(*(_QWORD *)v7 + 32LL))(v7, &v5, 8LL, &v6);
  sub_180008184(&v7);
  return (unsigned int)v3;
}
