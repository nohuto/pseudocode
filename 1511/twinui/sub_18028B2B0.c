/*
 * XREFs of sub_18028B2B0 @ 0x18028B2B0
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
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180289F1C @ 0x180289F1C (sub_180289F1C.c)
 *     sub_18028A010 @ 0x18028A010 (sub_18028A010.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18028B2B0(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rdi
  int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // [rsp+30h] [rbp-88h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-80h] BYREF
  LPWSTR lpsz; // [rsp+40h] [rbp-78h] BYREF
  DWORD cchLength[2]; // [rsp+48h] [rbp-70h]
  __int64 v21; // [rsp+50h] [rbp-68h]
  __int64 v22; // [rsp+58h] [rbp-60h]
  _QWORD v23[4]; // [rsp+60h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+0h]

  v22 = -2LL;
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 208LL))(a2, &v18);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0((int)retaddr, 61, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp", v8);
    return v9;
  }
  if ( (a4 & 1) != 0 )
  {
    v17 = a2;
    sub_180007414(&v17);
    v12 = sub_180289F1C(v11, a1 + 80, &v17, a3, v18);
    if ( v12 < 0 )
      sub_180145174((int)retaddr, 67, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp", v12);
    sub_180008184(&v17);
  }
  if ( (a4 & 2) != 0 )
  {
    lpsz = 0LL;
    *(_QWORD *)cchLength = 0LL;
    v21 = 0LL;
    sub_1800C57DC((__int64)&lpsz);
    v13 = -1LL;
    *(_QWORD *)cchLength = -1LL;
    v21 = -1LL;
    v14 = (*(__int64 (__fastcall **)(__int64, LPWSTR *))(*(_QWORD *)a2 + 112LL))(a2, &lpsz);
    v9 = v14;
    if ( v14 < 0 )
    {
      sub_1800E45D0((int)retaddr, 74, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp", v14);
LABEL_19:
      sub_1800C57DC((__int64)&lpsz);
      return v9;
    }
    sub_1800C5BEC(&lpsz);
    CharLowerBuffW(lpsz, cchLength[0]);
    v23[3] = 7LL;
    v23[2] = 0LL;
    LOWORD(v23[0]) = 0;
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
      sub_1800520A8(v23, (unsigned __int64)lpsz, v13);
    }
    catch ( ... )
    {
      LODWORD(v17) = sub_1801F3FC0();
      sub_1801F40AC((int)retaddr, 81, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp", v17);
      sub_180052040(v23, 1, 0LL);
      v9 = v17;
      goto LABEL_19;
    }
    v16 = sub_18028A010(v15, a1 + 16, (__int64)v23, a3, v18);
    v9 = v16;
    if ( v16 < 0 )
    {
      sub_1800E45D0((int)retaddr, 83, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp", v16);
      sub_180052040(v23, 1, 0LL);
      goto LABEL_19;
    }
    sub_180052040(v23, 1, 0LL);
    sub_1800C57DC((__int64)&lpsz);
  }
  return 0LL;
}
