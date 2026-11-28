/*
 * XREFs of NtfsCheckValidAttributeAccess @ 0x1C00F37D0
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsOpenFcbById @ 0x1C00F0058 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00F0F70 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F2F80 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCheckValidAttributeAccess(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        PCUNICODE_STRING *a5,
        unsigned int *a6,
        __int16 a7,
        _DWORD *a8,
        bool *a9)
{
  int v9; // eax
  char v10; // r15
  int v13; // eax
  bool v14; // cl
  unsigned int v15; // eax
  bool v16; // dl
  _DWORD *v17; // r8
  unsigned int v18; // eax
  unsigned __int64 v19; // rcx
  __int64 v20; // r9

  v9 = *(unsigned __int8 *)(a2 + 19);
  v10 = 0;
  if ( a7 < 0 )
  {
    if ( *a6 == 160 )
    {
      if ( (*a5)->Length )
      {
        if ( FsRtlAreNamesEqual(*a5, &NtfsFileNameIndex, 1u, *(PCWCH *)(a3 + 848)) )
        {
          v10 = 1;
        }
        else if ( !a4 || (*(_DWORD *)(a4 + 48) & 0x20000000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 669810LL);
          return 3221225485LL;
        }
      }
    }
    else if ( *a6 != 128 && (v9 & 0xFFFFFFFA) == 0 && v9 != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 669824LL);
      return 3221225506LL;
    }
  }
  v13 = *(_DWORD *)(a2 + 16);
  v14 = v13 & 1;
  if ( (v13 & 0x41) != 0 || (*a5)->Length )
  {
    v15 = *a6;
    v16 = v14;
    if ( *a6 != 160 )
      goto LABEL_7;
    goto LABEL_24;
  }
  v15 = *a6;
  if ( *a6 )
  {
    v16 = v14;
    if ( v15 != 160 )
      goto LABEL_7;
LABEL_24:
    v16 = 1;
    goto LABEL_7;
  }
  if ( a4 )
    v16 = (*(_DWORD *)(a4 + 48) & 0x10000000) != 0;
  else
    v16 = 0;
LABEL_7:
  if ( v15 )
  {
    if ( v15 != 160 )
      goto LABEL_10;
  }
  else
  {
    if ( !v16 || (*a5)->Length )
    {
      *a6 = 128;
      goto LABEL_10;
    }
    *a6 = 160;
  }
  if ( !(*a5)->Length )
    v10 = 1;
LABEL_10:
  if ( v16 )
  {
    if ( *a6 == 160 && (v10 || a4 && (*(_DWORD *)(a4 + 48) & 0x20000000) != 0) )
    {
      if ( !a4 || (*(_DWORD *)(a4 + 48) & 0x30000000) != 0 )
      {
        v17 = a8;
        *a8 |= 2u;
        goto LABEL_16;
      }
      if ( *(_BYTE *)(a2 + 19) == 2 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 669951LL);
        return 3221225525LL;
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000103, 669955LL);
        return 3221225731LL;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000103, 669937LL);
    }
    return 3221225731LL;
  }
  v17 = a8;
  if ( *a6 == 128 )
  {
    if ( !(*a5)->Length )
      *a8 |= 2u;
  }
  else if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL) & 0xFFEFFF7F) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 669989LL);
      return 3221225506LL;
    }
    return 3221225506LL;
  }
  if ( a4 && (*(_DWORD *)(a4 + 48) & 0x10000000) != 0 && (*a8 & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BA, 669997LL);
    return 3221225658LL;
  }
LABEL_16:
  v18 = *a6;
  v19 = *a6 - 176;
  if ( (unsigned int)v19 <= 0x30 )
  {
    v20 = 0x1000000010001LL;
    if ( _bittest64(&v20, v19) )
      goto LABEL_79;
  }
  if ( v18 != 128 )
  {
    if ( v18 != 32 && v18 != 256 )
    {
      if ( v18 == 160 && v16 || v18 >= 0x1000 )
        goto LABEL_19;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 670038LL);
        return 3221225506LL;
      }
      return 3221225506LL;
    }
LABEL_79:
    *v17 |= 0x2000u;
  }
LABEL_19:
  if ( (a7 & 8) == 0 )
  {
LABEL_20:
    if ( (!a4 || (*(_DWORD *)(a4 + 48) & 0x10000000) != 0) && ((*a6 - 160) & 0xFFFFFFEF) == 0 && (!(*a5)->Length || v10) )
      *a5 = &NtfsFileNameIndex;
    *a9 = v16;
    return 0LL;
  }
  if ( v16 && (*(_DWORD *)(a2 + 16) & 0x40) == 0 )
  {
    v16 = 1;
    *a6 = 160;
    goto LABEL_20;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 670054LL);
  return 3221225523LL;
}
