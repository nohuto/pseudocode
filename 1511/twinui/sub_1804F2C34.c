/*
 * XREFs of sub_1804F2C34 @ 0x1804F2C34
 * Callers:
 *     sub_1804EA220 @ 0x1804EA220 (sub_1804EA220.c)
 *     sub_1804F7C34 @ 0x1804F7C34 (sub_1804F7C34.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180113D20 @ 0x180113D20 (sub_180113D20.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803CC878 @ 0x1803CC878 (sub_1803CC878.c)
 *     sub_1804F25E4 @ 0x1804F25E4 (sub_1804F25E4.c)
 */

__int64 __fastcall sub_1804F2C34(int a1, HSTRING a2)
{
  int v3; // esi
  __int64 v4; // rbx
  int v5; // edx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING v14; // [rsp+48h] [rbp+10h] BYREF
  __int64 v15; // [rsp+50h] [rbp+18h] BYREF

  v14 = a2;
  v3 = 0;
  if ( !WindowsIsStringEmpty(a2) )
  {
    sub_1803CC878(&v15);
    v4 = v15;
    if ( !v15 )
    {
      v3 = -2147024882;
      v5 = 34;
LABEL_8:
      sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp", v3);
      return (unsigned int)v3;
    }
    v6 = sub_180113D20((HSTRING *)(v15 + 8), &v14);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v11 = a1;
      v12 = v4;
      sub_180007414(&v12);
      v3 = sub_1804F25E4(v8, v7, v9, (__int64)&v11);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      if ( v3 < 0 )
      {
        v5 = 56;
        goto LABEL_8;
      }
    }
    else
    {
      sub_1800E45D0((int)retaddr, 35, (int)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp", v6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return (unsigned int)v3;
}
