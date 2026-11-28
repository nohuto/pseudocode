/*
 * XREFs of RedoPass @ 0x1C01E2494
 * Callers:
 *     NtfsRestartVolume @ 0x1C0131170 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0014B30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     LfsReadLogRecord @ 0x1C014F4F0 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C014FB20 (LfsReadNextLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C014FE30 (NtfsCheckLogRecord.c)
 *     DoAction @ 0x1C014FF74 (DoAction.c)
 *     LfsTerminateLogQuery @ 0x1C01508F4 (LfsTerminateLogQuery.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 *     FindDirtyPage @ 0x1C01E1898 (FindDirtyPage.c)
 */

void __fastcall RedoPass(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r12
  _DWORD *v7; // rsi
  _DWORD *v8; // r14
  unsigned __int16 *v9; // rdi
  signed __int64 v10; // r13
  __int64 v11; // r14
  char DirtyPage; // al
  unsigned __int64 v13; // rdx
  __int64 v14; // r11
  unsigned int v15; // r10d
  unsigned __int16 *v16; // r8
  __int16 v17; // r9
  __int64 v18; // rcx
  unsigned __int16 *v19; // rdx
  __int64 v20; // r14
  unsigned __int64 v21; // rax
  unsigned int *v22; // rsi
  int v23; // edx
  int v24; // r10d
  int v25; // r8d
  unsigned int v26; // r9d
  unsigned int v27; // r11d
  PLONGLONG v28; // [rsp+28h] [rbp-120h]
  PVOID BcbVoid; // [rsp+60h] [rbp-E8h] BYREF
  char v30; // [rsp+68h] [rbp-E0h]
  int v31; // [rsp+6Ch] [rbp-DCh]
  LARGE_INTEGER Lsn; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v33; // [rsp+78h] [rbp-D0h]
  int v34; // [rsp+80h] [rbp-C8h]
  int v35; // [rsp+84h] [rbp-C4h]
  int v36[2]; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v37[4]; // [rsp+90h] [rbp-B8h] BYREF
  int v38[16]; // [rsp+B0h] [rbp-98h] BYREF
  int v39; // [rsp+F0h] [rbp-58h]
  unsigned __int16 *v40; // [rsp+F8h] [rbp-50h]
  char v41; // [rsp+101h] [rbp-47h]
  char v42; // [rsp+158h] [rbp+10h]
  _DWORD *v43; // [rsp+160h] [rbp+18h]

  Lsn.QuadPart = a3;
  v6 = *(_QWORD *)(a2 + 224);
  v37[1] = v6;
  BcbVoid = 0LL;
  v42 = 0;
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 208) + 4LL) )
    return;
  v7 = (_DWORD *)(a1 + 416);
  v8 = (_DWORD *)(a1 + 416);
  v43 = (_DWORD *)(a1 + 416);
  LfsReadLogRecord(v6, a3, 3, v38, (_DWORD *)(a1 + 416));
  do
  {
    v9 = v40;
    if ( v38[14] == 1 )
    {
      if ( !NtfsCheckLogRecord(
              a2,
              (__int64)v38,
              v40,
              v39,
              v38[15],
              **(unsigned __int16 **)(a2 + 1336),
              *(_WORD *)(*(_QWORD *)(a2 + 1336) + 6LL),
              v8) )
      {
        NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968713, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE5001E0A49LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968713LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968713LL);
      }
      if ( v9[7] )
      {
        v10 = *((_QWORD *)v9 + 3);
        v11 = v9[6];
        DirtyPage = FindDirtyPage(a4, v9[6], v10);
        v13 = 0LL;
        if ( DirtyPage )
        {
          v14 = v33;
          if ( Lsn.QuadPart >= *(_QWORD *)(v33 + 24) )
          {
            v15 = *(_DWORD *)(a2 + 4892);
            if ( v15 < 2 )
            {
              v16 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
              v17 = v16[3] & 1;
              if ( v17 )
              {
                if ( !(_WORD)v11 || (unsigned __int16)v11 > v16[1] )
                  goto LABEL_44;
              }
              else if ( (unsigned __int16)v11 < 0x18u
                     || (unsigned int)v11 >= *v16 * (unsigned int)v16[1] + 24
                     || (v13 = (v11 - 24) % (unsigned __int64)*v16) != 0 )
              {
LABEL_44:
                *v7 = 75;
                v37[2] = 0xED001E0A7BLL;
                NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968763, 0);
                NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xED001E0A7BLL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968763LL);
                NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968763LL);
              }
              if ( v17 )
                v18 = (__int64)v16 + (int)((v11 - 1) * *v16) + 24;
              else
                v18 = (__int64)v16 + v11;
              if ( *(_DWORD *)v18 != -1 )
              {
                *v7 = 76;
                NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968772, v13);
                NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEE001E0A84LL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968772LL);
                NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968772LL);
              }
              if ( !v15 )
              {
                v19 = *(unsigned __int16 **)(a2 + 1104);
                if ( (v19[3] & 1) != 0 )
                  v18 = (__int64)v19 + (*(_DWORD *)(v18 + 4) - 1) * (unsigned int)*v19 + 24;
                else
                  v18 = (__int64)v19 + *(unsigned int *)(v18 + 4);
                v13 = 0LL;
              }
              v20 = *(_QWORD *)(*(_QWORD *)(v18 + 32) + 24LL);
              if ( !v20 )
              {
                *v7 = 77;
                NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968796, v13);
                NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEF001E0A9CLL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968796LL);
                NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968796LL);
              }
              if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
                      v20 + 384,
                      v10,
                      (LONGLONG *)v36,
                      0LL,
                      (PLONGLONG)v13,
                      (PLONGLONG)v13,
                      (__int64 *)v13,
                      (PULONG)v13)
                || *(_QWORD *)v36 == -1LL )
              {
                goto LABEL_67;
              }
              if ( (*(_DWORD *)(v20 + 496) & 1) != 0 && !v42 )
              {
                if ( v9[3] )
                {
                  v21 = ((v9[10] << 9) + (*((_QWORD *)v9 + 3) << *(_BYTE *)(a2 + 480))) & 0xFFFFFFFFFFC00000uLL;
                  *(_QWORD *)(a2 + 2016) = v21;
                  if ( v21 )
                    *(_QWORD *)(a2 + 2016) = v21 - 0x400000;
                }
                v42 = 1;
                v30 = 1;
              }
              v14 = v33;
            }
            v22 = 0LL;
            v23 = v9[3];
            v31 = v23;
            if ( !v41 )
              v22 = (unsigned int *)((char *)v9 + v9[2]);
            v24 = v23;
            v34 = v23;
            v25 = v9[7];
            v35 = v25;
            while ( v25 )
            {
              v26 = v9[8] + v9[9] + (v9[10] << 9);
              if ( *(_QWORD *)(v14 + 8LL * (unsigned int)(*((_DWORD *)v9 + 6) - 1 + v25 - *(_DWORD *)(v14 + 16)) + 32) )
                break;
              if ( !v24 )
                v24 = 1;
              v34 = v24;
              v27 = --v25 << *(_DWORD *)(a2 + 480);
              if ( v26 + v23 > v27 )
              {
                if ( v26 < v27 )
                  v23 = v27 - v26;
                else
                  v23 = 0;
                v31 = v23;
              }
              v35 = v25;
              v14 = v33;
            }
            if ( v23 || !v24 )
            {
              LODWORD(v28) = v23;
              DoAction(a1, a2, (__int64)v9, *v9, v22, (size_t)v28, v39, &Lsn, 0LL, &BcbVoid, (__int64)v37);
              if ( v37[0] )
                *(_QWORD *)v37[0] = Lsn.QuadPart;
              if ( BcbVoid )
              {
                CcSetDirtyPinnedData(BcbVoid, &Lsn);
                if ( BcbVoid )
                {
                  CcUnpinData(BcbVoid);
                  BcbVoid = 0LL;
                }
              }
            }
          }
        }
LABEL_67:
        v8 = v43;
      }
    }
    v7 = (_DWORD *)(a1 + 416);
  }
  while ( LfsReadNextLogRecord(v6, (__int64)v38, &Lsn, a1 + 416) );
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  LfsTerminateLogQuery(v6, v38);
}
