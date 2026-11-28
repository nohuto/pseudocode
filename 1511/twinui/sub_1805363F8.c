/*
 * XREFs of sub_1805363F8 @ 0x1805363F8
 * Callers:
 *     sub_180536998 @ 0x180536998 (sub_180536998.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805363A4 @ 0x1805363A4 (sub_1805363A4.c)
 */

__int64 __fastcall sub_1805363F8(__int64 a1, int a2, _DWORD *a3)
{
  int v4; // eax
  __int64 v6; // rsi
  int v8; // ebx
  __int64 v9; // rdx
  __int64 *v10; // rbx
  __int64 *v12; // [rsp+60h] [rbp+30h] BYREF
  __int64 v13; // [rsp+70h] [rbp+40h]

  v4 = a3[2] - *a3;
  v6 = *(_QWORD *)(a1 + 48);
  v12 = 0LL;
  LODWORD(v13) = v4;
  HIDWORD(v13) = a3[3] - a3[1];
  sub_180008184((__int64 *)&v12);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _DWORD *, __int64 **))(*(_QWORD *)v6 + 72LL))(
         v6,
         *(_QWORD *)(a1 + 56),
         v13,
         0LL,
         dword_1805EE458,
         &v12);
  if ( v8 >= 0 )
  {
    sub_1805363A4(a1, v12, a2);
    (*(void (__fastcall **)(__int64 *, _DWORD *, _QWORD, _QWORD))(*v12 + 24))(v12, a3, 0LL, 0LL);
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD))(*v12 + 32))(v12, v9, 0LL, 0LL);
    v10 = (__int64 *)(a1 + 240);
    if ( a2 )
      v10 = (__int64 *)(a1 + 248);
    sub_180008184(v10);
    sub_180007414(&v12);
    *v10 = (__int64)v12;
    v8 = 0;
  }
  sub_180008184((__int64 *)&v12);
  return (unsigned int)v8;
}
