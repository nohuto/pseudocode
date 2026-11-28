/*
 * XREFs of NtfsCheckValidAttributeAccess @ 0x1C00C7A00
 * Callers:
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C7180 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsOpenFcbById @ 0x1C00FEA38 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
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
        _BYTE *a9)
{
  int v9; // eax
  char v10; // r15
  int v13; // edx
  unsigned int v14; // ecx
  _DWORD *v15; // r8
  unsigned int v16; // eax
  unsigned __int64 v17; // rcx
  __int64 v18; // r9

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
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 670310LL);
          return 3221225485LL;
        }
      }
    }
    else if ( *a6 != 128 && (v9 & 0xFFFFFFFA) == 0 && v9 != 1 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 670324LL);
      return 3221225506LL;
    }
  }
  v13 = *(_DWORD *)(a2 + 16) & 1;
  if ( (*(_DWORD *)(a2 + 16) & 0x41) != 0 || (*a5)->Length )
  {
    v14 = *a6;
    if ( *a6 != 160 )
      goto LABEL_4;
LABEL_75:
    LOBYTE(v13) = 1;
    goto LABEL_4;
  }
  v14 = *a6;
  if ( *a6 )
  {
    if ( v14 != 160 )
      goto LABEL_4;
    goto LABEL_75;
  }
  if ( a4 )
    LOBYTE(v13) = (*(_DWORD *)(a4 + 48) & 0x10000000) != 0;
  else
    LOBYTE(v13) = 0;
LABEL_4:
  if ( v14 )
  {
    if ( v14 != 160 )
      goto LABEL_7;
  }
  else
  {
    if ( !(_BYTE)v13 || (*a5)->Length )
    {
      *a6 = 128;
      v14 = *a6;
      goto LABEL_7;
    }
    *a6 = 160;
    v14 = *a6;
  }
  if ( !(*a5)->Length )
    v10 = 1;
LABEL_7:
  if ( (_BYTE)v13 )
  {
    if ( v14 == 160 && (v10 || a4 && (*(_DWORD *)(a4 + 48) & 0x20000000) != 0) )
    {
      if ( !a4 || (*(_DWORD *)(a4 + 48) & 0x30000000) != 0 )
      {
        v15 = a8;
        *a8 |= 2u;
        goto LABEL_13;
      }
      if ( *(_BYTE *)(a2 + 19) == 2 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225525LL, 670451LL);
        return 3221225525LL;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225731LL, 670455LL);
        return 3221225731LL;
      }
    }
    else if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225731LL, 670437LL);
    }
    return 3221225731LL;
  }
  v15 = a8;
  if ( v14 == 128 )
  {
    if ( !(*a5)->Length )
      *a8 |= 2u;
  }
  else if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL) & 0xFFEFFF7F) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 670489LL);
      return 3221225506LL;
    }
    return 3221225506LL;
  }
  if ( a4 && (*(_DWORD *)(a4 + 48) & 0x10000000) != 0 && (*a8 & 2) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225658LL, 670497LL);
    return 3221225658LL;
  }
LABEL_13:
  v16 = *a6;
  v17 = *a6 - 176;
  if ( (unsigned int)v17 <= 0x30 )
  {
    v18 = 0x1000000010001LL;
    if ( _bittest64(&v18, v17) )
      goto LABEL_78;
  }
  if ( v16 != 128 )
  {
    if ( v16 != 32 && v16 != 256 )
    {
      if ( v16 == 160 )
      {
        if ( (_BYTE)v13 )
          goto LABEL_16;
      }
      else if ( v16 >= 0x1000 )
      {
        goto LABEL_16;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 670538LL);
        return 3221225506LL;
      }
      return 3221225506LL;
    }
LABEL_78:
    *v15 |= 0x2000u;
  }
LABEL_16:
  if ( (a7 & 8) == 0 )
  {
LABEL_17:
    if ( (!a4 || (*(_DWORD *)(a4 + 48) & 0x10000000) != 0) && ((*a6 - 160) & 0xFFFFFFEF) == 0 && (!(*a5)->Length || v10) )
      *a5 = &NtfsFileNameIndex;
    *a9 = v13;
    return 0LL;
  }
  if ( (_BYTE)v13 && (*(_DWORD *)(a2 + 16) & 0x40) == 0 )
  {
    LOBYTE(v13) = 1;
    *a6 = 160;
    goto LABEL_17;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 670554LL);
  return 3221225523LL;
}
