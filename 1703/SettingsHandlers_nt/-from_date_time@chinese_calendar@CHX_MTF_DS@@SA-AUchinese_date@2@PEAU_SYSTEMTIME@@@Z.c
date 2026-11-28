/*
 * XREFs of ?from_date_time@chinese_calendar@CHX_MTF_DS@@SA?AUchinese_date@2@PEAU_SYSTEMTIME@@@Z @ 0x180161274
 * Callers:
 *     _lambda_663327f4e758d1402bc3125afb2df594_::operator() @ 0x180132C68 (_lambda_663327f4e758d1402bc3125afb2df594_--operator().c)
 *     _lambda_6c8d76ff8500d97f171be761cb154296_::operator() @ 0x180132D44 (_lambda_6c8d76ff8500d97f171be761cb154296_--operator().c)
 *     _lambda_84d4220da30b75ea52f177bf1d6a7cf8_::operator() @ 0x180132E38 (_lambda_84d4220da30b75ea52f177bf1d6a7cf8_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?days_minus@chinese_calendar@CHX_MTF_DS@@SAHPEAU_SYSTEMTIME@@0@Z @ 0x1801603A4 (-days_minus@chinese_calendar@CHX_MTF_DS@@SAHPEAU_SYSTEMTIME@@0@Z.c)
 */

__int64 __fastcall CHX_MTF_DS::chinese_calendar::from_date_time(struct _SYSTEMTIME *a1)
{
  WORD wYear; // dx
  WORD v3; // bx
  __int64 v4; // rcx
  __int64 v5; // rsi
  unsigned __int16 v6; // bx
  unsigned __int16 v7; // r8
  unsigned __int16 v8; // dx
  unsigned __int16 v9; // dx
  __int64 v11; // [rsp+20h] [rbp-40h]
  struct _SYSTEMTIME v12; // [rsp+28h] [rbp-38h] BYREF
  struct _SYSTEMTIME v13; // [rsp+38h] [rbp-28h] BYREF
  struct _SYSTEMTIME v14; // [rsp+48h] [rbp-18h] BYREF

  *(_QWORD *)&v13.wMonth = 0x1300000000LL;
  *(_QWORD *)&v14.wMonth = 0x1C00000000LL;
  *(_DWORD *)&v13.wMinute = 0;
  v13.wMilliseconds = 0;
  *(_DWORD *)&v14.wMinute = 0;
  v14.wMilliseconds = 0;
  *(_DWORD *)&v13.wYear = 132972;
  *(_DWORD *)&v14.wYear = 67637;
  HIWORD(v11) = 0;
  if ( (int)CHX_MTF_DS::chinese_calendar::days_minus(a1, &v13) >= 0 )
  {
    if ( (int)CHX_MTF_DS::chinese_calendar::days_minus(a1, &v14) <= 0 )
    {
      wYear = a1->wYear;
      v12.wHour = a1->wHour;
      v12.wMinute = a1->wMinute;
      v12.wSecond = a1->wSecond;
      v12.wMilliseconds = a1->wMilliseconds;
      if ( wYear == 2101 )
      {
        v3 = 2100;
      }
      else
      {
        v3 = wYear;
        v12.wYear = wYear;
        v4 = wYear - 1900;
        v12.wMonth = (WORD)(&CHX_MTF_DS::chinese_year_info)[v4 + 1];
        v12.wDay = (WORD)(&CHX_MTF_DS::chinese_year_info)[v4 + 2];
        if ( (int)CHX_MTF_DS::chinese_calendar::days_minus(a1, &v12) < 0 )
          --v3;
      }
      v12.wYear = v3;
      v5 = v3 - 1900;
      LOWORD(v11) = v3;
      v6 = 1;
      WORD1(v11) = 1;
      v12.wMonth = (WORD)(&CHX_MTF_DS::chinese_year_info)[v5 + 1];
      v12.wDay = (WORD)(&CHX_MTF_DS::chinese_year_info)[v5 + 2];
      v7 = CHX_MTF_DS::chinese_calendar::days_minus(a1, &v12) + 1;
      BYTE6(v11) = 0;
      WORD2(v11) = v7;
      v8 = (SLOWORD((&CHX_MTF_DS::chinese_year_info)[v5 + 3]) < 0) + 29;
      if ( v7 > v8 )
      {
        do
        {
          v7 -= v8;
          ++v6;
          WORD2(v11) = v7;
          v8 = (((__int64)(&CHX_MTF_DS::chinese_year_info)[v5 + 3] & (0x8000u >> (v6 - 1))) != 0) + 29;
        }
        while ( v7 > v8 );
        WORD1(v11) = v6;
      }
      v9 = (unsigned __int16)(&CHX_MTF_DS::chinese_year_info)[v5];
      if ( v9 )
      {
        if ( v6 == v9 + 1 )
        {
          BYTE6(v11) = 1;
        }
        else if ( v6 <= v9 )
        {
          return v11;
        }
        WORD1(v11) = v6 - 1;
      }
    }
    else
    {
      LODWORD(v11) = 788532;
      WORD2(v11) = 29;
    }
  }
  else
  {
    LODWORD(v11) = 67436;
    WORD2(v11) = 1;
  }
  return v11;
}
