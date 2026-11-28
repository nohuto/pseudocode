/*
 * XREFs of _StrCmpNA @ 0x1800297F8
 * Callers:
 *     StrStrA @ 0x180028340 (StrStrA.c)
 *     StrCmpNA @ 0x1800B2EC0 (StrCmpNA.c)
 * Callees:
 *     lstrcmpA @ 0x180005610 (lstrcmpA.c)
 *     CharNextA @ 0x180025EC0 (CharNextA.c)
 *     ChrCmpA_inline @ 0x180025EF8 (ChrCmpA_inline.c)
 */

int __fastcall StrCmpNA(unsigned __int64 lpsz, CHAR *a2, int a3, int a4)
{
  LPSTR v4; // rdi
  LPSTR v5; // rbx
  const CHAR *v6; // rsi
  unsigned __int8 v7; // cl
  __int16 v9; // r15
  __int16 v10; // r14
  CHAR String1[16]; // [rsp+20h] [rbp-10h] BYREF
  __int16 String2; // [rsp+60h] [rbp+30h] BYREF

  v4 = a2;
  v5 = (LPSTR)lpsz;
  if ( !lpsz || !a2 )
    return 0;
  v6 = (const CHAR *)(lpsz + a3);
  if ( !a4 )
  {
    if ( (unsigned __int64)v6 > lpsz )
    {
      while ( *v5 || *v4 )
      {
        v7 = *v4;
        if ( *v5 != *v4 )
        {
          String1[0] = *v5;
          String2 = v7;
          String1[1] = 0;
          return lstrcmpA(String1, (LPCSTR)&String2);
        }
        ++v4;
        if ( v6 <= ++v5 )
          return 0;
      }
    }
    return 0;
  }
  if ( (unsigned __int64)v6 <= lpsz )
    return 0;
  while ( 1 )
  {
    if ( *v5 )
    {
      v9 = *(_WORD *)v5;
    }
    else
    {
      if ( !*v4 )
        return 0;
      v9 = 0;
    }
    v10 = *v4 ? *(_WORD *)v4 : 0;
    if ( ChrCmpA_inline(v9, v10) )
      break;
    v5 = CharNextA(v5);
    v4 = CharNextA(v4);
    if ( v6 <= v5 )
      return 0;
  }
  *(_WORD *)String1 = v9;
  String2 = v10;
  *CharNextA(String1) = 0;
  *CharNextA((LPCSTR)&String2) = 0;
  return lstrcmpA(String1, (LPCSTR)&String2);
}
