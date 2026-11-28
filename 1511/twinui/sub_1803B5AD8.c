/*
 * XREFs of sub_1803B5AD8 @ 0x1803B5AD8
 * Callers:
 *     sub_1803B5854 @ 0x1803B5854 (sub_1803B5854.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803B5AD8(__int64 a1, _QWORD *a2, _DWORD *a3, _DWORD *a4, _QWORD *a5, _QWORD *a6, _DWORD *a7)
{
  _DWORD *v7; // rax
  _QWORD *v9; // r15
  _QWORD *v11; // r14
  bool v12; // zf
  int v13; // ebx
  unsigned int v14; // r12d
  __int64 v15; // rdi
  int v16; // eax
  __int64 v17; // rdi

  v7 = a7;
  v9 = a5;
  *a2 = 0LL;
  *a3 = 0;
  *a4 = 0;
  *v7 = 0;
  if ( v9 )
    *v9 = 0LL;
  v11 = a6;
  if ( a6 )
    *a6 = 0LL;
  v12 = *(_DWORD *)(a1 + 212) == 2;
  v13 = -2147024809;
  a6 = 0LL;
  if ( v12 )
  {
    v14 = 128;
  }
  else
  {
    v14 = 256;
    if ( *(_DWORD *)(a1 + 220) == 3 )
      v14 = 512;
  }
  if ( v9 )
  {
    *v9 = 0LL;
    v15 = *(_QWORD *)(a1 + 192);
    sub_180008184((__int64 *)&a6);
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v15 + 48LL))(v15, &a6);
    if ( v13 < 0 )
      goto LABEL_19;
    v13 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD **))(*a6 + 80LL))(a6, *(_QWORD *)(a1 + 200), &a5);
    if ( v13 < 0 )
      goto LABEL_19;
    v16 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD, _DWORD *, _DWORD *, _QWORD *, _DWORD *))(*a6 + 192LL))(
            a6,
            (unsigned int)a5,
            v14,
            a3,
            a4,
            v9,
            a7);
  }
  else
  {
    if ( !v11 )
      goto LABEL_19;
    *v11 = 0LL;
    v17 = *(_QWORD *)(a1 + 192);
    sub_180008184((__int64 *)&a6);
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v17 + 56LL))(v17, &a6);
    if ( v13 < 0 )
      goto LABEL_19;
    v13 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD **))(*a6 + 80LL))(a6, *(_QWORD *)(a1 + 200), &a5);
    if ( v13 < 0 )
      goto LABEL_19;
    v16 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD, _DWORD *, _DWORD *, _QWORD *, _DWORD *))(*a6 + 200LL))(
            a6,
            (unsigned int)a5,
            v14,
            a3,
            a4,
            v11,
            a7);
  }
  v13 = v16;
  if ( v16 >= 0 )
    v13 = (*(__int64 (__fastcall **)(_QWORD *, const __int64 *, _QWORD *))*a6)(a6, &qword_180621D58, a2);
LABEL_19:
  sub_180008184((__int64 *)&a6);
  return (unsigned int)v13;
}
