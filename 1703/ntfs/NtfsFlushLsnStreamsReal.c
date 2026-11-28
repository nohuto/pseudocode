/*
 * XREFs of NtfsFlushLsnStreamsReal @ 0x1C00010C4
 * Callers:
 *     NtfsFlushLsnStreamsWorker @ 0x1C003CC90 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFlushLsnStreams @ 0x1C009DC64 (NtfsFlushLsnStreams.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsFreeAttributeEntry @ 0x1C0020644 (NtfsFreeAttributeEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsAcquireFcbTableExclusive @ 0x1C00C2630 (NtfsAcquireFcbTableExclusive.c)
 *     NtfsGetNextRestartTable @ 0x1C010D938 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C010D978 (NtfsGetFirstRestartTable.c)
 *     NtfsReleaseFcbTable @ 0x1C01172F8 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableShared @ 0x1C011730C (NtfsAcquireFcbTableShared.c)
 */

__int64 __fastcall NtfsFlushLsnStreamsReal(__int64 a1, __int64 a2, char a3, char a4, char a5, __int64 a6)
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
  __int64 v20; // rcx
  char v21; // di
  __int64 v22; // rcx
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
  char v35; // di
  __int64 v36; // rcx
  __int64 v37; // rbx
  int v38; // edx
  __int64 v39; // rcx
  unsigned int j; // eax
  unsigned int i; // ecx
  __int64 v42; // rdx
  unsigned __int16 *v43; // rdx
  char v45; // [rsp+30h] [rbp-78h]
  char v46; // [rsp+30h] [rbp-78h]
  char v47[4]; // [rsp+34h] [rbp-74h] BYREF
  unsigned int v48; // [rsp+38h] [rbp-70h]
  int v49; // [rsp+3Ch] [rbp-6Ch]
  __int64 NextRestartTable; // [rsp+40h] [rbp-68h]
  __int64 v51; // [rsp+48h] [rbp-60h]
  int v52; // [rsp+50h] [rbp-58h]
  __int64 v53; // [rsp+58h] [rbp-50h]
  unsigned int v54; // [rsp+60h] [rbp-48h]
  unsigned int v55; // [rsp+64h] [rbp-44h]
  int v56[6]; // [rsp+68h] [rbp-40h] BYREF

  v9 = 0;
  v52 = 0;
  v45 = 48;
  ((void (*)(void))NtfsAcquireFcbTableExclusive)();
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
  v10 = 48;
  if ( a4 )
    v49 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 1104) + 4LL) >> 1;
  FirstRestartTable = NtfsGetFirstRestartTable(a2 + 896);
  NextRestartTable = FirstRestartTable;
LABEL_4:
  while ( 2 )
  {
    if ( FirstRestartTable && (!a4 || v49) )
    {
      v13 = *(unsigned __int16 **)(a2 + 1104);
      v14 = FirstRestartTable - (_DWORD)v13;
      if ( (v13[3] & 1) != 0 )
        v14 = (v14 - 24) / *v13 + 1;
      v48 = v14;
      v11 = *(_QWORD *)(*(_QWORD *)(FirstRestartTable + 32) + 24LL);
      v51 = v11;
      if ( !v11 )
      {
        if ( !a4 )
        {
          NtfsFreeAttributeEntry(a2, FirstRestartTable);
          goto LABEL_65;
        }
        goto LABEL_107;
      }
      v15 = *(_QWORD *)(v11 + 168);
      v53 = v15;
      if ( !a5 || (*(_DWORD *)(v15 + 4) & 0x100) == 0 )
      {
        v16 = *(_DWORD *)(v11 + 184);
        if ( (v16 & 0x1000) == 0 )
        {
          if ( !a4 )
          {
            _InterlockedOr((volatile signed __int32 *)(v11 + 184), 0x1000u);
LABEL_16:
            v17 = v53;
            if ( v53 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
            {
              v23 = v45;
              v18 = v51;
              goto LABEL_29;
            }
            _InterlockedAdd((volatile signed __int32 *)(v53 + 28), 1u);
            v18 = v51;
            v19 = ((v45 | 8) ^ (2 * (*(_QWORD *)(v51 + 16) != 0LL))) & 2 ^ (v45 | 8);
            v17 = v53;
            while ( 1 )
            {
              ExReleaseResourceLite((PERESOURCE)(a2 + 896));
              NextRestartTable = 0LL;
              NtfsReleaseFcbTable(0LL, a2);
              v21 = v19 & 0xCF;
              if ( (v21 & 2) != 0 )
              {
                NtfsAcquirePagingResourceExclusive(v20, v17, 1LL);
                for ( i = 0; ; ++i )
                {
                  v54 = i;
                  if ( i >= 2 )
                    break;
                  v42 = *(_QWORD *)(a1 + 8LL * i + 40);
                  if ( !v42 || v42 == v17 )
                  {
                    *(_QWORD *)(a1 + 8LL * i + 40) = v17;
                    break;
                  }
                }
                v21 |= 1u;
              }
              NtfsAcquireExclusiveFcb(a1, v17, 0LL, 9LL);
              NtfsAcquireFcbTableExclusive(v22, a2);
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
              v23 = v21 | 0x30;
              v24 = *(unsigned __int16 **)(a2 + 1104);
              v25 = v24[3] & 1;
              if ( v25 )
              {
                v11 = v48;
                if ( !v48 || v48 > v24[1] )
                {
LABEL_96:
                  v18 = 0LL;
                  v51 = 0LL;
LABEL_29:
                  NtfsReleaseFcbTable(v11, a2);
                  v28 = v23 & 0xEF;
                  v46 = v28;
                  v56[0] = 0;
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
                        v18 = v51;
                      }
                      CcFlushCacheToLsn(*(_QWORD *)(v18 + 272) + 16LL, a6, v56);
                      v30 = v52;
                      if ( v56[0] < 0 )
                        v30 = v56[0];
                      v52 = v30;
                      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
                      v46 = v29 | 0x20;
                    }
                    if ( a4 )
                      _InterlockedAnd((volatile signed __int32 *)(v18 + 184), 0xFFFFF7FF);
                    else
                      _InterlockedAnd((volatile signed __int32 *)(v18 + 184), 0xFFFFEFFF);
                    if ( a4 || v56[0] < 0 && !a3 )
                    {
                      v28 = v46;
                      v17 = v53;
                    }
                    else
                    {
                      v17 = v53;
                      if ( v53 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
                      {
                        ExReleaseResourceLite((PERESOURCE)(a2 + 896));
                        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v51 + 168), v51, 1LL);
                        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
                        v28 = v46 & 0xDF | 0x20;
                      }
                      else
                      {
                        v28 = v46;
                      }
                      v31 = *(unsigned __int16 **)(a2 + 1104);
                      v32 = v31[3] & 1;
                      if ( v32 )
                      {
                        if ( v48 && v48 <= v31[1] )
                          goto LABEL_50;
                      }
                      else if ( v48 >= 0x18
                             && v48 < *v31 * (unsigned int)v31[1] + 24
                             && !(((unsigned __int64)v48 - 24) % *v31) )
                      {
LABEL_50:
                        if ( v32 )
                          v33 = (_DWORD *)((char *)v31 + (v48 - 1) * *v31 + 24);
                        else
                          v33 = (_DWORD *)((char *)v31 + v48);
                        NextRestartTable = (__int64)v33;
                        if ( *v33 == -1 )
                          NtfsFreeAttributeEntry(a2, v33);
                        if ( v17 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
                          NtfsReleaseFcb(a1, *(_QWORD *)(v51 + 168));
                      }
                    }
                  }
                  ExReleaseResourceLite((PERESOURCE)(a2 + 896));
                  v35 = v28 & 0xDF;
                  NextRestartTable = 0LL;
                  if ( v17 != *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
                  {
                    NtfsAcquireFcbTableShared(v34, a2);
                    _InterlockedDecrement((volatile signed __int32 *)(v17 + 28));
                    NtfsReleaseFcbTable(v36, a2);
                    v35 &= ~8u;
                    if ( (v35 & 4) != 0 )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)(v51 + 196));
                      v35 &= ~4u;
                    }
                    v47[0] = 0;
                    v37 = v53;
                    v38 = v53;
                    if ( v51 )
                      v38 = v51;
                    NtfsTeardownStructures(a1, v38, 0, 0, (__int64)v47);
                    if ( !v47[0] )
                    {
                      if ( (v35 & 1) != 0 )
                      {
                        v39 = v37;
                        if ( *(_WORD *)v37 != 1794 )
                          v39 = *(_QWORD *)(v37 + 168);
                        ExReleaseResourceLite(*(PERESOURCE *)(v39 + 104));
                        if ( a1 )
                        {
                          for ( j = 0; ; ++j )
                          {
                            v55 = j;
                            if ( j >= 2 )
                              break;
                            if ( *(_QWORD *)(a1 + 8LL * j + 40) == v37 )
                              *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
                          }
                        }
                        v35 &= ~1u;
                      }
                      NtfsReleaseFcb(a1, v37);
                    }
                  }
                  NtfsAcquireFcbTableExclusive(v34, a2);
                  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
                  v10 = v35 | 0x30;
                  v45 = v10;
                  v9 = v52;
LABEL_65:
                  if ( !a4 )
                  {
                    FirstRestartTable = NtfsGetFirstRestartTable(a2 + 896);
                    NextRestartTable = FirstRestartTable;
                    goto LABEL_4;
                  }
LABEL_107:
                  v43 = *(unsigned __int16 **)(a2 + 1104);
                  if ( (v43[3] & 1) != 0 )
                  {
                    v11 = v48 - 1;
                    FirstRestartTable = (__int64)v43 + (unsigned int)v11 * *v43 + 24;
                  }
                  else
                  {
                    FirstRestartTable = (__int64)v43 + v48;
                  }
                  NextRestartTable = FirstRestartTable;
                  if ( FirstRestartTable )
                  {
                    FirstRestartTable = NtfsGetNextRestartTable(a2 + 896, FirstRestartTable);
                    NextRestartTable = FirstRestartTable;
                  }
LABEL_85:
                  --v49;
                  goto LABEL_4;
                }
              }
              else
              {
                v11 = v48;
                if ( v48 < 0x18 )
                  goto LABEL_96;
                if ( v48 >= *v24 * (unsigned int)v24[1] + 24 )
                  goto LABEL_96;
                v11 = *v24;
                if ( ((unsigned __int64)v48 - 24) % v11 )
                  goto LABEL_96;
              }
              if ( v25 )
              {
                v11 = v48 - 1;
                v26 = (unsigned int)v11 * *v24 + 24LL;
              }
              else
              {
                v26 = v48;
              }
              v27 = (char *)v24 + v26;
              NextRestartTable = (__int64)v27;
              if ( *(_DWORD *)v27 != -1 || *(_QWORD *)(*((_QWORD *)v27 + 4) + 24LL) != v18 )
              {
                v18 = 0LL;
                v51 = 0LL;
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
      NextRestartTable = NtfsGetNextRestartTable(a2 + 896, FirstRestartTable);
      FirstRestartTable = NextRestartTable;
      if ( !a4 )
        continue;
      goto LABEL_85;
    }
    break;
  }
  if ( (v10 & 0x20) != 0 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 896));
  if ( (v10 & 0x10) != 0 )
    NtfsReleaseFcbTable(v11, a2);
  return v9;
}
