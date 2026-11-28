/*
 * XREFs of sub_1802C3104 @ 0x1802C3104
 * Callers:
 *     sub_1802C6B60 @ 0x1802C6B60 (sub_1802C6B60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802C3104(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  int v6; // r14d
  __int64 v7; // rdi
  int v9; // [rsp+68h] [rbp+38h] BYREF
  __int64 v10; // [rsp+70h] [rbp+40h] BYREF
  __int64 v11; // [rsp+78h] [rbp+48h] BYREF

  v11 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v9);
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    sub_180008184(&v10);
    v4 = (**(__int64 (__fastcall ***)(__int64, __int128 *, __int64 *))a2)(a2, &xmmword_1806216E8, &v10);
    if ( v4 == -2147467262 )
    {
      v4 = -2147418113;
      RoOriginateError(2147549183LL, 0LL);
      RoTransformError(2147500034LL, 2147549183LL, 0LL);
    }
    if ( v4 >= 0 )
    {
      v5 = v10;
      sub_180008184(&v11);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, &v11);
    }
    sub_180008184(&v10);
    if ( v4 >= 0 )
    {
      v6 = v9;
      v7 = v11;
      if ( *(_QWORD *)(a1 + 88) != v11 )
      {
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
        v10 = *(_QWORD *)(a1 + 88);
        *(_QWORD *)(a1 + 88) = v7;
        sub_180008184(&v10);
      }
      *(_DWORD *)(a1 + 96) = v6;
      *(_BYTE *)(a1 + 101) = 1;
      v4 = 0;
    }
  }
  sub_180008184(&v11);
  return (unsigned int)v4;
}
