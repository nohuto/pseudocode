/*
 * XREFs of GetStringTypeW @ 0x18004F9E0
 * Callers:
 *     IsCharLowerW @ 0x180001E70 (IsCharLowerW.c)
 *     GetStringTypeA @ 0x18004F470 (GetStringTypeA.c)
 *     IsCharAlphaNumericW @ 0x18004F550 (IsCharAlphaNumericW.c)
 *     CharPrevW @ 0x18004F8D0 (CharPrevW.c)
 *     IsCharAlphaW @ 0x18004F960 (IsCharAlphaW.c)
 *     IsCharAlphaNumericA @ 0x180079860 (IsCharAlphaNumericA.c)
 *     IsCharUpperW @ 0x18009C820 (IsCharUpperW.c)
 *     IsCharAlphaA @ 0x18009C900 (IsCharAlphaA.c)
 *     IsCharLowerA @ 0x18009C9A0 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x18009CA20 (IsCharUpperA.c)
 * Callees:
 *     NlsStrLenW @ 0x180016F20 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 */

BOOL __stdcall GetStringTypeW(DWORD dwInfoType, LPCWCH lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  WCHAR *v4; // r11
  int v5; // eax
  DWORD v6; // edx
  __int64 v7; // rbx
  signed __int64 v8; // r11
  __int16 v9; // r10
  signed __int64 v11; // r11
  __int16 v12; // r10
  signed __int64 v13; // r11
  __int16 v14; // r10

  v4 = (WCHAR *)lpSrcStr;
  v5 = cchSrc;
  v6 = dwInfoType;
  if ( v4 && cchSrc && lpCharType && v4 != lpCharType )
  {
    if ( cchSrc <= -1 )
      v5 = NlsStrLenW(v4) + 1;
    v7 = v5;
    switch ( v6 )
    {
      case 1u:
        if ( v5 > 0 )
        {
          v8 = (char *)v4 - (char *)lpCharType;
          do
          {
            v9 = *(LPWORD)((char *)lpCharType++ + v8);
            *(lpCharType - 1) = *(_WORD *)(qword_1801C2350
                                         + 6LL
                                         * *(unsigned __int8 *)((v9 & 0xF)
                                                              + qword_1801C2358
                                                              + *(unsigned __int16 *)(qword_1801C2358
                                                                                    + 2
                                                                                    * (((unsigned __int64)(unsigned __int8)v9 >> 4)
                                                                                     + ((unsigned __int64)*(unsigned __int16 *)(qword_1801C2358 + 2LL * HIBYTE(v9)) >> 1)))));
            --v7;
          }
          while ( v7 );
        }
        return 1;
      case 4u:
        if ( v5 > 0 )
        {
          v11 = (char *)v4 - (char *)lpCharType;
          do
          {
            v12 = *(LPWORD)((char *)lpCharType++ + v11);
            *(lpCharType - 1) = *(_WORD *)(qword_1801C2350
                                         + 6LL
                                         * *(unsigned __int8 *)((v12 & 0xF)
                                                              + qword_1801C2358
                                                              + *(unsigned __int16 *)(qword_1801C2358
                                                                                    + 2
                                                                                    * (((unsigned __int64)(unsigned __int8)v12 >> 4)
                                                                                     + ((unsigned __int64)*(unsigned __int16 *)(qword_1801C2358 + 2LL * HIBYTE(v12)) >> 1))))
                                         + 4);
            --v7;
          }
          while ( v7 );
        }
        return 1;
      case 2u:
        if ( v5 > 0 )
        {
          v13 = (char *)v4 - (char *)lpCharType;
          do
          {
            v14 = *(LPWORD)((char *)lpCharType++ + v13);
            *(lpCharType - 1) = *(_WORD *)(qword_1801C2350
                                         + 6LL
                                         * *(unsigned __int8 *)((v14 & 0xF)
                                                              + qword_1801C2358
                                                              + *(unsigned __int16 *)(qword_1801C2358
                                                                                    + 2
                                                                                    * (((unsigned __int64)(unsigned __int8)v14 >> 4)
                                                                                     + ((unsigned __int64)*(unsigned __int16 *)(qword_1801C2358 + 2LL * HIBYTE(v14)) >> 1))))
                                         + 2);
            --v7;
          }
          while ( v7 );
        }
        return 1;
    }
    SetLastError_0(0x3ECu);
    return 0;
  }
  else
  {
    SetLastError_0(0x57u);
    return 0;
  }
}
