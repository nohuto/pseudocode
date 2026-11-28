/*
 * XREFs of ?MapDayMonthToDword@@YAKPEBD@Z @ 0x1800035B0
 * Callers:
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800033C0 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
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
  int v8; // eax
  int v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  int v13; // edx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // edx
  bool v18; // zf
  unsigned int v19; // edx

  v1 = *a1 & 0xDF;
  if ( v1 > 0x4E )
  {
    v10 = v1 - 79;
    if ( !v10 )
      return 10LL;
    v11 = v10 - 4;
    if ( !v11 )
    {
      v15 = a1[1] & 0xDF;
      if ( v15 == 69 )
        return 9LL;
      if ( v15 == 65 )
        return 6LL;
      return v15 != 85 ? 0xFFFFFFFE : 0;
    }
    v12 = v11 - 1;
    if ( v12 )
    {
      v19 = v12 - 1;
      if ( v19 )
      {
        if ( v19 != 2 )
          return 4294967294LL;
        return 3LL;
      }
      return 4294967293LL;
    }
    v13 = a1[1] & 0xDF;
    if ( v13 != 72 )
    {
      result = 2LL;
      goto LABEL_38;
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
LABEL_38:
      v18 = v13 == 85;
LABEL_39:
      if ( !v18 )
        return 4294967294LL;
      return result;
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
    if ( v6 )
    {
      v7 = v6 - 3;
      if ( !v7 )
      {
        v8 = a1[1] & 0xDF;
        if ( v8 != 65 )
        {
          if ( v8 == 85 )
          {
            v9 = a1[2] & 0xDF;
            if ( v9 == 76 )
              return 7LL;
            if ( v9 == 78 )
              return 6LL;
          }
          return 4294967294LL;
        }
        return 1LL;
      }
      if ( v7 != 3 )
        return 4294967294LL;
      v14 = a1[1] & 0xDF;
      if ( v14 != 65 )
      {
        if ( v14 != 79 )
          return 4294967294LL;
        return 1LL;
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
    return 4294967293LL;
  }
  v17 = a1[1] & 0xDF;
  if ( v17 != 69 )
  {
    result = 5LL;
    v18 = v17 == 82;
    goto LABEL_39;
  }
  return result;
}
