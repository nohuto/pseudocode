/*
 * XREFs of NtfsFlushLsnStreamsReal @ 0x1C00242E4
 * Callers:
 *     NtfsFlushLsnStreamsWorker @ 0x1C002D0F0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFlushLsnStreams @ 0x1C013B6C4 (NtfsFlushLsnStreams.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsFreeAttributeEntry @ 0x1C0024B9C (NtfsFreeAttributeEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsAcquireFcbTableExclusive @ 0x1C00C4A8C (NtfsAcquireFcbTableExclusive.c)
 *     NtfsAcquireFcbTableShared @ 0x1C00EB10C (NtfsAcquireFcbTableShared.c)
 *     NtfsReleaseFcbTable @ 0x1C00EB12C (NtfsReleaseFcbTable.c)
 *     NtfsGetNextRestartTable @ 0x1C013B8C8 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C013B908 (NtfsGetFirstRestartTable.c)
 */

__int64 __fastcall NtfsFlushLsnStreamsReal(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, __int64 a6)
{
  unsigned int v9; // r14d
  char v10; // di
  unsigned __int64 v11; // rcx
  __int64 FirstRestartTable; // r11
  unsigned __int16 *v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // r14
  __int64 v18; // rbx
  char v19; // di
  char v20; // di
  __int64 v21; // rcx
  __int64 v22; // r8
  char v23; // di
  unsigned __int16 *v24; // r8
  __int16 v25; // r9
  __int64 v26; // rax
  char *v27; // rax
  char v28; // di
  char v29; // di
  int v30; // edx
  unsigned __int16 *v31; // r8
  __int16 v32; // r9
  _DWORD *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  char v36; // di
  __int64 v37; // rcx
  __int64 v38; // rbx
  int v39; // edx
  unsigned __int16 *v40; // rdx
  __int64 v41; // rcx
  unsigned int j; // eax
  unsigned int i; // eax
  __int64 v44; // rcx
  char v46; // [rsp+30h] [rbp-78h]
  char v47; // [rsp+30h] [rbp-78h]
  char v48[4]; // [rsp+34h] [rbp-74h] BYREF
  unsigned int v49; // [rsp+38h] [rbp-70h]
  int v50; // [rsp+3Ch] [rbp-6Ch]
  __int64 NextRestartTable; // [rsp+40h] [rbp-68h]
  unsigned __int64 v52; // [rsp+48h] [rbp-60h]
  int v53; // [rsp+50h] [rbp-58h]
  __int64 v54; // [rsp+58h] [rbp-50h]
  unsigned int v55; // [rsp+60h] [rbp-48h]
  unsigned int v56; // [rsp+64h] [rbp-44h]
  int v57[6]; // [rsp+68h] [rbp-40h] BYREF
  char v58; // [rsp+C0h] [rbp+18h]

  v58 = a3;
  v9 = 0;
  v53 = 0;
  v46 = 48;
  NtfsAcquireFcbTableExclusive(a1, a2, a3);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
  v10 = 48;
  if ( a4 )
    v50 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 1104) + 4LL) >> 1;
  FirstRestartTable = NtfsGetFirstRestartTable(a2 + 896);
  NextRestartTable = FirstRestartTable;
LABEL_4:
  while ( 2 )
  {
    if ( FirstRestartTable && (!a4 || v50) )
    {
      v13 = *(unsigned __int16 **)(a2 + 1104);
      v14 = FirstRestartTable - (_DWORD)v13;
      if ( (v13[3] & 1) != 0 )
        v14 = (v14 - 24) / *v13 + 1;
      v49 = v14;
      v11 = *(_QWORD *)(*(_QWORD *)(FirstRestartTable + 32) + 24LL);
      v52 = v11;
      if ( !v11 )
      {
        if ( !a4 )
        {
          NtfsFreeAttributeEntry(a2, FirstRestartTable);
          goto LABEL_65;
        }
        goto LABEL_69;
      }
      v15 = *(_QWORD *)(v11 + 168);
      v54 = v15;
      if ( !a5 || (*(_DWORD *)(v15 + 4) & 0x100) == 0 )
      {
        v16 = *(_DWORD *)(v11 + 184);
        if ( (v16 & 0x1000) == 0 )
        {
          if ( !a4 )
          {
            _InterlockedOr((volatile signed __int32 *)(v11 + 184), 0x1000u);
LABEL_16:
            v17 = v54;
            if ( v54 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
            {
              v23 = v46;
              v18 = v52;
              goto LABEL_29;
            }
            _InterlockedAdd((volatile signed __int32 *)(v54 + 28), 1u);
            v18 = v52;
            v19 = v46 & 0xF5 | 8 | (*(_QWORD *)(v52 + 16) != 0LL ? 2 : 0);
            v17 = v54;
            while ( 1 )
            {
              ExReleaseResourceLite((PERESOURCE)(a2 + 896));
              NextRestartTable = 0LL;
              NtfsReleaseFcbTable(0LL, a2);
              v20 = v19 & 0xCF;
              if ( (v20 & 2) != 0 )
              {
                NtfsAcquirePagingResourceExclusive(a1, v17, 1u);
                for ( i = 0; ; ++i )
                {
                  v55 = i;
                  if ( i >= 2 )
                    break;
                  v44 = *(_QWORD *)(a1 + 8LL * i + 40);
                  if ( !v44 || v44 == v17 )
                  {
                    *(_QWORD *)(a1 + 8LL * i + 40) = v17;
                    break;
                  }
                }
                v20 |= 1u;
              }
              NtfsAcquireExclusiveFcb(a1, v17, 0LL, 9);
              NtfsAcquireFcbTableExclusive(v21, a2, v22);
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
              v23 = v20 | 0x30;
              v24 = *(unsigned __int16 **)(a2 + 1104);
              v25 = v24[3] & 1;
              if ( v25 )
              {
                v11 = v49;
                if ( !v49 || v49 > v24[1] )
                {
LABEL_104:
                  v18 = 0LL;
                  v52 = 0LL;
LABEL_29:
                  NtfsReleaseFcbTable(v11, a2);
                  v28 = v23 & 0xEF;
                  v47 = v28;
                  v57[0] = 0;
                  if ( v18 )
                  {
                    if ( v18 != *(_QWORD *)(a2 + 56)
                      && (*(_DWORD *)(v18 + 496) & 0x1000040) == 0
                      && (*(_DWORD *)(v18 + 184) & 0x20) != 0
                      && ((*(_DWORD *)(*(_QWORD *)(v18 + 168) + 4LL) & 0x100) != 0 || !*(_QWORD *)(v18 + 16)) )
                    {
                      ExReleaseResourceLite((PERESOURCE)(a2 + 896));
                      v29 = v28 & 0xDF;
                      NextRestartTable = 0LL;
                      if ( v17 != *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
                      {
                        _InterlockedAdd((volatile signed __int32 *)(v18 + 196), 1u);
                        v29 |= 4u;
                        v18 = v52;
                      }
                      CcFlushCacheToLsn(*(_QWORD *)(v18 + 272) + 16LL, a6, v57);
                      v30 = v53;
                      if ( v57[0] < 0 )
                        v30 = v57[0];
                      v53 = v30;
                      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
                      v47 = v29 | 0x20;
                    }
                    if ( a4 )
                      _InterlockedAnd((volatile signed __int32 *)(v18 + 184), 0xFFFFF7FF);
                    else
                      _InterlockedAnd((volatile signed __int32 *)(v18 + 184), 0xFFFFEFFF);
                    if ( a4 || v57[0] < 0 && !v58 )
                    {
                      v28 = v47;
                      v17 = v54;
                    }
                    else
                    {
                      v17 = v54;
                      if ( v54 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
                      {
                        ExReleaseResourceLite((PERESOURCE)(a2 + 896));
                        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v52 + 168), v52, 1);
                        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
                        v28 = v47 & 0xDF | 0x20;
                      }
                      else
                      {
                        v28 = v47;
                      }
                      v31 = *(unsigned __int16 **)(a2 + 1104);
                      v32 = v31[3] & 1;
                      if ( v32 )
                      {
                        if ( v49 && v49 <= v31[1] )
                          goto LABEL_50;
                      }
                      else if ( v49 >= 0x18
                             && v49 < *v31 * (unsigned int)v31[1] + 24
                             && !(((unsigned __int64)v49 - 24) % *v31) )
                      {
LABEL_50:
                        if ( v32 )
                          v33 = (_DWORD *)((char *)v31 + (v49 - 1) * *v31 + 24);
                        else
                          v33 = (_DWORD *)((char *)v31 + v49);
                        NextRestartTable = (__int64)v33;
                        if ( *v33 == -1 )
                          NtfsFreeAttributeEntry(a2, v33);
                        if ( v17 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
                          NtfsReleaseFcb(a1, *(_QWORD *)(v52 + 168));
                      }
                    }
                  }
                  ExReleaseResourceLite((PERESOURCE)(a2 + 896));
                  v36 = v28 & 0xDF;
                  NextRestartTable = 0LL;
                  if ( v17 != *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
                  {
                    NtfsAcquireFcbTableShared(v34, a2);
                    _InterlockedDecrement((volatile signed __int32 *)(v17 + 28));
                    NtfsReleaseFcbTable(v37, a2);
                    v36 &= ~8u;
                    if ( (v36 & 4) != 0 )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)(v52 + 196));
                      v36 &= ~4u;
                    }
                    v48[0] = 0;
                    v38 = v54;
                    v39 = v54;
                    if ( v52 )
                      v39 = v52;
                    NtfsTeardownStructures(a1, v39, 0, 0, (__int64)v48);
                    if ( !v48[0] )
                    {
                      if ( (v36 & 1) != 0 )
                      {
                        v41 = v38;
                        if ( *(_WORD *)v38 != 1794 )
                          v41 = *(_QWORD *)(v38 + 168);
                        ExReleaseResourceLite(*(PERESOURCE *)(v41 + 104));
                        if ( a1 )
                        {
                          for ( j = 0; ; ++j )
                          {
                            v56 = j;
                            if ( j >= 2 )
                              break;
                            if ( *(_QWORD *)(a1 + 8LL * j + 40) == v38 )
                              *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
                          }
                        }
                        v36 &= ~1u;
                      }
                      NtfsReleaseFcb(a1, v38);
                    }
                  }
                  NtfsAcquireFcbTableExclusive(v34, a2, v35);
                  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
                  v10 = v36 | 0x30;
                  v46 = v10;
                  v9 = v53;
LABEL_65:
                  if ( !a4 )
                  {
                    FirstRestartTable = NtfsGetFirstRestartTable(a2 + 896);
                    NextRestartTable = FirstRestartTable;
                    goto LABEL_4;
                  }
LABEL_69:
                  v40 = *(unsigned __int16 **)(a2 + 1104);
                  if ( (v40[3] & 1) != 0 )
                  {
                    v11 = v49 - 1;
                    FirstRestartTable = (__int64)v40 + (unsigned int)v11 * *v40 + 24;
                  }
                  else
                  {
                    FirstRestartTable = (__int64)v40 + v49;
                  }
                  NextRestartTable = FirstRestartTable;
                  if ( FirstRestartTable )
                  {
                    FirstRestartTable = NtfsGetNextRestartTable(a2 + 896, FirstRestartTable, 1LL);
                    NextRestartTable = FirstRestartTable;
                  }
LABEL_73:
                  --v50;
                  goto LABEL_4;
                }
              }
              else
              {
                v11 = v49;
                if ( v49 < 0x18 )
                  goto LABEL_104;
                if ( v49 >= *v24 * (unsigned int)v24[1] + 24 )
                  goto LABEL_104;
                v11 = *v24;
                if ( ((unsigned __int64)v49 - 24) % v11 )
                  goto LABEL_104;
              }
              if ( v25 )
              {
                v11 = v49 - 1;
                v26 = (unsigned int)v11 * *v24 + 24LL;
              }
              else
              {
                v26 = v49;
              }
              v27 = (char *)v24 + v26;
              NextRestartTable = (__int64)v27;
              if ( *(_DWORD *)v27 != -1 || *(_QWORD *)(*((_QWORD *)v27 + 4) + 24LL) != v18 )
              {
                v18 = 0LL;
                v52 = 0LL;
                NextRestartTable = 0LL;
                goto LABEL_29;
              }
              if ( (v23 & 2) != 0 || !*(_QWORD *)(v18 + 16) )
                goto LABEL_29;
              NtfsReleaseFcb(a1, v17);
              v19 = v23 | 2;
            }
          }
          if ( (v16 & 0x800) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v11 + 184), 0x800u);
            goto LABEL_16;
          }
        }
      }
      NextRestartTable = NtfsGetNextRestartTable(a2 + 896, FirstRestartTable, 1LL);
      FirstRestartTable = NextRestartTable;
      if ( !a4 )
        continue;
      goto LABEL_73;
    }
    break;
  }
  if ( (v10 & 0x20) != 0 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 896));
  if ( (v10 & 0x10) != 0 )
    NtfsReleaseFcbTable(v11, a2);
  return v9;
}
