/*
 * XREFs of sub_180301FA4 @ 0x180301FA4
 * Callers:
 *     sub_180301B0C @ 0x180301B0C (sub_180301B0C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180301F1C @ 0x180301F1C (sub_180301F1C.c)
 *     sub_180301F44 @ 0x180301F44 (sub_180301F44.c)
 */

__int64 __fastcall sub_180301FA4(__int64 a1, const FILETIME *a2, const FILETIME *a3, __int64 a4)
{
  int v6; // ecx
  __int128 v8; // [rsp+20h] [rbp-60h]
  __int64 v9; // [rsp+30h] [rbp-50h]
  _FILETIME v10; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int128 v11; // [rsp+40h] [rbp-40h] BYREF
  _SYSTEMTIME v12; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int128 v13; // [rsp+60h] [rbp-20h] BYREF

  v11 = 0uLL;
  *(_QWORD *)&v12.wYear = 0LL;
  *(_QWORD *)&v12.wHour = 0LL;
  v6 = sub_180301F1C(a2, (_SYSTEMTIME *)&v11);
  if ( v6 >= 0 )
  {
    v6 = sub_180301F1C(a3, &v12);
    if ( v6 >= 0 )
    {
      v9 = 0x400000000LL;
      v8 = 0uLL;
      if ( WORD1(v11) != v12.wMonth || v12.wDay == 1 )
      {
        LOBYTE(v9) = 1;
LABEL_8:
        *(_OWORD *)a4 = v8;
        *(_QWORD *)(a4 + 16) = v9;
        return (unsigned int)v6;
      }
      v13 = v11;
      WORD3(v13) = 1;
      v6 = sub_180301F44((const SYSTEMTIME *)&v13, &v10);
      if ( v6 >= 0 )
      {
        *(_FILETIME *)&v8 = v10;
        *((FILETIME *)&v8 + 1) = *a3;
        LOBYTE(v9) = 0;
        goto LABEL_8;
      }
    }
  }
  return (unsigned int)v6;
}
