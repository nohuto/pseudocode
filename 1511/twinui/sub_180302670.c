/*
 * XREFs of sub_180302670 @ 0x180302670
 * Callers:
 *     sub_180301B0C @ 0x180301B0C (sub_180301B0C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180301F1C @ 0x180301F1C (sub_180301F1C.c)
 *     sub_180301F44 @ 0x180301F44 (sub_180301F44.c)
 */

__int64 __fastcall sub_180302670(__int64 a1, const FILETIME *a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // xmm1_8
  FILETIME FileTime1; // [rsp+28h] [rbp-58h] BYREF
  __int128 v9; // [rsp+30h] [rbp-50h]
  __int64 v10; // [rsp+40h] [rbp-40h]
  unsigned __int128 v11; // [rsp+50h] [rbp-30h] BYREF
  _SYSTEMTIME v12; // [rsp+60h] [rbp-20h] BYREF

  v5 = sub_180301F1C(a2, &v12);
  if ( v5 >= 0 )
  {
    v11 = *(unsigned __int64 *)&v12.wYear;
    v10 = 0LL;
    v9 = 0uLL;
    v5 = sub_180301F44((const SYSTEMTIME *)&v11, &FileTime1);
    if ( v5 >= 0 )
    {
      *(FILETIME *)&v9 = FileTime1;
      *((_QWORD *)&v9 + 1) = -1LL;
      LOBYTE(v10) = CompareFileTime(&FileTime1, a2) == 0;
      v6 = v10;
      *(_OWORD *)a3 = v9;
      *(_QWORD *)(a3 + 16) = v6;
    }
  }
  return (unsigned int)v5;
}
