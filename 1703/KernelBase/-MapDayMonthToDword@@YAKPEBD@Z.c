/*
 * XREFs of ?MapDayMonthToDword@@YAKPEBD@Z @ 0x180004268
 * Callers:
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x18000407C (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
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
  bool v14; // zf
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // edx
  unsigned int v19; // edx

  v1 = *a1 & 0xDF;
  if ( v1 <= 0x4E )
  {
    if ( v1 == 78 )
      return 11LL;
    v2 = v1 - 65;
    if ( v2 )
    {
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
          if ( v7 )
          {
            if ( v7 == 3 )
            {
              v8 = a1[1] & 0xDF;
              if ( v8 == 65 )
              {
                v9 = a1[2] & 0xDF;
                if ( v9 == 82 )
                  return 3LL;
                if ( v9 == 89 )
                  return 5LL;
                return 4294967294LL;
              }
              if ( v8 == 79 )
                return 1LL;
            }
            return 4294967294LL;
          }
          v16 = a1[1] & 0xDF;
          if ( v16 == 65 )
            return 1LL;
          if ( v16 != 85 )
            return 4294967294LL;
          v17 = a1[2] & 0xDF;
          if ( v17 != 76 )
          {
            if ( v17 != 78 )
              return 4294967294LL;
            return 6LL;
          }
          return 7LL;
        }
        return 4294967293LL;
      }
      v18 = a1[1] & 0xDF;
      if ( v18 == 69 )
        return result;
      result = 5LL;
      v14 = v18 == 82;
LABEL_20:
      if ( !v14 )
        return 4294967294LL;
      return result;
    }
    v13 = a1[1] & 0xDF;
    if ( v13 != 80 )
    {
      result = 8LL;
      goto LABEL_19;
    }
    return 4LL;
  }
  v10 = v1 - 79;
  if ( !v10 )
    return 10LL;
  v11 = v10 - 4;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      v19 = v12 - 1;
      if ( v19 )
      {
        if ( v19 == 2 )
          return 3LL;
        return 4294967294LL;
      }
      return 4294967293LL;
    }
    v13 = a1[1] & 0xDF;
    if ( v13 != 72 )
    {
      result = 2LL;
LABEL_19:
      v14 = v13 == 85;
      goto LABEL_20;
    }
    return 4LL;
  }
  v15 = a1[1] & 0xDF;
  if ( v15 == 69 )
    return 9LL;
  if ( v15 == 65 )
    return 6LL;
  return v15 != 85 ? 0xFFFFFFFE : 0;
}
