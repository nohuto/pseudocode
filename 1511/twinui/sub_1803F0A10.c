/*
 * XREFs of sub_1803F0A10 @ 0x1803F0A10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F8C90 @ 0x1803F8C90 (sub_1803F8C90.c)
 */

__int64 __fastcall sub_1803F0A10(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, int *, __int64 *),
        __int64 a3,
        __int64 a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = 0LL;
  sub_180008184(&v12);
  v8 = (**a2)(a2, &dword_1805EE468, &v12);
  v9 = v8;
  if ( v8 >= 0 )
    v9 = sub_1803F8C90(a1 + 560, &v12, a3, a4);
  else
    sub_1800E45D0((int)retaddr, 126, (int)"shell\\twinui\\multitaskingview\\lib\\grid.cpp", v8);
  sub_180008184(&v12);
  return v9;
}
