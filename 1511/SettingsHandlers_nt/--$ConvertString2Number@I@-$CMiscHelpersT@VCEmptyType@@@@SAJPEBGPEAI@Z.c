/*
 * XREFs of ??$ConvertString2Number@I@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAI@Z @ 0x18025CF98
 * Callers:
 *     ?ParseInt@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAI@Z @ 0x18025DFCC (-ParseInt@CNameValuePairs@@CAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18003AFBC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003F8DC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?SafeAdd@?$CSafeMath@I$0A@@@SAJIIPEAI@Z @ 0x18025E8BC (-SafeAdd@-$CSafeMath@I$0A@@@SAJIIPEAI@Z.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::ConvertString2Number<unsigned int>(char *a1, unsigned int *a2)
{
  char *v2; // rsi
  char *v3; // r14
  __int16 v5; // ax
  char *v6; // r14
  int v7; // ebx
  int v8; // ecx
  unsigned int v9; // edi
  int v10; // ecx
  __int64 v11; // rdx
  int v12; // eax
  int v13; // ecx
  int v15; // ecx
  int v16; // [rsp+50h] [rbp+30h] BYREF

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
LABEL_42:
    v7 = -2147024809;
    v15 = -2147024809;
LABEL_43:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v15);
    goto LABEL_40;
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
LABEL_44:
    v15 = v7;
    goto LABEL_43;
  }
  v8 = 0;
  if ( (__int64)((v6 - v2) & 0xFFFFFFFFFFFFFFFEuLL) >= 4
    && *(_WORD *)v2 == 48
    && ((*((_WORD *)v2 + 1) - 88) & 0xFFDF) == 0 )
  {
    v8 = 1;
    v2 += 4;
  }
  v16 = 0;
  v9 = 0;
  if ( v8 )
  {
    while ( v2 < v6 )
    {
      v7 = 0;
      if ( v9 )
      {
        v10 = 16 * v9;
        if ( (v9 & 0xFFFFFFF) == v9 )
        {
          v9 *= 16;
          v16 = v10;
        }
        else
        {
          v7 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        }
      }
      else
      {
        v9 = 0;
        v16 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
      if ( v7 < 0 )
        goto LABEL_44;
      if ( (unsigned __int16)(*(_WORD *)v2 - 97) > 5u )
      {
        if ( (unsigned __int16)(*(_WORD *)v2 - 65) > 5u )
        {
          if ( (unsigned __int16)(*(_WORD *)v2 - 48) > 9u )
            goto LABEL_42;
          v11 = (unsigned int)*(unsigned __int16 *)v2 - 48;
        }
        else
        {
          v11 = (unsigned int)*(unsigned __int16 *)v2 - 55;
        }
      }
      else
      {
        v11 = (unsigned int)*(unsigned __int16 *)v2 - 87;
      }
      v12 = CSafeMath<unsigned int,0>::SafeAdd(v9, v11, &v16);
      v7 = v12;
      if ( v12 < 0 )
        goto LABEL_41;
      v9 = v16;
      v2 += 2;
    }
  }
  else
  {
    while ( v2 < v6 )
    {
      v7 = 0;
      if ( v9 )
      {
        v13 = 10 * v9;
        if ( 10 * v9 / 0xA == v9 )
        {
          v9 *= 10;
          v16 = v13;
        }
        else
        {
          v7 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        }
      }
      else
      {
        v9 = 0;
        v16 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
      if ( v7 < 0 )
        goto LABEL_44;
      if ( (unsigned __int16)(*(_WORD *)v2 - 48) > 9u )
        goto LABEL_42;
      v12 = CSafeMath<unsigned int,0>::SafeAdd(v9, (unsigned int)*(unsigned __int16 *)v2 - 48, &v16);
      v7 = v12;
      if ( v12 < 0 )
      {
LABEL_41:
        v15 = v12;
        goto LABEL_43;
      }
      v9 = v16;
      v2 += 2;
    }
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  *a2 = v9;
  v7 = 0;
LABEL_40:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return (unsigned int)v7;
}
