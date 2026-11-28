/*
 * XREFs of sub_18028AFA0 @ 0x18028AFA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180052040 @ 0x180052040 (sub_180052040.c)
 *     sub_1800520A8 @ 0x1800520A8 (sub_1800520A8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180236810 @ 0x180236810 (sub_180236810.c)
 *     sub_18028AD68 @ 0x18028AD68 (sub_18028AD68.c)
 *     sub_18028AD9C @ 0x18028AD9C (sub_18028AD9C.c)
 *     sub_18028B8F4 @ 0x18028B8F4 (sub_18028B8F4.c)
 *     sub_18028B930 @ 0x18028B930 (sub_18028B930.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18028AFA0(_QWORD *a1, volatile signed __int32 *a2, __int64 a3, int *a4)
{
  __int64 **v8; // rdi
  __int64 v9; // r14
  __int64 *i; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdi
  int v14; // eax
  unsigned int v15; // ebx
  __int64 **v16; // rdi
  __int64 v17; // rsi
  __int64 *j; // rbx
  __int64 v19; // rcx
  __int64 v20; // rcx
  volatile signed __int32 *v22; // [rsp+20h] [rbp-98h] BYREF
  LPWSTR lpsz; // [rsp+28h] [rbp-90h] BYREF
  DWORD cchLength[2]; // [rsp+30h] [rbp-88h]
  __int64 v25; // [rsp+38h] [rbp-80h]
  _QWORD v26[2]; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v27[4]; // [rsp+50h] [rbp-68h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+0h]

  v26[1] = -2LL;
  *a4 = 0;
  v22 = a2;
  sub_180007414(&v22);
  v8 = (__int64 **)(a1 + 10);
  v9 = sub_18028B8F4(a1 + 10, &v22);
  for ( i = *(__int64 **)(a1[12] + 16 * v9); i != (__int64 *)*sub_180236810(a1 + 10, v26, v9); i = (__int64 *)*i )
  {
    if ( !sub_18028AD68(v11, (volatile signed __int32 **)i + 2, &v22) )
    {
      if ( !sub_18028AD68(v12, &v22, (volatile signed __int32 **)i + 2) )
        goto LABEL_7;
      break;
    }
  }
  i = *v8;
LABEL_7:
  sub_180008184((__int64 *)&v22);
  if ( i != *v8 )
  {
    *a4 = MulDiv(*((_DWORD *)i + 7), *(_DWORD *)(a3 + 16), *((_DWORD *)i + 6));
    return 0LL;
  }
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v25 = 0LL;
  sub_1800C57DC((__int64)&lpsz);
  v13 = -1LL;
  *(_QWORD *)cchLength = -1LL;
  v25 = -1LL;
  v14 = (*(__int64 (__fastcall **)(volatile signed __int32 *, LPWSTR *))(*(_QWORD *)a2 + 112LL))(a2, &lpsz);
  v15 = v14;
  if ( v14 >= 0 )
  {
    sub_1800C5BEC(&lpsz);
    CharLowerBuffW(lpsz, cchLength[0]);
    v27[3] = 7LL;
    v27[2] = 0LL;
    LOWORD(v27[0]) = 0;
    try
    {
      if ( *lpsz )
      {
        do
          ++v13;
        while ( lpsz[v13] );
      }
      else
      {
        v13 = 0LL;
      }
      sub_1800520A8(v27, (unsigned __int64)lpsz, v13);
    }
    catch ( ... )
    {
      LODWORD(v22) = sub_1801F3FC0();
      sub_1801F40AC(
        (int)retaddr,
        113,
        (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
        (int)v22);
      sub_180052040(v27, 1, 0LL);
      sub_1800C57DC((__int64)&lpsz);
      return (unsigned int)v22;
    }
    v16 = (__int64 **)(a1 + 2);
    v17 = sub_18028B930(a1 + 2, v27);
    for ( j = *(__int64 **)(a1[4] + 16 * v17); j != (__int64 *)*sub_180236810(a1 + 2, v26, v17); j = (__int64 *)*j )
    {
      if ( !sub_18028AD9C(v19, j + 2, v27) )
      {
        if ( !sub_18028AD9C(v20, v27, j + 2) )
          goto LABEL_22;
        break;
      }
    }
    j = *v16;
LABEL_22:
    if ( j != *v16 )
    {
      *a4 = MulDiv(*((_DWORD *)j + 13), *(_DWORD *)(a3 + 16), *((_DWORD *)j + 12));
      sub_180052040(v27, 1, 0LL);
      sub_1800C57DC((__int64)&lpsz);
      return 0LL;
    }
    sub_180052040(v27, 1, 0LL);
    v15 = -2147023728;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 106, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp", v14);
  }
  sub_1800C57DC((__int64)&lpsz);
  return v15;
}
