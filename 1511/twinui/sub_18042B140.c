/*
 * XREFs of sub_18042B140 @ 0x18042B140
 * Callers:
 *     sub_18042B218 @ 0x18042B218 (sub_18042B218.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180422E54 @ 0x180422E54 (sub_180422E54.c)
 *     sub_18042B804 @ 0x18042B804 (sub_18042B804.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18042B140(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, HSTRING string)
{
  HSTRING v5; // r14
  int v6; // ebx
  HSTRING v7; // rdi
  __int64 v8; // rbx
  HSTRING v10[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+40h] BYREF
  __int64 v13; // [rsp+78h] [rbp+48h] BYREF

  v13 = a4;
  v12 = a3;
  v11 = a1;
  v10[1] = (HSTRING)-2LL;
  v5 = string;
  *(_QWORD *)string = 0LL;
  string = 0LL;
  v6 = sub_18042B804(a1, a2, &string);
  v7 = string;
  if ( v6 >= 0 )
  {
    v11 = 0LL;
    v10[0] = string;
    sub_180008184(&v11);
    v6 = sub_180422E54(&v11, v10, &v12, &v13);
    if ( v6 >= 0 )
    {
      v8 = v11;
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      *(_QWORD *)v5 = v8;
      v6 = 0;
    }
    sub_180008184(&v11);
  }
  if ( v7 )
    WindowsDeleteString(v7);
  return (unsigned int)v6;
}
