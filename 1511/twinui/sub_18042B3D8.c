/*
 * XREFs of sub_18042B3D8 @ 0x18042B3D8
 * Callers:
 *     sub_18042B218 @ 0x18042B218 (sub_18042B218.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EC17C @ 0x1801EC17C (sub_1801EC17C.c)
 *     sub_1802BCD98 @ 0x1802BCD98 (sub_1802BCD98.c)
 *     sub_1804294A0 @ 0x1804294A0 (sub_1804294A0.c)
 *     sub_18042B804 @ 0x18042B804 (sub_18042B804.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18042B3D8(__int64 a1, __int64 a2, int a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v6; // r12
  HSTRING v7; // rdi
  HSTRING v8; // rsi
  __int64 v9; // rcx
  int v10; // ebx
  HSTRING v11; // r14
  __int64 v12; // rcx
  __int64 *v13; // rax
  __int64 v14; // rdi
  __int64 (__fastcall ***v16)(_QWORD, __int128 *, _QWORD *); // [rsp+30h] [rbp-61h] BYREF
  __int64 v17; // [rsp+38h] [rbp-59h] BYREF
  __int64 v18; // [rsp+40h] [rbp-51h] BYREF
  HSTRING string; // [rsp+48h] [rbp-49h] BYREF
  HSTRING v20; // [rsp+50h] [rbp-41h] BYREF
  __int64 v21; // [rsp+58h] [rbp-39h] BYREF
  __int64 v22; // [rsp+60h] [rbp-31h] BYREF
  __int64 v23; // [rsp+68h] [rbp-29h] BYREF
  _QWORD v24[2]; // [rsp+70h] [rbp-21h] BYREF
  HSTRING v25; // [rsp+80h] [rbp-11h] BYREF
  int v26; // [rsp+100h] [rbp+6Fh] BYREF

  v26 = a3;
  v24[1] = -2LL;
  v22 = a4;
  v6 = a5;
  *a5 = 0LL;
  v20 = 0LL;
  v7 = 0LL;
  v18 = 0LL;
  v8 = 0LL;
  string = 0LL;
  v10 = sub_18042B804(a1, a2, &v20);
  v11 = v20;
  if ( v10 < 0 )
    goto LABEL_15;
  v10 = sub_18042B804(v9, a2, &v18);
  if ( v10 < 0 )
  {
LABEL_14:
    v7 = (HSTRING)v18;
    goto LABEL_15;
  }
  v10 = sub_18042B804(v12, a2, &string);
  if ( v10 < 0 )
  {
    v8 = string;
    goto LABEL_14;
  }
  v17 = 0LL;
  v8 = string;
  if ( WindowsGetStringLen(string) )
  {
    v16 = 0LL;
    v13 = (__int64 *)sub_1802BCD98(&v25);
    v10 = sub_1801EC17C(*v13, (__int64 *)&v16);
    if ( v10 >= 0 )
    {
      v14 = (__int64)v16;
      sub_180008184(&v17);
      v10 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, v8, &v17);
    }
    sub_180008184((__int64 *)&v16);
  }
  v7 = (HSTRING)v18;
  if ( v10 >= 0 )
  {
    v16 = 0LL;
    v21 = v17;
    v23 = v18;
    v24[0] = v11;
    v10 = sub_1804294A0((__int64 *)&v16, &v26, &v22, v24, &v23, &v21);
    if ( v10 >= 0 )
      v10 = (**v16)(v16, &xmmword_18061F350, v6);
    sub_180008184((__int64 *)&v16);
  }
  sub_180008184(&v17);
LABEL_15:
  if ( v8 )
    WindowsDeleteString(v8);
  if ( v7 )
    WindowsDeleteString(v7);
  if ( v11 )
    WindowsDeleteString(v11);
  return (unsigned int)v10;
}
