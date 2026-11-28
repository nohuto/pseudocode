/*
 * XREFs of GetStringTypeW @ 0x180051560
 * Callers:
 *     IsCharLowerW @ 0x180001C90 (IsCharLowerW.c)
 *     GetStringTypeA @ 0x180051310 (GetStringTypeA.c)
 *     IsCharAlphaW @ 0x180051450 (IsCharAlphaW.c)
 *     CharPrevW @ 0x1800514D0 (CharPrevW.c)
 *     IsCharAlphaNumericW @ 0x180075210 (IsCharAlphaNumericW.c)
 *     IsCharAlphaNumericA @ 0x180079A00 (IsCharAlphaNumericA.c)
 *     IsCharUpperW @ 0x18009B4B0 (IsCharUpperW.c)
 *     IsCharAlphaA @ 0x18009B590 (IsCharAlphaA.c)
 *     IsCharLowerA @ 0x18009B630 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x18009B6B0 (IsCharUpperA.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18003A0B0 (NlsStrLenW.c)
 */

BOOL __stdcall GetStringTypeW(DWORD dwInfoType, LPCWCH lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  int v5; // eax
  DWORD v6; // edx
  __int64 v7; // r11
  signed __int64 v8; // rbx
  __int16 v9; // r8
  signed __int64 v11; // rbx
  __int16 v12; // r8
  DWORD v13; // ecx
  signed __int64 v14; // rbx
  __int16 v15; // r8

  v5 = cchSrc;
  v6 = dwInfoType;
  if ( lpSrcStr && cchSrc && lpCharType && lpSrcStr != lpCharType )
  {
    if ( cchSrc <= -1 )
      v5 = NlsStrLenW(lpSrcStr) + 1;
    v7 = v5;
    switch ( v6 )
    {
      case 1u:
        if ( v5 > 0 )
        {
          v8 = (char *)lpSrcStr - (char *)lpCharType;
          do
          {
            v9 = *(LPWORD)((char *)lpCharType++ + v8);
            *(lpCharType - 1) = *(_WORD *)(qword_1801F3370
                                         + 6LL
                                         * *(unsigned __int8 *)(*(unsigned __int16 *)(qword_1801F3378
                                                                                    + 2
                                                                                    * (((unsigned __int64)(unsigned __int8)v9 >> 4)
                                                                                     + ((unsigned __int64)*(unsigned __int16 *)(qword_1801F3378 + 2LL * HIBYTE(v9)) >> 1)))
                                                              + (v9 & 0xF)
                                                              + qword_1801F3378));
            --v7;
          }
          while ( v7 );
        }
        return 1;
      case 4u:
        if ( v5 > 0 )
        {
          v11 = (char *)lpSrcStr - (char *)lpCharType;
          do
          {
            v12 = *(LPWORD)((char *)lpCharType++ + v11);
            *(lpCharType - 1) = *(_WORD *)(qword_1801F3370
                                         + 6LL
                                         * *(unsigned __int8 *)(*(unsigned __int16 *)(qword_1801F3378
                                                                                    + 2
                                                                                    * (((unsigned __int64)(unsigned __int8)v12 >> 4)
                                                                                     + ((unsigned __int64)*(unsigned __int16 *)(qword_1801F3378 + 2LL * HIBYTE(v12)) >> 1)))
                                                              + (v12 & 0xF)
                                                              + qword_1801F3378)
                                         + 4);
            --v7;
          }
          while ( v7 );
        }
        return 1;
      case 2u:
        if ( v5 > 0 )
        {
          v14 = (char *)lpSrcStr - (char *)lpCharType;
          do
          {
            v15 = *(LPWORD)((char *)lpCharType++ + v14);
            *(lpCharType - 1) = *(_WORD *)(qword_1801F3370
                                         + 6LL
                                         * *(unsigned __int8 *)(*(unsigned __int16 *)(qword_1801F3378
                                                                                    + 2
                                                                                    * (((unsigned __int64)(unsigned __int8)v15 >> 4)
                                                                                     + ((unsigned __int64)*(unsigned __int16 *)(qword_1801F3378 + 2LL * HIBYTE(v15)) >> 1)))
                                                              + (v15 & 0xF)
                                                              + qword_1801F3378)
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
