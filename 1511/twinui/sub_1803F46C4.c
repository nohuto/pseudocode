/*
 * XREFs of sub_1803F46C4 @ 0x1803F46C4
 * Callers:
 *     sub_1803F5160 @ 0x1803F5160 (sub_1803F5160.c)
 *     sub_1803F51D0 @ 0x1803F51D0 (sub_1803F51D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F46C4(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), _DWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0;
  v10 = 0LL;
  sub_180008184(&v10);
  v6 = (**a2)(a2, &unk_180600FC0, &v10);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 776) + 64LL))(
            *(_QWORD *)(a1 + 776),
            v10) )
      *a3 = 1;
    v7 = 0;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 605, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp", v6);
  }
  sub_180008184(&v10);
  return v7;
}
