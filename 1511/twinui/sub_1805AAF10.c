/*
 * XREFs of sub_1805AAF10 @ 0x1805AAF10
 * Callers:
 *     sub_1805AA2E0 @ 0x1805AA2E0 (sub_1805AA2E0.c)
 *     sub_1805AA720 @ 0x1805AA720 (sub_1805AA720.c)
 *     sub_1805AAA40 @ 0x1805AAA40 (sub_1805AAA40.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805AAF10(__int64 a1, unsigned int a2, __int64 *a3, _DWORD *a4, _DWORD *a5, int *a6, _DWORD *a7)
{
  __int64 v9; // rax
  __int64 (__fastcall *v10)(__int64 *, _QWORD, _QWORD, int *, __int128 *, __int128 *); // rbx
  __int64 result; // rax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // [rsp+30h] [rbp-81h] BYREF
  __int64 v15; // [rsp+38h] [rbp-79h] BYREF
  _DWORD *v16; // [rsp+40h] [rbp-71h] BYREF
  _QWORD v17[2]; // [rsp+50h] [rbp-61h] BYREF
  int v18; // [rsp+60h] [rbp-51h] BYREF
  __int64 v19; // [rsp+68h] [rbp-49h]
  __int64 v20; // [rsp+70h] [rbp-41h]
  int v21; // [rsp+78h] [rbp-39h]
  int v22; // [rsp+7Ch] [rbp-35h]
  int v23; // [rsp+80h] [rbp-31h]
  int v24; // [rsp+84h] [rbp-2Dh]
  int v25; // [rsp+88h] [rbp-29h]
  int v26; // [rsp+8Ch] [rbp-25h]
  __int64 v27; // [rsp+90h] [rbp-21h]
  __int128 v28; // [rsp+98h] [rbp-19h] BYREF
  __int128 v29; // [rsp+A8h] [rbp-9h] BYREF

  v16 = a4;
  *a4 = 0;
  *a5 = 0;
  *a6 = 0;
  *a7 = 0;
  v23 = -1;
  v24 = -1;
  v9 = *a3;
  v18 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v10 = *(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, int *, __int128 *, __int128 *))(v9 + 32);
  v21 = 0;
  v25 = 0;
  v27 = 0LL;
  v22 = 1;
  v26 = 1;
  v29 = 0LL;
  v28 = 0LL;
  result = v10(a3, a2, 0LL, &v18, &v29, &v28);
  if ( (int)result >= 0 )
  {
    *v16 = 1;
    v17[0] = &v18;
    v17[1] = &v16;
    (*(void (__fastcall **)(__int64 *, char (__fastcall *)(_DWORD *, _DWORD ***), _QWORD *))(*a3 + 184))(
      a3,
      sub_1805A9BD0,
      v17);
    v13 = sub_18004C034(v12, *(_DWORD *)(a1 + 592) == 1);
    v14 = 0LL;
    v15 = 0LL;
    *a5 = (int)(float)((float)(v13 * v28) / 100.0);
    result = (*(__int64 (__fastcall **)(__int64 *, __int64 *, __int64 *))(*a3 + 240))(a3, &v14, &v15);
    if ( (int)result >= 0 )
    {
      *a6 = 100 * (int)v28 / SHIDWORD(v14);
      result = (unsigned int)(DWORD1(v29) + v15 * v29);
      *a7 = result;
    }
  }
  return result;
}
