/*
 * XREFs of ?_GetDate@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z @ 0x1800B8C24
 * Callers:
 *     ?_SendEmail@CDirectAccessListener@DataModel@SystemSettings@@AEBAXQEBG@Z @ 0x1800B94F0 (-_SendEmail@CDirectAccessListener@DataModel@SystemSettings@@AEBAXQEBG@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180070D48 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_GetDate(WCHAR *this, unsigned __int16 **a2)
{
  int DateFormat; // eax
  unsigned __int64 v4; // rcx
  int v5; // edi
  int v6; // ebx
  LPWSTR v7; // rdi
  unsigned __int16 *v8; // rax
  signed int v9; // eax
  signed int LastError; // eax
  int cchDate; // [rsp+28h] [rbp-30h]
  LPWSTR lpDateStr; // [rsp+60h] [rbp+8h] BYREF

  lpDateStr = this;
  *a2 = 0LL;
  DateFormat = GetDateFormatEx(0LL, 1u, 0LL, 0LL, 0LL, 0, 0LL);
  v5 = DateFormat;
  if ( DateFormat <= 0 )
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    lpDateStr = 0LL;
    v6 = _AllocArray<unsigned short,CTCoAllocPolicy>(v4, 1LL, DateFormat, &lpDateStr);
    if ( v6 < 0 )
    {
      v7 = lpDateStr;
    }
    else
    {
      cchDate = v5;
      v7 = lpDateStr;
      if ( GetDateFormatEx(0LL, 1u, 0LL, 0LL, lpDateStr, cchDate, 0LL) <= 0 )
      {
        v9 = GetLastError();
        v6 = v9;
        if ( v9 > 0 )
          v6 = (unsigned __int16)v9 | 0x80070000;
      }
      else
      {
        v8 = (unsigned __int16 *)v7;
        v7 = 0LL;
        lpDateStr = 0LL;
        *a2 = v8;
      }
    }
    lpDateStr = 0LL;
    CoTaskMemFree(v7);
  }
  return (unsigned int)v6;
}
