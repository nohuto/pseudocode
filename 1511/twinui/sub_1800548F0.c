/*
 * XREFs of sub_1800548F0 @ 0x1800548F0
 * Callers:
 *     sub_180054200 @ 0x180054200 (sub_180054200.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180051840 @ 0x180051840 (sub_180051840.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800548F0(__int64 a1, int a2)
{
  HWND v3; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = (HWND)a2;
  v10 = 0LL;
  if ( (int)sub_180051840((_QWORD *)(a1 + 112), &v10) < 0 )
  {
    SetWindowLongPtrW(v3, -8, *(_QWORD *)(a1 + 80));
    if ( GetWindowLongPtrW(v3, -8) == *(_QWORD *)(a1 + 80) )
      goto LABEL_3;
    v5 = -2147467259;
    v7 = 2147500037LL;
    v8 = 110LL;
LABEL_8:
    sub_1800E45D0(retaddr, v8, "shell\\twinui\\applicationhost\\applicationhost.cpp", v7);
    goto LABEL_4;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)v10 + 88LL))(v10, v3);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = (unsigned int)v4;
    v8 = 105LL;
    goto LABEL_8;
  }
LABEL_3:
  v5 = 0;
LABEL_4:
  sub_180008184(&v10);
  return v5;
}
