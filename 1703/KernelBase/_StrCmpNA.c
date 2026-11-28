/*
 * XREFs of _StrCmpNA @ 0x180024400
 * Callers:
 *     StrCmpNA @ 0x180007610 (StrCmpNA.c)
 *     StrStrA @ 0x180024180 (StrStrA.c)
 * Callees:
 *     lstrcmpA @ 0x1800244A0 (lstrcmpA.c)
 *     CharNextA @ 0x180024F90 (CharNextA.c)
 *     ChrCmpA_inline @ 0x180024FC8 (ChrCmpA_inline.c)
 */

int __fastcall StrCmpNA(unsigned __int64 lpsz, CHAR *a2, int a3, int a4)
{
  LPSTR v4; // rdi
  LPSTR v5; // rbx
  const CHAR *v6; // rsi
  unsigned __int16 v8; // r15
  unsigned __int16 v9; // r14
  CHAR String1[16]; // [rsp+20h] [rbp-10h] BYREF
  unsigned __int16 String2; // [rsp+60h] [rbp+30h] BYREF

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
        if ( *v5 != *v4 )
        {
          String1[0] = *v5;
          String2 = (unsigned __int8)*v4;
          String1[1] = 0;
          return lstrcmpA(String1, (LPCSTR)&String2);
        }
        ++v5;
        ++v4;
        if ( v6 <= v5 )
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
      v8 = *(_WORD *)v5;
    }
    else
    {
      if ( !*v4 )
        return 0;
      v8 = 0;
    }
    v9 = *v4 ? *(_WORD *)v4 : 0;
    if ( (unsigned int)ChrCmpA_inline(v8, v9) )
      break;
    v5 = CharNextA(v5);
    v4 = CharNextA(v4);
    if ( v6 <= v5 )
      return 0;
  }
  *(_WORD *)String1 = v8;
  String2 = v9;
  *CharNextA(String1) = 0;
  *CharNextA((LPCSTR)&String2) = 0;
  return lstrcmpA(String1, (LPCSTR)&String2);
}
