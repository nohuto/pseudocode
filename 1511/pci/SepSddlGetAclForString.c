/*
 * XREFs of SepSddlGetAclForString @ 0x1C003DA60
 * Callers:
 *     SepSddlDaclFromSDDLString @ 0x1C003D9B8 (SepSddlDaclFromSDDLString.c)
 * Callees:
 *     memset @ 0x1C0009240 (memset.c)
 *     SepSddlAddAceToAcl @ 0x1C003DD64 (SepSddlAddAceToAcl.c)
 *     SepSddlGetSidForString @ 0x1C003DDEC (SepSddlGetSidForString.c)
 *     SepSddlLookupAccessMaskInTable @ 0x1C003DEA8 (SepSddlLookupAccessMaskInTable.c)
 *     SepSddlParseWideStringUlong @ 0x1C004EF4C (SepSddlParseWideStringUlong.c)
 */

__int64 __fastcall SepSddlGetAclForString(wchar_t *Str1, PVOID *a2, wchar_t **a3)
{
  wchar_t *v5; // rbx
  unsigned int SidForString; // r12d
  unsigned int v7; // edi
  wchar_t *v8; // rax
  __int64 v9; // rax
  bool v10; // zf
  wchar_t *v11; // rax
  int v12; // r8d
  wchar_t *i; // rax
  unsigned int v14; // r15d
  unsigned int v15; // edi
  PVOID PoolWithTag; // rax
  _WORD *v17; // rsi
  int v18; // esi
  int v19; // edi
  _WORD *j; // rbx
  wchar_t *k; // rbx
  wchar_t *v22; // rax
  wchar_t *v23; // rbx
  __int64 v24; // rax
  _WORD *v25; // rbx
  _QWORD *v27; // rax
  _WORD *v28; // [rsp+40h] [rbp-58h]
  int v29; // [rsp+A0h] [rbp+8h] BYREF
  int v30; // [rsp+A8h] [rbp+10h]
  int v31; // [rsp+B0h] [rbp+18h]
  wchar_t *v32; // [rsp+B8h] [rbp+20h] BYREF

  *a2 = 0LL;
  v5 = Str1;
  SidForString = 0;
  v7 = 0;
  v8 = wcschr(Str1, 0x3Au);
  *a3 = v8;
  if ( v8 != v5 )
  {
    if ( v8 )
    {
      v11 = v8 - 1;
    }
    else
    {
      v9 = -1LL;
      do
        v10 = v5[++v9] == 0;
      while ( !v10 );
      v11 = &v5[v9];
    }
    *a3 = v11;
    v12 = 0;
    for ( i = v5; i < *a3; ++i )
    {
      if ( *i == 59 )
      {
        ++v7;
      }
      else if ( *i != 32 )
      {
        v12 = 1;
      }
    }
    v14 = v7 / 5;
    if ( v7 != 5 * (v7 / 5) || !v7 && v12 )
      return (unsigned int)-1073741811;
    if ( v14 )
    {
      v15 = 48 * v14 + 8;
      if ( v15 > 0xFFFF )
        v15 = 0xFFFF;
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, v15, 0x6C416553u);
      *a2 = PoolWithTag;
      v17 = PoolWithTag;
      if ( PoolWithTag )
      {
        v30 = 8;
        memset(PoolWithTag, 0, v15);
        *v17 = 2;
        v17[1] = v15;
        *((_DWORD *)v17 + 1) = 0;
        v18 = 0;
        while ( 1 )
        {
          v10 = *v5 == 32;
          v19 = 0;
          v29 = 0;
          if ( v10 )
          {
            do
              ++v5;
            while ( *v5 == 32 );
          }
          if ( *v5 == 40 )
            ++v5;
          for ( ; *v5 == 32; ++v5 )
            ;
          if ( _wcsnicmp(v5, L"A", 1uLL) )
            break;
          for ( j = v5 + 2; *j == 32; ++j )
            ;
          if ( *j != 59 )
            break;
          for ( k = j + 1; *k == 32; ++k )
            ;
          if ( *k != 59 )
          {
            do
            {
              for ( ; *k == 32; ++k )
                ;
              if ( (unsigned int)SepSddlLookupAccessMaskInTable(k) )
              {
                v19 |= v31;
                v22 = v32;
                v29 = v19;
              }
              else
              {
                SepSddlParseWideStringUlong(k, &v32, &v29);
                v22 = v32;
                if ( v32 == k )
                  goto LABEL_74;
                v19 = v29;
              }
              k = v22;
            }
            while ( *v22 != 59 );
          }
          v23 = k + 1;
          v24 = 2LL;
          do
          {
            for ( ; *v23 == 32; ++v23 )
              ;
            if ( *v23 != 59 )
              SidForString = -1073741811;
            ++v23;
            --v24;
          }
          while ( v24 );
          if ( SidForString )
            goto LABEL_75;
          for ( ; *v23 == 32; ++v23 )
            ;
          SidForString = SepSddlGetSidForString(v23);
          if ( SidForString )
            goto LABEL_75;
          v25 = v28;
          if ( !v28 )
            goto LABEL_73;
          if ( *v28 == 32 )
          {
            do
              ++v25;
            while ( *v25 == 32 );
            v28 = v25;
          }
          if ( *v25 != 41 )
          {
LABEL_73:
            SidForString = -1073741705;
            goto LABEL_75;
          }
          v5 = v25 + 1;
          if ( *v5 == 40 )
            ++v5;
          if ( ++v18 >= v14 )
          {
            *((_WORD *)*a2 + 1) = v30;
            return SidForString;
          }
        }
LABEL_74:
        SidForString = -1073741811;
LABEL_75:
        ExFreePoolWithTag(*a2, 0);
        *a2 = 0LL;
        return SidForString;
      }
    }
    else
    {
      v27 = ExAllocatePoolWithTag(PagedPool, 8uLL, 0x6C416553u);
      *a2 = v27;
      if ( v27 )
      {
        *v27 = 524290LL;
        return SidForString;
      }
    }
    return (unsigned int)-1073741670;
  }
  return 3221225485LL;
}
