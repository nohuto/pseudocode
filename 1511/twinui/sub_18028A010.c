/*
 * XREFs of sub_18028A010 @ 0x18028A010
 * Callers:
 *     sub_18028B2B0 @ 0x18028B2B0 (sub_18028B2B0.c)
 * Callees:
 *     sub_180052040 @ 0x180052040 (sub_180052040.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18028A780 @ 0x18028A780 (sub_18028A780.c)
 *     sub_18028A990 @ 0x18028A990 (sub_18028A990.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028A010(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rbx
  char v10; // di
  _QWORD v12[3]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v13[5]; // [rsp+38h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  v12[2] = -2LL;
  try
  {
    v12[0] = __PAIR64__(a4, a5);
    sub_18028A990(v13, a3);
    v13[4] = v12[0];
    LOBYTE(v7) = byte_180761B36;
    v8 = sub_18028A780(a2, v12, v13, v7);
    v9 = *(_QWORD *)v8;
    v10 = *(_BYTE *)(v8 + 8);
    sub_180052040(v13, 1, 0LL);
    if ( !v10 )
    {
      *(_DWORD *)(v9 + 52) = a4;
      *(_DWORD *)(v9 + 48) = a5;
    }
  }
  catch ( ... )
  {
    LODWORD(v12[0]) = sub_1801F3FC0();
    sub_1801F40AC((int)retaddr, 151, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp", v12[0]);
    return LODWORD(v12[0]);
  }
  return 0LL;
}
