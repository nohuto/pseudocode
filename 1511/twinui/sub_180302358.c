/*
 * XREFs of sub_180302358 @ 0x180302358
 * Callers:
 *     sub_180301B0C @ 0x180301B0C (sub_180301B0C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180301F1C @ 0x180301F1C (sub_180301F1C.c)
 *     sub_180301F6C @ 0x180301F6C (sub_180301F6C.c)
 */

__int64 __fastcall sub_180302358(__int64 a1, const FILETIME *a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  int v5; // ebx
  _QWORD *v8; // r9
  __int128 v10; // [rsp+20h] [rbp-30h]
  _SYSTEMTIME v11; // [rsp+38h] [rbp-18h] BYREF

  v5 = 0;
  v10 = 0uLL;
  if ( *(_BYTE *)(a4 + 16) )
  {
    if ( (int)sub_180301F1C(a2, &v11) >= 0
      && (int)sub_180301F6C(
                864000000000LL * (v11.wDayOfWeek + 7LL),
                (unsigned __int64)*a2,
                (unsigned __int64 *)&v11.wYear) >= 0 )
    {
      *(_QWORD *)&v10 = *(_QWORD *)&v11.wYear;
      *((_QWORD *)&v10 + 1) = *a3;
    }
    goto LABEL_7;
  }
  v5 = sub_180301F6C(0x58028E44000uLL, *(_QWORD *)a4, (unsigned __int64 *)&v11.wYear);
  if ( v5 >= 0 )
  {
    *(_QWORD *)&v10 = *(_QWORD *)&v11.wYear;
    *((_QWORD *)&v10 + 1) = *v8;
LABEL_7:
    *(_OWORD *)a5 = v10;
    *(_QWORD *)(a5 + 16) = 0x300000000LL;
  }
  return (unsigned int)v5;
}
