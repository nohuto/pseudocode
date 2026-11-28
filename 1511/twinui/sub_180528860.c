/*
 * XREFs of sub_180528860 @ 0x180528860
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180528AF0 @ 0x180528AF0 (sub_180528AF0.c)
 */

__int64 __fastcall sub_180528860(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  sub_180008184(&v8);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 336LL))(a2, &v8) < 0
    || (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 88LL))(
         *(_QWORD *)(a1 + 64),
         a2,
         v8) )
  {
    v5 = 0;
  }
  else
  {
    v4 = sub_180528AF0(a1, v8);
    v5 = v4;
    if ( v4 < 0 )
      sub_1800E45D0((int)retaddr, 476, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v4);
  }
  sub_180008184(&v8);
  return v5;
}
