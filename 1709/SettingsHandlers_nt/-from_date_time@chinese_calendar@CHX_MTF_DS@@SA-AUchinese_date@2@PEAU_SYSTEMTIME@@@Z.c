/*
 * XREFs of ?from_date_time@chinese_calendar@CHX_MTF_DS@@SA?AUchinese_date@2@PEAU_SYSTEMTIME@@@Z @ 0x18011C5F4
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_663327f4e758d1402bc3125afb2df594__0__std::allocator_std::_Func_class_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180118A10 (std--_Func_impl_std--_Callable_obj__lambda_663327f4e758d1402bc3125afb2df594__0__std_ea_180118A10.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_6c8d76ff8500d97f171be761cb154296__0__std::allocator_std::_Func_class_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180118AF0 (std--_Func_impl_std--_Callable_obj__lambda_6c8d76ff8500d97f171be761cb154296__0__std_ea_180118AF0.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_84d4220da30b75ea52f177bf1d6a7cf8__0__std::allocator_std::_Func_class_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180118BF0 (std--_Func_impl_std--_Callable_obj__lambda_84d4220da30b75ea52f177bf1d6a7cf8__0__std_ea_180118BF0.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?days_minus@chinese_calendar@CHX_MTF_DS@@SAHPEAU_SYSTEMTIME@@0@Z @ 0x18011B3C8 (-days_minus@chinese_calendar@CHX_MTF_DS@@SAHPEAU_SYSTEMTIME@@0@Z.c)
 */

__int64 __fastcall CHX_MTF_DS::chinese_calendar::from_date_time(struct _SYSTEMTIME *a1)
{
  WORD wYear; // ax
  WORD v3; // bx
  __int64 v4; // rsi
  unsigned __int16 v5; // bx
  __int16 v6; // ax
  __int16 v7; // r10
  unsigned __int16 v8; // r8
  unsigned __int16 v9; // cx
  unsigned __int16 v10; // dx
  __int64 v12; // [rsp+20h] [rbp-40h]
  struct _SYSTEMTIME v13; // [rsp+28h] [rbp-38h] BYREF
  struct _SYSTEMTIME v14; // [rsp+38h] [rbp-28h] BYREF
  struct _SYSTEMTIME v15; // [rsp+48h] [rbp-18h] BYREF

  *(_QWORD *)&v14.wMonth = 0x1300000000LL;
  *(_QWORD *)&v15.wMonth = 0x1C00000000LL;
  *(_DWORD *)&v14.wMinute = 0;
  v14.wMilliseconds = 0;
  *(_DWORD *)&v15.wMinute = 0;
  v15.wMilliseconds = 0;
  *(_DWORD *)&v14.wYear = 132972;
  *(_DWORD *)&v15.wYear = 67637;
  HIWORD(v12) = 0;
  if ( (int)CHX_MTF_DS::chinese_calendar::days_minus(a1, &v14) >= 0 )
  {
    if ( (int)CHX_MTF_DS::chinese_calendar::days_minus(a1, &v15) <= 0 )
    {
      v13.wHour = a1->wHour;
      v13.wMinute = a1->wMinute;
      v13.wSecond = a1->wSecond;
      v13.wMilliseconds = a1->wMilliseconds;
      wYear = a1->wYear;
      if ( a1->wYear == 2101 )
      {
        v3 = 2100;
      }
      else
      {
        v3 = a1->wYear;
        v13.wYear = a1->wYear;
        v13.wMonth = (WORD)(&CHX_MTF_DS::chinese_year_info)[wYear - 1899 - 3];
        v13.wDay = (WORD)(&CHX_MTF_DS::chinese_year_info)[wYear - 1899 - 2];
        if ( (int)CHX_MTF_DS::chinese_calendar::days_minus(a1, &v13) < 0 )
          --v3;
      }
      v4 = v3;
      v13.wYear = v3;
      LOWORD(v12) = v3;
      v5 = 1;
      WORD1(v12) = 1;
      v13.wMonth = (WORD)(&CHX_MTF_DS::chinese_year_info)[v4 - 1899 - 3];
      v13.wDay = (WORD)(&CHX_MTF_DS::chinese_year_info)[v4 - 1899 - 2];
      v6 = CHX_MTF_DS::chinese_calendar::days_minus(a1, &v13);
      v7 = (__int16)(&CHX_MTF_DS::chinese_year_info)[v4 - 1899 - 1];
      v8 = v6 + 1;
      BYTE6(v12) = 0;
      WORD2(v12) = v6 + 1;
      v9 = ((v7 >> 15) & 1) + 29;
      if ( (unsigned __int16)(v6 + 1) > v9 )
      {
        do
        {
          v8 -= v9;
          ++v5;
          WORD2(v12) = v8;
          v9 = (((unsigned __int16)v7 & (0x8000u >> (v5 - 1))) != 0) + 29;
        }
        while ( v8 > v9 );
        WORD1(v12) = v5;
      }
      v10 = (unsigned __int16)(&CHX_MTF_DS::chinese_year_info)[v4 - 1900];
      if ( v10 )
      {
        if ( v5 == v10 + 1 )
        {
          BYTE6(v12) = 1;
        }
        else if ( v5 <= v10 )
        {
          return v12;
        }
        WORD1(v12) = v5 - 1;
      }
    }
    else
    {
      LODWORD(v12) = 788532;
      WORD2(v12) = 29;
    }
  }
  else
  {
    LODWORD(v12) = 67436;
    WORD2(v12) = 1;
  }
  return v12;
}
