/*
 * XREFs of sub_18042B5FC @ 0x18042B5FC
 * Callers:
 *     sub_18042B218 @ 0x18042B218 (sub_18042B218.c)
 * Callees:
 *     sub_180422A78 @ 0x180422A78 (sub_180422A78.c)
 *     sub_180424B90 @ 0x180424B90 (sub_180424B90.c)
 *     sub_180424D58 @ 0x180424D58 (sub_180424D58.c)
 *     sub_180429240 @ 0x180429240 (sub_180429240.c)
 *     sub_18042B804 @ 0x18042B804 (sub_18042B804.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18042B5FC(__int64 a1, __int64 a2, int a3, int a4, _QWORD *a5)
{
  _QWORD *v7; // r12
  HSTRING v8; // rbx
  HSTRING v9; // rdi
  __int64 v10; // rcx
  int v11; // r14d
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  volatile signed __int64 *v15; // r15
  HSTRING v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h] BYREF
  HSTRING string; // [rsp+50h] [rbp-20h] BYREF
  HSTRING v20[3]; // [rsp+58h] [rbp-18h] BYREF
  volatile signed __int64 *v21; // [rsp+A0h] [rbp+30h] BYREF
  int v22; // [rsp+B0h] [rbp+40h]

  v22 = a3;
  v21 = (volatile signed __int64 *)a1;
  v20[1] = (HSTRING)-2LL;
  v7 = a5;
  *a5 = 0LL;
  v17 = 0LL;
  v20[0] = 0LL;
  string = 0LL;
  v8 = 0LL;
  a5 = 0LL;
  v9 = 0LL;
  v18 = 0LL;
  v11 = sub_18042B804(a1, a2, &v17);
  if ( v11 < 0 )
    goto LABEL_14;
  v11 = sub_18042B804(v10, a2, v20);
  if ( v11 < 0 )
    goto LABEL_14;
  v11 = sub_18042B804(v12, a2, &string);
  if ( v11 < 0 )
    goto LABEL_14;
  v11 = sub_18042B804(v13, a2, &a5);
  if ( v11 < 0 )
  {
LABEL_13:
    v8 = (HSTRING)a5;
    goto LABEL_14;
  }
  v11 = sub_18042B804(v14, a2, &v18);
  if ( v11 < 0 )
  {
    v9 = (HSTRING)v18;
    goto LABEL_13;
  }
  sub_180429240((__int64 *)&v21);
  v8 = (HSTRING)a5;
  v9 = (HSTRING)v18;
  v15 = v21;
  if ( v21 )
  {
    v11 = sub_180424D58((_DWORD)v21, v22, a4, (_DWORD)v17, (__int64)v20[0], (__int64)string, (__int64)a5, v18);
    if ( v11 >= 0 )
      v11 = sub_180422A78((__int64)v15, &xmmword_18061F350, v7);
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v15 )
  {
    v21 = 0LL;
    sub_180424B90(v15);
  }
LABEL_14:
  if ( v9 )
    WindowsDeleteString(v9);
  if ( v8 )
    WindowsDeleteString(v8);
  if ( string )
    WindowsDeleteString(string);
  if ( v20[0] )
    WindowsDeleteString(v20[0]);
  if ( v17 )
    WindowsDeleteString(v17);
  return (unsigned int)v11;
}
