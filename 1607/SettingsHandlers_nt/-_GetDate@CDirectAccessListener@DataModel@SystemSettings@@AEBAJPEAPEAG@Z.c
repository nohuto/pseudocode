/*
 * XREFs of ?_GetDate@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z @ 0x1800AAED4
 * Callers:
 *     ?_SendEmail@CDirectAccessListener@DataModel@SystemSettings@@AEBAXQEBG@Z @ 0x1800AC1FC (-_SendEmail@CDirectAccessListener@DataModel@SystemSettings@@AEBAXQEBG@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180054904 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 */

// Hidden C++ exception states: #wind=1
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
      v6 = (unsigned __int16)LastError | 0x80070000;
    if ( v6 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        88LL,
        &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
        (unsigned int)v6);
  }
  else
  {
    lpDateStr = 0LL;
    v6 = _AllocArray<unsigned short,CTCoAllocPolicy>(v4, 1LL, DateFormat, &lpDateStr);
    if ( v6 >= 0 )
    {
      cchDate = v5;
      v7 = lpDateStr;
      if ( GetDateFormatEx(0LL, 1u, 0LL, 0LL, lpDateStr, cchDate, 0LL) <= 0 )
      {
        v9 = GetLastError();
        v6 = v9;
        if ( v9 > 0 )
          v6 = (unsigned __int16)v9 | 0x80070000;
        if ( v6 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            87LL,
            &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
            (unsigned int)v6);
      }
      else
      {
        v8 = (unsigned __int16 *)v7;
        v7 = 0LL;
        lpDateStr = 0LL;
        *a2 = v8;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          86LL,
          &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
          (unsigned int)v6);
      v7 = lpDateStr;
    }
    lpDateStr = 0LL;
    CoTaskMemFree(v7);
  }
  return (unsigned int)v6;
}
