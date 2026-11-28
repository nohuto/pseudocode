/*
 * XREFs of ?MapDayMonthToDword@@YAKPEBD@Z @ 0x180004DA0
 * Callers:
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x180004BBC (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MapDayMonthToDword(const char *a1)
{
  unsigned int v1; // edx
  unsigned int v2; // edx
  unsigned int v3; // edx
  __int64 result; // rax
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  int v12; // eax
  int v13; // edx
  bool v14; // zf
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // edx

  v1 = *a1 & 0xDF;
  if ( v1 > 0x4E )
  {
    v7 = v1 - 79;
    if ( !v7 )
      return 10LL;
    v8 = v7 - 4;
    if ( !v8 )
    {
      v15 = a1[1] & 0xDF;
      if ( v15 == 69 )
        return 9LL;
      if ( v15 != 65 )
        return v15 != 85 ? 0xFFFFFFFE : 0;
      return 6LL;
    }
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( !v10 )
        return 4294967293LL;
      if ( v10 != 2 )
        return 4294967294LL;
      return 3LL;
    }
    v13 = a1[1] & 0xDF;
    if ( v13 != 72 )
    {
      result = 2LL;
      goto LABEL_22;
    }
    return 4LL;
  }
  if ( v1 == 78 )
    return 11LL;
  v2 = v1 - 65;
  if ( !v2 )
  {
    v13 = a1[1] & 0xDF;
    if ( v13 != 80 )
    {
      result = 8LL;
LABEL_22:
      v14 = v13 == 85;
      goto LABEL_23;
    }
    return 4LL;
  }
  v3 = v2 - 3;
  if ( !v3 )
    return 12LL;
  result = 2LL;
  v5 = v3 - 2;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( !v6 )
      return 4294967293LL;
    v11 = v6 - 3;
    if ( v11 )
    {
      if ( v11 != 3 )
        return 4294967294LL;
      v12 = a1[1] & 0xDF;
      if ( v12 != 65 )
      {
        if ( v12 == 79 )
          return 1LL;
        return 4294967294LL;
      }
      v16 = a1[2] & 0xDF;
      if ( v16 != 82 )
      {
        if ( v16 == 89 )
          return 5LL;
        return 4294967294LL;
      }
      return 3LL;
    }
    v17 = a1[1] & 0xDF;
    if ( v17 == 65 )
      return 1LL;
    if ( v17 != 85 )
      return 4294967294LL;
    v18 = a1[2] & 0xDF;
    if ( v18 == 76 )
      return 7LL;
    if ( v18 != 78 )
      return 4294967294LL;
    return 6LL;
  }
  v19 = a1[1] & 0xDF;
  if ( v19 != 69 )
  {
    result = 5LL;
    v14 = v19 == 82;
LABEL_23:
    if ( !v14 )
      return 4294967294LL;
  }
  return result;
}
