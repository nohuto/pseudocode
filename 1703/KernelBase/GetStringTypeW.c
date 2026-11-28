/*
 * XREFs of GetStringTypeW @ 0x180047EB0
 * Callers:
 *     IsCharLowerW @ 0x180003EC0 (IsCharLowerW.c)
 *     GetStringTypeA @ 0x180004D30 (GetStringTypeA.c)
 *     IsCharAlphaNumericW @ 0x180047950 (IsCharAlphaNumericW.c)
 *     IsCharAlphaW @ 0x180047DA0 (IsCharAlphaW.c)
 *     CharPrevW @ 0x180047E20 (CharPrevW.c)
 *     IsCharAlphaNumericA @ 0x180086210 (IsCharAlphaNumericA.c)
 *     IsCharUpperW @ 0x1800ACC30 (IsCharUpperW.c)
 *     IsCharAlphaA @ 0x1800ACD10 (IsCharAlphaA.c)
 *     IsCharLowerA @ 0x1800ACDB0 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800ACE30 (IsCharUpperA.c)
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18002BC44 (NlsStrLenW.c)
 */

BOOL __stdcall GetStringTypeW(DWORD dwInfoType, LPCWCH lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  int v4; // eax
  LPCWCH v5; // r11
  __int64 v7; // r10
  signed __int64 v8; // r11
  __int16 v9; // ax
  signed __int64 v11; // r11
  __int16 v12; // ax
  DWORD v13; // ecx
  signed __int64 v14; // r11
  __int16 v15; // ax

  v4 = cchSrc;
  v5 = lpSrcStr;
  if ( lpSrcStr && cchSrc && lpCharType && lpSrcStr != lpCharType )
  {
    if ( cchSrc <= -1 )
      v4 = NlsStrLenW(lpSrcStr) + 1;
    v7 = v4;
    switch ( dwInfoType )
    {
      case 1u:
        if ( v4 > 0 )
        {
          v8 = (char *)v5 - (char *)lpCharType;
          do
          {
            v9 = *(LPWORD)((char *)lpCharType++ + v8);
            *(lpCharType - 1) = *(_WORD *)(qword_18021A510
                                         + 6LL
                                         * *(unsigned __int8 *)((v9 & 0xF)
                                                              + qword_18021A518
                                                              + *(unsigned __int16 *)(qword_18021A518
                                                                                    + 2
                                                                                    * (((unsigned __int64)(unsigned __int8)v9 >> 4)
                                                                                     + ((unsigned __int64)*(unsigned __int16 *)(qword_18021A518 + 2LL * HIBYTE(v9)) >> 1)))));
            --v7;
          }
          while ( v7 );
        }
        return 1;
      case 4u:
        if ( v4 > 0 )
        {
          v11 = (char *)v5 - (char *)lpCharType;
          do
          {
            v12 = *(LPWORD)((char *)lpCharType++ + v11);
            *(lpCharType - 1) = *(_WORD *)(qword_18021A510
                                         + 6LL
                                         * *(unsigned __int8 *)((v12 & 0xF)
                                                              + qword_18021A518
                                                              + *(unsigned __int16 *)(qword_18021A518
                                                                                    + 2
                                                                                    * (((unsigned __int64)(unsigned __int8)v12 >> 4)
                                                                                     + ((unsigned __int64)*(unsigned __int16 *)(qword_18021A518 + 2LL * HIBYTE(v12)) >> 1))))
                                         + 4);
            --v7;
          }
          while ( v7 );
        }
        return 1;
      case 2u:
        if ( v4 > 0 )
        {
          v14 = (char *)v5 - (char *)lpCharType;
          do
          {
            v15 = *(LPWORD)((char *)lpCharType++ + v14);
            *(lpCharType - 1) = *(_WORD *)(qword_18021A510
                                         + 6LL
                                         * *(unsigned __int8 *)((v15 & 0xF)
                                                              + qword_18021A518
                                                              + *(unsigned __int16 *)(qword_18021A518
                                                                                    + 2
                                                                                    * (((unsigned __int64)(unsigned __int8)v15 >> 4)
                                                                                     + ((unsigned __int64)*(unsigned __int16 *)(qword_18021A518 + 2LL * HIBYTE(v15)) >> 1))))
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
