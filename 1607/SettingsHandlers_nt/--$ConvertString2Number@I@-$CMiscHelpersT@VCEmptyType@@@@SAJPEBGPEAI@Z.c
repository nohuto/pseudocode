/*
 * XREFs of ??$ConvertString2Number@I@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAI@Z @ 0x1802CC8A0
 * Callers:
 *     ?ParseInt@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAI@Z @ 0x1802CD8A0 (-ParseInt@CNameValuePairs@@CAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?SafeAdd@?$CSafeMath@I$0A@@@SAJIIPEAI@Z @ 0x1802CBF50 (-SafeAdd@-$CSafeMath@I$0A@@@SAJIIPEAI@Z.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::ConvertString2Number<unsigned int>(char *a1, unsigned int *a2)
{
  char *v2; // rsi
  char *v3; // r14
  __int16 v5; // ax
  char *v6; // r14
  int v7; // ebx
  int v8; // ecx
  int v9; // ecx
  unsigned int v10; // edi
  int v11; // ecx
  int v12; // edx
  int v13; // eax
  int v14; // ecx
  unsigned int v16; // [rsp+50h] [rbp+30h] BYREF

  v2 = a1;
  v3 = a1;
  do
  {
    v5 = *(_WORD *)v3;
    v3 += 2;
  }
  while ( v5 );
  v6 = v3 - 2;
  if ( v6 - a1 < 0 || ((v6 - a1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
LABEL_4:
    v7 = -2147024809;
    v8 = -2147024809;
LABEL_5:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_44;
  }
  v7 = 0;
  if ( *(_WORD *)a1 == 45 )
  {
    v7 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  else if ( *(_WORD *)a1 == 43 )
  {
    v2 = a1 + 2;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 < 0 )
  {
LABEL_11:
    v8 = v7;
    goto LABEL_5;
  }
  v9 = 0;
  if ( (__int64)((v6 - v2) & 0xFFFFFFFFFFFFFFFEuLL) >= 4
    && *(_WORD *)v2 == 48
    && ((*((_WORD *)v2 + 1) - 88) & 0xFFDF) == 0 )
  {
    v9 = 1;
    v2 += 4;
  }
  v16 = 0;
  v10 = 0;
  if ( v9 )
  {
    while ( v2 < v6 )
    {
      v7 = 0;
      if ( v10 )
      {
        v11 = 16 * v10;
        if ( (v10 & 0xFFFFFFF) == v10 )
        {
          v10 *= 16;
          v16 = v11;
        }
        else
        {
          v7 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        }
      }
      else
      {
        v10 = 0;
        v16 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
      if ( v7 < 0 )
        goto LABEL_11;
      if ( (unsigned __int16)(*(_WORD *)v2 - 97) > 5u )
      {
        if ( (unsigned __int16)(*(_WORD *)v2 - 65) > 5u )
        {
          if ( (unsigned __int16)(*(_WORD *)v2 - 48) > 9u )
            goto LABEL_4;
          v12 = *(unsigned __int16 *)v2 - 48;
        }
        else
        {
          v12 = *(unsigned __int16 *)v2 - 55;
        }
      }
      else
      {
        v12 = *(unsigned __int16 *)v2 - 87;
      }
      v13 = CSafeMath<unsigned int,0>::SafeAdd(v10, v12, &v16);
      v7 = v13;
      if ( v13 < 0 )
        goto LABEL_32;
      v10 = v16;
      v2 += 2;
    }
  }
  else
  {
    while ( v2 < v6 )
    {
      v7 = 0;
      if ( v10 )
      {
        v14 = 10 * v10;
        if ( 10 * v10 / 0xA == v10 )
        {
          v10 *= 10;
          v16 = v14;
        }
        else
        {
          v7 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        }
      }
      else
      {
        v10 = 0;
        v16 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
      if ( v7 < 0 )
        goto LABEL_11;
      if ( (unsigned __int16)(*(_WORD *)v2 - 48) > 9u )
        goto LABEL_4;
      v13 = CSafeMath<unsigned int,0>::SafeAdd(v10, (unsigned int)*(unsigned __int16 *)v2 - 48, &v16);
      v7 = v13;
      if ( v13 < 0 )
      {
LABEL_32:
        v8 = v13;
        goto LABEL_5;
      }
      v10 = v16;
      v2 += 2;
    }
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  *a2 = v10;
  v7 = 0;
LABEL_44:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return (unsigned int)v7;
}
