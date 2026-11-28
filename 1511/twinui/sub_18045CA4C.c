/*
 * XREFs of sub_18045CA4C @ 0x18045CA4C
 * Callers:
 *     sub_1804551F0 @ 0x1804551F0 (sub_1804551F0.c)
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18045CA4C(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  void *v6; // r8
  void *v7; // rax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  void *v10; // [rsp+48h] [rbp+10h] BYREF

  v9 = a1;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v9);
  if ( v5 >= 0 )
  {
    v6 = 0LL;
    v10 = 0LL;
    if ( is_mul_ok((unsigned int)v9, 8uLL) )
    {
      v5 = sub_18004A584((unsigned int)v9, 1, 8LL * (unsigned int)v9, &v10);
      if ( v5 < 0
        || (v5 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, __int64))a2)(a2, dword_1805EF050, a3), v5 < 0) )
      {
        v6 = v10;
      }
      else
      {
        *(_DWORD *)(a3 + 8) = v9;
        v7 = v10;
        v6 = 0LL;
        v10 = 0LL;
        *(_QWORD *)(a3 + 16) = v7;
      }
    }
    else
    {
      v5 = -2147024362;
    }
    v10 = 0LL;
    CoTaskMemFree(v6);
  }
  return (unsigned int)v5;
}
