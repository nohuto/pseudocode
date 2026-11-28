/*
 * XREFs of MapFullKana @ 0x180076C78
 * Callers:
 *     MapKanaWidth @ 0x180076B08 (MapKanaWidth.c)
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     GetHiragana @ 0x1800BDA38 (GetHiragana.c)
 *     GetKatakana @ 0x1800BDA64 (GetKatakana.c)
 */

__int64 __fastcall MapFullKana(WCHAR *a1, int a2, _BYTE *a3, int a4, int a5)
{
  WCHAR *v5; // rsi
  unsigned __int64 v7; // r15
  WCHAR *v8; // rbx
  WCHAR *v9; // r13
  WCHAR **v10; // r14
  WCHAR v11; // r10
  WCHAR *v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v16; // rcx
  WCHAR Hiragana; // ax
  WCHAR SourceString; // [rsp+30h] [rbp-40h] BYREF
  WCHAR v19; // [rsp+32h] [rbp-3Eh]
  LONG DestinationStringLength; // [rsp+34h] [rbp-3Ch] BYREF
  WCHAR DestinationString[4]; // [rsp+38h] [rbp-38h] BYREF
  WCHAR *v22; // [rsp+40h] [rbp-30h] BYREF
  _BYTE *v23; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v24[12]; // [rsp+50h] [rbp-20h] BYREF
  char v25; // [rsp+5Ch] [rbp-14h] BYREF

  v5 = a1;
  v23 = a3;
  v7 = (unsigned __int64)&a1[a2];
  if ( a4 )
  {
    v8 = (WCHAR *)a3;
    v9 = (WCHAR *)&a3[2 * a4];
    v10 = &v22;
  }
  else
  {
    a3 = v24;
    v23 = v24;
    v8 = (WCHAR *)v24;
    v9 = (WCHAR *)&v25;
    v10 = (WCHAR **)&v23;
  }
  v22 = v8;
  if ( (unsigned __int64)a1 < v7 )
  {
    while ( v8 < v9 )
    {
      v11 = *v5;
      v12 = v5 + 1;
      *v8 = *v5;
      *v8 = v11
          + *(_WORD *)(qword_180233770
                     + 2LL
                     * ((v11 & 0xF)
                      + (unsigned int)*(unsigned __int16 *)(qword_180233770
                                                          + 2LL
                                                          * (((unsigned __int8)v11 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_180233770
                                                                                               + 2LL * HIBYTE(v11))))));
      if ( (unsigned __int64)(v5 + 1) < v7 )
      {
        while ( 1 )
        {
          SourceString = *v8;
          v19 = *v12;
          DestinationStringLength = 2;
          v19 += *(_WORD *)(qword_180233770
                          + 2LL
                          * ((v19 & 0xF)
                           + (unsigned int)*(unsigned __int16 *)(qword_180233770
                                                               + 2LL
                                                               * (((unsigned __int8)v19 >> 4)
                                                                + (unsigned int)*(unsigned __int16 *)(qword_180233770 + 2LL * HIBYTE(v19))))));
          if ( RtlNormalizeString(5u, &SourceString, 2, DestinationString, &DestinationStringLength) < 0
            || DestinationStringLength != 1 )
          {
            break;
          }
          v19 = DestinationString[0];
          if ( DestinationString[0] )
          {
            ++v12;
            *v8 = DestinationString[0];
            if ( (unsigned __int64)v12 < v7 )
              continue;
          }
          goto LABEL_22;
        }
        v19 = 0;
LABEL_22:
        v13 = v12 - v5;
      }
      else
      {
        LODWORD(v13) = 1;
      }
      v5 += (int)v13;
      if ( a5 )
      {
        v16 = *v8;
        if ( (a5 & 0x100000) != 0 )
          Hiragana = GetHiragana(v16);
        else
          Hiragana = GetKatakana(v16);
        *v8 = Hiragana;
      }
      ++*v10;
      if ( (unsigned __int64)v5 >= v7 )
        break;
      v8 = v22;
    }
    a3 = v23;
  }
  if ( !a4 )
  {
    v14 = (char *)*v10 - v24;
    return v14 >> 1;
  }
  if ( (unsigned __int64)v5 >= v7 )
  {
    v14 = (char *)*v10 - a3;
    return v14 >> 1;
  }
  SetLastError_0(0x7Au);
  return 0LL;
}
