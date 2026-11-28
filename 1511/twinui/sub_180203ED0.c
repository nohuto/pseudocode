/*
 * XREFs of sub_180203ED0 @ 0x180203ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B71C0 @ 0x1800B71C0 (sub_1800B71C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180203ED0(__int64 a1, __int64 a2, __int64 a3, int a4, LPRECT lprc)
{
  int v9; // ebx
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  SetRectEmpty(lprc);
  v11 = 0LL;
  sub_180008184(&v11);
  v9 = sub_1800B71C0(a1 - 64, a2, a4, a3, &v11);
  if ( v9 >= 0 )
    v9 = (*(__int64 (__fastcall **)(__int64, LPRECT))(*(_QWORD *)v11 + 88LL))(v11, lprc);
  sub_180008184(&v11);
  return (unsigned int)v9;
}
