/*
 * XREFs of NtfsFlushLsnStreamsReal @ 0x1C003918C
 * Callers:
 *     NtfsFlushLsnStreamsWorker @ 0x1C00399C0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFlushLsnStreams @ 0x1C0191254 (NtfsFlushLsnStreams.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeAttributeEntry @ 0x1C00204C8 (NtfsFreeAttributeEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetNextRestartTable @ 0x1C00ACBF8 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C00AD0C0 (NtfsGetFirstRestartTable.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 */

__int64 __fastcall NtfsFlushLsnStreamsReal(__int64 a1, __int64 a2, char a3, char a4, char a5, __int64 a6)
{
  __int64 v8; // r12
  unsigned int v9; // esi
  char v10; // di
  __int64 FirstRestartTable; // r11
  unsigned __int16 *v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // r15
  __int64 v18; // rsi
  char v19; // di
  __int64 v20; // rcx
  char v21; // di
  unsigned int i; // ecx
  __int64 v23; // rdx
  char v24; // di
  unsigned __int16 *v25; // r8
  __int16 v26; // r9
  unsigned __int64 v27; // rcx
  char *v28; // rax
  char v29; // di
  char v30; // di
  int v31; // edx
  unsigned __int16 *v32; // r8
  __int16 v33; // r9
  unsigned __int64 v34; // rcx
  _DWORD *v35; // rdx
  char v36; // di
  int v37; // edx
  __int64 v38; // rcx
  unsigned int j; // eax
  unsigned __int16 *v40; // rdx
  char v42; // [rsp+30h] [rbp-88h]
  char v43; // [rsp+30h] [rbp-88h]
  char v44[4]; // [rsp+34h] [rbp-84h] BYREF
  unsigned int v45; // [rsp+38h] [rbp-80h]
  int v46; // [rsp+3Ch] [rbp-7Ch]
  __int64 NextRestartTable; // [rsp+40h] [rbp-78h]
  __int64 v48; // [rsp+48h] [rbp-70h]
  int v49; // [rsp+50h] [rbp-68h]
  __int64 v50; // [rsp+58h] [rbp-60h]
  unsigned int v51; // [rsp+60h] [rbp-58h]
  unsigned int v52; // [rsp+64h] [rbp-54h]
  int v53[20]; // [rsp+68h] [rbp-50h] BYREF

  v8 = a1;
  v9 = 0;
  v49 = 0;
  v42 = 48;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 848), 1u);
  v10 = 48;
  if ( a4 )
    v46 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 1056) + 4LL) >> 1;
  FirstRestartTable = NtfsGetFirstRestartTable(a2 + 848);
  NextRestartTable = FirstRestartTable;
  while ( FirstRestartTable && (!a4 || v46) )
  {
    v12 = *(unsigned __int16 **)(a2 + 1056);
    if ( (v12[3] & 1) != 0 )
      LODWORD(v13) = ((int)FirstRestartTable - (int)v12 - 24) / (unsigned int)*v12 + 1;
    else
      LODWORD(v13) = FirstRestartTable - (_DWORD)v12;
    v45 = v13;
    v14 = *(_QWORD *)(*(_QWORD *)(FirstRestartTable + 32) + 24LL);
    v48 = v14;
    if ( v14 )
    {
      v15 = *(_QWORD *)(v14 + 168);
      v50 = v15;
      if ( !a5 || (*(_DWORD *)(v15 + 4) & 0x100) == 0 )
      {
        v16 = *(_DWORD *)(v14 + 184);
        if ( (v16 & 0x1000) == 0 )
        {
          if ( !a4 )
          {
            _InterlockedOr((volatile signed __int32 *)(v14 + 184), 0x1000u);
LABEL_21:
            v17 = v50;
            if ( v50 != *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
            {
              ++*(_DWORD *)(v50 + 28);
              v18 = v48;
              v19 = ((v42 | 8) ^ (2 * (*(_QWORD *)(v48 + 16) != 0LL))) & 2 ^ (v42 | 8);
              v13 = v45;
              while ( 1 )
              {
                ExReleaseResourceLite((PERESOURCE)(a2 + 848));
                NextRestartTable = 0LL;
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
                v21 = v19 & 0xCF;
                if ( (v21 & 2) != 0 )
                {
                  NtfsAcquirePagingResourceExclusive(v20, v17, 1u);
                  for ( i = 0; ; ++i )
                  {
                    v51 = i;
                    if ( i >= 2 )
                      break;
                    v23 = *(_QWORD *)(v8 + 8LL * i + 40);
                    if ( !v23 || v23 == v17 )
                    {
                      *(_QWORD *)(v8 + 8LL * i + 40) = v17;
                      break;
                    }
                  }
                  v21 |= 1u;
                }
                NtfsAcquireExclusiveFcb(v8, v17, 0LL, 9);
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
                ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 848), 1u);
                v24 = v21 | 0x30;
                v25 = *(unsigned __int16 **)(a2 + 1056);
                v26 = v25[3] & 1;
                if ( v26 )
                {
                  if ( !(_DWORD)v13 || (unsigned int)v13 > v25[1] )
                    goto LABEL_47;
                }
                else if ( (unsigned int)v13 < 0x18
                       || (v27 = *v25, (unsigned int)v13 >= (unsigned int)v27 * v25[1] + 24)
                       || (v13 - 24) % v27 )
                {
LABEL_47:
                  v18 = 0LL;
                  v48 = 0LL;
                  goto LABEL_49;
                }
                if ( v26 )
                  v28 = (char *)v25 + ((_DWORD)v13 - 1) * (unsigned int)*v25 + 24;
                else
                  v28 = (char *)v25 + v13;
                NextRestartTable = (__int64)v28;
                if ( *(_DWORD *)v28 != -1 || *(_QWORD *)(*((_QWORD *)v28 + 4) + 24LL) != v18 )
                {
                  v18 = 0LL;
                  v48 = 0LL;
                  NextRestartTable = 0LL;
                  goto LABEL_49;
                }
                if ( (v24 & 2) != 0 || !*(_QWORD *)(v18 + 16) )
                  goto LABEL_49;
                NtfsReleaseFcb(v8, v17);
                v19 = v24 | 2;
              }
            }
            v24 = v42;
            LODWORD(v13) = v45;
            v18 = v48;
LABEL_49:
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
            v29 = v24 & 0xEF;
            v43 = v29;
            v53[0] = 0;
            if ( v18 )
            {
              if ( v18 != *(_QWORD *)(a2 + 56)
                && (*(_DWORD *)(v18 + 496) & 0x1000040) == 0
                && (*(_DWORD *)(v18 + 184) & 0x20) != 0
                && ((*(_DWORD *)(*(_QWORD *)(v18 + 168) + 4LL) & 0x100) != 0 || !*(_QWORD *)(v18 + 16)) )
              {
                ExReleaseResourceLite((PERESOURCE)(a2 + 848));
                v30 = v29 & 0xDF;
                NextRestartTable = 0LL;
                if ( v17 != *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
                {
                  _InterlockedAdd((volatile signed __int32 *)(v18 + 196), 1u);
                  v30 |= 4u;
                  v18 = v48;
                }
                CcFlushCacheToLsn(*(_QWORD *)(v18 + 272) + 16LL, a6, v53);
                v31 = v49;
                if ( v53[0] < 0 )
                  v31 = v53[0];
                v49 = v31;
                ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 848), 1u);
                v43 = v30 | 0x20;
              }
              if ( a4 )
                _InterlockedAnd((volatile signed __int32 *)(v18 + 184), 0xFFFFF7FF);
              else
                _InterlockedAnd((volatile signed __int32 *)(v18 + 184), 0xFFFFEFFF);
              if ( !a4 && (v53[0] >= 0 || a3) )
              {
                v17 = v50;
                if ( v50 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
                {
                  ExReleaseResourceLite((PERESOURCE)(a2 + 848));
                  v18 = v48;
                  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v48 + 168), v48, 1);
                  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 848), 1u);
                  v29 = v43 & 0xDF | 0x20;
                }
                else
                {
                  v29 = v43;
                  v18 = v48;
                }
                v32 = *(unsigned __int16 **)(a2 + 1056);
                v33 = v32[3] & 1;
                if ( v33 )
                {
                  LODWORD(v13) = v45;
                  if ( !v45 || v45 > v32[1] )
                    goto LABEL_84;
                }
                else
                {
                  LODWORD(v13) = v45;
                  if ( v45 < 0x18 )
                    goto LABEL_84;
                  v34 = *v32;
                  if ( v45 >= (unsigned int)v34 * v32[1] + 24 || ((unsigned __int64)v45 - 24) % v34 )
                    goto LABEL_84;
                }
                if ( v33 )
                  v35 = (_DWORD *)((char *)v32 + ((_DWORD)v13 - 1) * (unsigned int)*v32 + 24);
                else
                  v35 = (_DWORD *)((char *)v32 + (unsigned int)v13);
                NextRestartTable = (__int64)v35;
                if ( *v35 == -1 )
                  NtfsFreeAttributeEntry(a2, (__int64)v35);
                if ( v17 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
                  NtfsReleaseFcb(a1, *(_QWORD *)(v18 + 168));
                goto LABEL_84;
              }
              v29 = v43;
              LODWORD(v13) = v45;
              v18 = v48;
              v17 = v50;
            }
LABEL_84:
            ExReleaseResourceLite((PERESOURCE)(a2 + 848));
            v36 = v29 & 0xDF;
            NextRestartTable = 0LL;
            if ( v17 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
            {
              v8 = a1;
            }
            else
            {
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
              --*(_DWORD *)(v17 + 28);
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
              v36 &= 0xE7u;
              if ( (v36 & 4) != 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v18 + 196));
                v36 &= ~4u;
                LODWORD(v13) = v45;
                v18 = v48;
                v17 = v50;
              }
              v44[0] = 0;
              v37 = v17;
              if ( v18 )
                v37 = v18;
              v8 = a1;
              NtfsTeardownStructures(a1, v37, 0, 0, (__int64)v44);
              if ( !v44[0] )
              {
                if ( (v36 & 1) != 0 )
                {
                  NtfsReleasePagingResourcePriv(v38, v17);
                  if ( a1 )
                  {
                    for ( j = 0; ; ++j )
                    {
                      v52 = j;
                      if ( j >= 2 )
                        break;
                      if ( *(_QWORD *)(a1 + 8LL * j + 40) == v17 )
                        *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
                    }
                  }
                  v36 &= ~1u;
                }
                NtfsReleaseFcb(a1, v17);
              }
            }
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 848), 1u);
            v10 = v36 | 0x30;
            v42 = v10;
            v9 = v49;
            goto LABEL_103;
          }
          if ( (v16 & 0x800) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v14 + 184), 0x800u);
            goto LABEL_21;
          }
        }
      }
      NextRestartTable = NtfsGetNextRestartTable(a2 + 848, FirstRestartTable);
      FirstRestartTable = NextRestartTable;
      if ( a4 )
        goto LABEL_14;
    }
    else
    {
      if ( a4 )
        goto LABEL_104;
      NtfsFreeAttributeEntry(a2, FirstRestartTable);
LABEL_103:
      if ( a4 )
      {
LABEL_104:
        v40 = *(unsigned __int16 **)(a2 + 1056);
        if ( (v40[3] & 1) != 0 )
          FirstRestartTable = (__int64)v40 + ((_DWORD)v13 - 1) * (unsigned int)*v40 + 24;
        else
          FirstRestartTable = (__int64)v40 + (unsigned int)v13;
        NextRestartTable = FirstRestartTable;
        if ( FirstRestartTable )
        {
          FirstRestartTable = NtfsGetNextRestartTable(a2 + 848, FirstRestartTable);
          NextRestartTable = FirstRestartTable;
        }
LABEL_14:
        --v46;
      }
      else
      {
        FirstRestartTable = NtfsGetFirstRestartTable(a2 + 848);
        NextRestartTable = FirstRestartTable;
      }
    }
  }
  if ( (v10 & 0x20) != 0 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 848));
  if ( (v10 & 0x10) != 0 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
  return v9;
}
