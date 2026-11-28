/*
 * XREFs of sub_18042A0F0 @ 0x18042A0F0
 * Callers:
 *     sub_180416B50 @ 0x180416B50 (sub_180416B50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180429734 @ 0x180429734 (sub_180429734.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18042A0F0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, _DWORD *, _QWORD *); // [rsp+50h] [rbp+18h] BYREF

  v6 = a1;
  *a3 = 0LL;
  v7 = 0LL;
  sub_180008184((__int64 *)&v7);
  v4 = sub_180429734(&v7, &v6);
  if ( v4 >= 0 )
    v4 = (**v7)(v7, dword_1806C94B8, a3);
  sub_180008184((__int64 *)&v7);
  return (unsigned int)v4;
}
