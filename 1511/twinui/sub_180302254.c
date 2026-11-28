/*
 * XREFs of sub_180302254 @ 0x180302254
 * Callers:
 *     sub_180301B0C @ 0x180301B0C (sub_180301B0C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180301F1C @ 0x180301F1C (sub_180301F1C.c)
 *     sub_180301F44 @ 0x180301F44 (sub_180301F44.c)
 */

__int64 __fastcall sub_180302254(__int64 a1, const FILETIME *a2, __int64 *a3, __int64 *a4, __int64 a5)
{
  int v7; // ecx
  WORD v8; // ax
  __int64 v9; // rax
  __int128 v11; // [rsp+20h] [rbp-50h]
  _FILETIME v12; // [rsp+38h] [rbp-38h] BYREF
  SYSTEMTIME v13; // [rsp+40h] [rbp-30h] BYREF
  _SYSTEMTIME v14; // [rsp+50h] [rbp-20h] BYREF

  v12 = 0LL;
  v7 = sub_180301F1C(a2, &v14);
  if ( v7 >= 0 )
  {
    v13 = v14;
    if ( v14.wMonth == 1 )
    {
      v8 = 12;
      v13.wYear = v14.wYear - 1;
    }
    else
    {
      v8 = v14.wMonth - 1;
    }
    v13.wDay = 1;
    v13.wMonth = v8;
    v7 = sub_180301F44(&v13, &v12);
    if ( v7 >= 0 )
    {
      *(_FILETIME *)&v11 = v12;
      if ( *((_BYTE *)a4 + 16) )
        v9 = *a3;
      else
        v9 = *a4;
      *((_QWORD *)&v11 + 1) = v9;
      *(_OWORD *)a5 = v11;
      *(_QWORD *)(a5 + 16) = 0x500000000LL;
    }
  }
  return (unsigned int)v7;
}
