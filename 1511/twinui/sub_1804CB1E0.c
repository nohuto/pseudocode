/*
 * XREFs of sub_1804CB1E0 @ 0x1804CB1E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804C863C @ 0x1804C863C (sub_1804C863C.c)
 *     sub_1804CE374 @ 0x1804CE374 (sub_1804CE374.c)
 */

__int64 __fastcall sub_1804CB1E0(RTL_SRWLOCK *a1)
{
  bool v2; // bp
  int v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v6; // [rsp+50h] [rbp+18h] BYREF

  sub_1800D4648(a1 + 6, &v6);
  v2 = 0;
  if ( a1[7].Ptr )
  {
    v5 = 0LL;
    if ( (int)sub_1804C863C(&a1[7].Ptr, &v5) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 32LL))(v5, &v4) >= 0 )
    {
      v2 = v4 != 0;
    }
    sub_180008184(&v5);
  }
  sub_180141DD8(&v6);
  if ( v2 )
    sub_1804CE374(a1);
  sub_180141DD8(&v6);
  return 0LL;
}
