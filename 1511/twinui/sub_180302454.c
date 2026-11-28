/*
 * XREFs of sub_180302454 @ 0x180302454
 * Callers:
 *     sub_180301B0C @ 0x180301B0C (sub_180301B0C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180301F1C @ 0x180301F1C (sub_180301F1C.c)
 *     sub_180301F44 @ 0x180301F44 (sub_180301F44.c)
 *     sub_18052A270 @ 0x18052A270 (sub_18052A270.c)
 */

__int64 __fastcall sub_180302454(__int64 a1, const FILETIME *a2, _QWORD *a3, __int64 a4, _QWORD *a5)
{
  int v7; // edx
  _FILETIME v8; // rbx
  _QWORD *v9; // rax
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // r8
  __int128 v15; // [rsp+28h] [rbp-41h]
  __int128 v16; // [rsp+28h] [rbp-41h]
  __int64 v17; // [rsp+38h] [rbp-31h]
  _FILETIME v18; // [rsp+40h] [rbp-29h] BYREF
  _FILETIME v19; // [rsp+48h] [rbp-21h] BYREF
  SYSTEMTIME v20; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int128 v21; // [rsp+68h] [rbp-1h] BYREF
  unsigned __int128 v22; // [rsp+78h] [rbp+Fh] BYREF

  v22 = 0uLL;
  v7 = sub_180301F1C(a2, (_SYSTEMTIME *)&v22);
  if ( v7 >= 0 )
  {
    v21 = v22;
    v8 = 0LL;
    LOWORD(v21) = v22 - 1;
    if ( (unsigned __int16)(v22 - 1) >= 0x7DCu )
    {
      do
      {
        if ( v7 < 0 )
          break;
        WORD1(v21) = 1;
        WORD3(v21) = 1;
        v7 = sub_180301F44((const SYSTEMTIME *)&v21, &v18);
        if ( v7 >= 0 )
        {
          *(_FILETIME *)&v15 = v18;
          HIDWORD(v17) = 7;
          LOBYTE(v17) = 0;
          if ( (unsigned __int16)v21 == (unsigned __int16)v22 - 1 )
          {
            v9 = (_QWORD *)a4;
            if ( *(_BYTE *)(a4 + 16) )
              v9 = a3;
            *((_QWORD *)&v15 + 1) = *v9;
          }
          else
          {
            *((_FILETIME *)&v15 + 1) = v8;
          }
          v10 = a5[1];
          v7 = 0;
          if ( v10 != a5[3] || (v7 = sub_18052A270(a5, v10 + 1), v7 >= 0) )
          {
            ++a5[1];
            v11 = *a5 + 8 * (3LL * a5[1] - 3);
            if ( v11 )
            {
              *(_OWORD *)v11 = v15;
              *(_QWORD *)(v11 + 16) = v17;
            }
          }
        }
        v8 = v18;
        LOWORD(v21) = v21 - 1;
      }
      while ( (unsigned __int16)v21 >= 0x7DCu );
    }
    *(_DWORD *)&v20.wYear = 67137;
    *(_QWORD *)&v20.wDayOfWeek = 0x10000LL;
    *(_DWORD *)&v20.wSecond = 0;
    v7 = sub_180301F44(&v20, &v19);
    if ( v7 >= 0 )
    {
      v7 = 0;
      *(_FILETIME *)&v16 = v19;
      v12 = a5[1];
      HIDWORD(v17) = 8;
      LOBYTE(v17) = 0;
      *((_FILETIME *)&v16 + 1) = v8;
      if ( v12 != a5[3] || (v7 = sub_18052A270(a5, v12 + 1), v7 >= 0) )
      {
        ++a5[1];
        v13 = *a5 + 8 * (3LL * a5[1] - 3);
        if ( v13 )
        {
          *(_OWORD *)v13 = v16;
          *(_QWORD *)(v13 + 16) = v17;
        }
      }
    }
  }
  return (unsigned int)v7;
}
