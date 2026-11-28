/*
 * XREFs of sub_1803F457C @ 0x1803F457C
 * Callers:
 *     sub_1803F4E50 @ 0x1803F4E50 (sub_1803F4E50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F4A50 @ 0x1803F4A50 (sub_1803F4A50.c)
 *     sub_1803F4D64 @ 0x1803F4D64 (sub_1803F4D64.c)
 */

__int64 __fastcall sub_1803F457C(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rbp
  __int64 v5; // rbx
  __int64 v6; // r14
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (__int64 *)(a1 + 888);
  sub_180008184((__int64 *)(a1 + 888));
  v5 = *a2;
  v6 = *(_QWORD *)(a1 + 216);
  sub_180008184(v2);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD *, __int64 *))(*(_QWORD *)v6 + 72LL))(
         v6,
         *(_QWORD *)(a1 + 224),
         v5,
         1LL,
         dword_1805EE458,
         v2);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 308;
LABEL_3:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp", v7);
    return v8;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 872) + 144LL))(
         *(_QWORD *)(a1 + 872),
         0LL,
         0LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 309;
    goto LABEL_3;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 824) + 144LL))(
         *(_QWORD *)(a1 + 824),
         0LL,
         0LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 310;
    goto LABEL_3;
  }
  sub_1803F4A50(a1);
  sub_1803F4D64(a1);
  *(_QWORD *)(a1 + 880) = *a2;
  return 0LL;
}
