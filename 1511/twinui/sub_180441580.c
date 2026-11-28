/*
 * XREFs of sub_180441580 @ 0x180441580
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180240184 @ 0x180240184 (sub_180240184.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180441580(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  sub_180008184(&v8);
  v6 = sub_180240184(a1 + 40, (__int64)dword_1806231D0, &v8);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
  sub_180008184(&v8);
  return (unsigned int)v6;
}
