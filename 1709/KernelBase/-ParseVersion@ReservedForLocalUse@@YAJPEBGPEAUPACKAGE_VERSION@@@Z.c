/*
 * XREFs of ?ParseVersion@ReservedForLocalUse@@YAJPEBGPEAUPACKAGE_VERSION@@@Z @ 0x180046098
 * Callers:
 *     ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x180044CE0 (-PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReservedForLocalUse::ParseVersion(
        ReservedForLocalUse *this,
        unsigned __int16 *a2,
        struct PACKAGE_VERSION *a3)
{
  unsigned int v3; // r8d
  unsigned int v5; // r10d
  ReservedForLocalUse *v6; // r9
  int v7; // eax
  char *v8; // r9
  unsigned int v9; // ecx
  char *v10; // rdx
  int v11; // eax
  unsigned int v12; // ecx
  char *v13; // r9
  char *v14; // rdx
  int v15; // eax
  unsigned int v16; // ecx
  char *v17; // r10
  char *v18; // rdx
  int v19; // eax

  v3 = 0;
  v5 = 0;
  v6 = this;
  if ( *(_WORD *)this != 46 )
  {
    while ( (__int64)((v6 - this) & 0xFFFFFFFFFFFFFFFEuLL) < 10 && (unsigned __int16)(*(_WORD *)v6 - 48) <= 9u )
    {
      v7 = *(unsigned __int16 *)v6;
      v6 = (ReservedForLocalUse *)((char *)v6 + 2);
      v5 = v7 + 2 * (5 * v5 - 24);
      if ( *(_WORD *)v6 == 46 )
      {
        if ( v5 > 0xFFFF )
          return 87;
        goto LABEL_6;
      }
    }
    return 87;
  }
LABEL_6:
  a2[3] = v5;
  v8 = (char *)this + 2 * (unsigned int)((v6 - this) >> 1) + 2;
  v9 = 0;
  v10 = v8;
  if ( *(_WORD *)v8 != 46 )
  {
    while ( (__int64)((v10 - v8) & 0xFFFFFFFFFFFFFFFEuLL) < 10 && (unsigned __int16)(*(_WORD *)v10 - 48) <= 9u )
    {
      v11 = *(unsigned __int16 *)v10;
      v10 += 2;
      v9 = v11 + 2 * (5 * v9 - 24);
      if ( *(_WORD *)v10 == 46 )
      {
        if ( v9 > 0xFFFF )
          return 87;
        goto LABEL_11;
      }
    }
    return 87;
  }
LABEL_11:
  a2[2] = v9;
  v12 = 0;
  v13 = &v8[2 * (unsigned int)((v10 - v8) >> 1) + 2];
  v14 = v13;
  if ( *(_WORD *)v13 != 46 )
  {
    while ( (__int64)((v14 - v13) & 0xFFFFFFFFFFFFFFFEuLL) < 10 && (unsigned __int16)(*(_WORD *)v14 - 48) <= 9u )
    {
      v15 = *(unsigned __int16 *)v14;
      v14 += 2;
      v12 = v15 + 2 * (5 * v12 - 24);
      if ( *(_WORD *)v14 == 46 )
      {
        if ( v12 > 0xFFFF )
          return 87;
        goto LABEL_16;
      }
    }
    return 87;
  }
LABEL_16:
  a2[1] = v12;
  v16 = 0;
  v18 = &v13[2 * (unsigned int)((v14 - v13) >> 1) + 2];
  v17 = v18;
  if ( *(_WORD *)v18 != 95 )
  {
    while ( (__int64)((v18 - v17) & 0xFFFFFFFFFFFFFFFEuLL) < 10 && (unsigned __int16)(*(_WORD *)v18 - 48) <= 9u )
    {
      v19 = *(unsigned __int16 *)v18;
      v18 += 2;
      v16 = v19 + 2 * (5 * v16 - 24);
      if ( *(_WORD *)v18 == 95 )
      {
        if ( v16 > 0xFFFF )
          return 87;
        goto LABEL_21;
      }
    }
    return 87;
  }
LABEL_21:
  *a2 = v16;
  return v3;
}
