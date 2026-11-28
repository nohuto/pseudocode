/*
 * XREFs of sub_180302098 @ 0x180302098
 * Callers:
 *     sub_180301B0C @ 0x180301B0C (sub_180301B0C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180301F1C @ 0x180301F1C (sub_180301F1C.c)
 *     sub_180301F6C @ 0x180301F6C (sub_180301F6C.c)
 */

__int64 __fastcall sub_180302098(__int64 a1, const FILETIME *a2, _QWORD *a3, __int64 a4)
{
  int v7; // ecx
  __int128 v9; // [rsp+20h] [rbp-30h]
  __int64 v10; // [rsp+30h] [rbp-20h]
  _SYSTEMTIME v11; // [rsp+38h] [rbp-18h] BYREF

  v7 = sub_180301F1C(a2, &v11);
  if ( v7 >= 0 )
  {
    v10 = 0x200000000LL;
    v9 = 0uLL;
    if ( v11.wDayOfWeek <= 1u )
    {
      LOBYTE(v10) = 1;
LABEL_6:
      *(_OWORD *)a4 = v9;
      *(_QWORD *)(a4 + 16) = v10;
      return (unsigned int)v7;
    }
    v7 = sub_180301F6C(864000000000LL * v11.wDayOfWeek, (unsigned __int64)*a2, (unsigned __int64 *)&v11.wYear);
    if ( v7 >= 0 )
    {
      *(_QWORD *)&v9 = *(_QWORD *)&v11.wYear;
      *((_QWORD *)&v9 + 1) = *a3;
      LOBYTE(v10) = 0;
      goto LABEL_6;
    }
  }
  return (unsigned int)v7;
}
