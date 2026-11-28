/*
 * XREFs of sub_1803B58E8 @ 0x1803B58E8
 * Callers:
 *     sub_1803B5854 @ 0x1803B5854 (sub_1803B5854.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803B58E8(__int64 a1, _QWORD *a2, _DWORD *a3, _DWORD *a4, _QWORD *a5, _QWORD *a6, _DWORD *a7)
{
  _QWORD *v7; // r15
  _QWORD *v10; // r14
  _DWORD *v11; // r12
  int v12; // ebx
  __int64 v13; // rdi
  int v14; // eax
  __int64 v15; // rdi

  v7 = a5;
  *a2 = 0LL;
  *a3 = 0;
  *a4 = 0;
  if ( v7 )
    *v7 = 0LL;
  v10 = a6;
  if ( a6 )
    *a6 = 0LL;
  v11 = a7;
  if ( a7 )
    *a7 = 0;
  a6 = 0LL;
  v12 = -2147024809;
  if ( v7 )
  {
    *v7 = 0LL;
    v13 = *(_QWORD *)(a1 + 192);
    sub_180008184((__int64 *)&a6);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v13 + 96LL))(v13, &a6);
    if ( v12 < 0 )
      goto LABEL_17;
    v12 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD **))(*a6 + 80LL))(a6, *(_QWORD *)(a1 + 200), &a5);
    if ( v12 < 0 )
      goto LABEL_17;
    v14 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, _DWORD *, _DWORD *, _QWORD *, _DWORD *))(*a6 + 176LL))(
            a6,
            (unsigned int)a5,
            64LL,
            a3,
            a4,
            v7,
            v11);
  }
  else
  {
    if ( !v10 )
      goto LABEL_17;
    *v10 = 0LL;
    v15 = *(_QWORD *)(a1 + 192);
    sub_180008184((__int64 *)&a6);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v15 + 104LL))(v15, &a6);
    if ( v12 < 0 )
      goto LABEL_17;
    v12 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD **))(*a6 + 80LL))(a6, *(_QWORD *)(a1 + 200), &a5);
    if ( v12 < 0 )
      goto LABEL_17;
    v14 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, _DWORD *, _DWORD *, _QWORD *, _DWORD *))(*a6 + 184LL))(
            a6,
            (unsigned int)a5,
            64LL,
            a3,
            a4,
            v10,
            v11);
  }
  v12 = v14;
  if ( v14 >= 0 )
    v12 = (*(__int64 (__fastcall **)(_QWORD *, const __int64 *, _QWORD *))*a6)(a6, &qword_180621D58, a2);
LABEL_17:
  sub_180008184((__int64 *)&a6);
  return (unsigned int)v12;
}
