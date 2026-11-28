/*
 * XREFs of GetStringTypeW @ 0x180059D10
 * Callers:
 *     IsCharLowerW @ 0x1800030F0 (IsCharLowerW.c)
 *     IsCharAlphaW @ 0x180059BB0 (IsCharAlphaW.c)
 *     CharPrevW @ 0x180059C90 (CharPrevW.c)
 *     IsCharAlphaNumericW @ 0x18007EBD0 (IsCharAlphaNumericW.c)
 *     IsCharUpperW @ 0x1800AE460 (IsCharUpperW.c)
 *     IsCharAlphaA @ 0x1800AE580 (IsCharAlphaA.c)
 *     IsCharAlphaNumericA @ 0x1800AE620 (IsCharAlphaNumericA.c)
 *     IsCharLowerA @ 0x1800AE6C0 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800AE740 (IsCharUpperA.c)
 *     GetStringTypeA @ 0x1800B71B0 (GetStringTypeA.c)
 * Callees:
 *     NlsStrLenW @ 0x18003A464 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 */

BOOL __stdcall GetStringTypeW(DWORD dwInfoType, LPCWCH lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  int v4; // eax
  DWORD v6; // r10d
  __int64 v7; // r11
  signed __int64 v8; // rbx
  __int16 v9; // r8
  signed __int64 v11; // rbx
  __int16 v12; // r8
  DWORD v13; // ecx
  signed __int64 v14; // rbx
  __int16 v15; // r8

  v4 = cchSrc;
  v6 = dwInfoType;
  if ( lpSrcStr && cchSrc && lpCharType && lpSrcStr != lpCharType )
  {
    if ( cchSrc <= -1 )
      v4 = NlsStrLenW(lpSrcStr) + 1;
    v7 = v4;
    switch ( v6 )
    {
      case 1u:
        if ( v4 > 0 )
        {
          v8 = (char *)lpSrcStr - (char *)lpCharType;
          do
          {
            v9 = *(LPWORD)((char *)lpCharType++ + v8);
            *(lpCharType - 1) = *(_WORD *)(qword_180233750
                                         + 6LL
                                         * *(unsigned __int8 *)((v9 & 0xF)
                                                              + (unsigned int)*(unsigned __int16 *)(qword_180233758
                                                                                                  + 2 * (((unsigned __int64)(unsigned __int8)v9 >> 4) + ((unsigned __int64)*(unsigned __int16 *)(qword_180233758 + 2LL * HIBYTE(v9)) >> 1)))
                                                              + qword_180233758));
            --v7;
          }
          while ( v7 );
        }
        return 1;
      case 4u:
        if ( v4 > 0 )
        {
          v11 = (char *)lpSrcStr - (char *)lpCharType;
          do
          {
            v12 = *(LPWORD)((char *)lpCharType++ + v11);
            *(lpCharType - 1) = *(_WORD *)(qword_180233750
                                         + 6LL
                                         * *(unsigned __int8 *)((v12 & 0xF)
                                                              + (unsigned int)*(unsigned __int16 *)(qword_180233758
                                                                                                  + 2 * (((unsigned __int64)(unsigned __int8)v12 >> 4) + ((unsigned __int64)*(unsigned __int16 *)(qword_180233758 + 2LL * HIBYTE(v12)) >> 1)))
                                                              + qword_180233758)
                                         + 4);
            --v7;
          }
          while ( v7 );
        }
        return 1;
      case 2u:
        if ( v4 > 0 )
        {
          v14 = (char *)lpSrcStr - (char *)lpCharType;
          do
          {
            v15 = *(LPWORD)((char *)lpCharType++ + v14);
            *(lpCharType - 1) = *(_WORD *)(qword_180233750
                                         + 6LL
                                         * *(unsigned __int8 *)((v15 & 0xF)
                                                              + (unsigned int)*(unsigned __int16 *)(qword_180233758
                                                                                                  + 2 * (((unsigned __int64)(unsigned __int8)v15 >> 4) + ((unsigned __int64)*(unsigned __int16 *)(qword_180233758 + 2LL * HIBYTE(v15)) >> 1)))
                                                              + qword_180233758)
                                         + 2);
            --v7;
          }
          while ( v7 );
        }
        return 1;
    }
    v13 = 1004;
  }
  else
  {
    v13 = 87;
  }
  SetLastError_0(v13);
  return 0;
}
