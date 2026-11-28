/*
 * XREFs of sub_1803F44B0 @ 0x1803F44B0
 * Callers:
 *     sub_1803F4E50 @ 0x1803F4E50 (sub_1803F4E50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F44B0(_QWORD *a1)
{
  __int64 v1; // rsi
  _QWORD *v2; // r14
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v1 = a1[27];
  v2 = a1 + 109;
  sub_180008184(a1 + 109);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _DWORD *, _QWORD *))(*(_QWORD *)v1 + 112LL))(
         v1,
         a1[28],
         0x100000001LL,
         dword_1805EE458,
         v2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v2 + 224LL))(*v2, 0LL);
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 279, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp", v4);
    return v5;
  }
}
