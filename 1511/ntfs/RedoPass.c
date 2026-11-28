/*
 * XREFs of RedoPass @ 0x1C01B4E38
 * Callers:
 *     NtfsRestartVolume @ 0x1C0117070 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000FB20 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckLogRecord @ 0x1C0090B10 (NtfsCheckLogRecord.c)
 *     DoAction @ 0x1C0090C6C (DoAction.c)
 *     LfsReadNextLogRecord @ 0x1C00FCC3C (LfsReadNextLogRecord.c)
 *     LfsReadLogRecord @ 0x1C00FD328 (LfsReadLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C01061F8 (LfsTerminateLogQuery.c)
 *     NtfsAttachCorruptionSimple @ 0x1C018AEE8 (NtfsAttachCorruptionSimple.c)
 *     FindDirtyPage @ 0x1C01B4424 (FindDirtyPage.c)
 */

void __fastcall RedoPass(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r12
  _DWORD *v7; // rsi
  unsigned __int16 *v8; // rdi
  signed __int64 v9; // r13
  __int64 v10; // r14
  char DirtyPage; // al
  unsigned __int64 v12; // rdx
  __int64 v13; // r11
  unsigned int v14; // r10d
  unsigned __int16 *v15; // r8
  __int16 v16; // r9
  __int64 v17; // rcx
  unsigned __int16 *v18; // rdx
  __int64 v19; // r14
  unsigned __int64 v20; // rax
  unsigned int *v21; // rsi
  int v22; // edx
  int v23; // r10d
  int v24; // r8d
  unsigned int v25; // r9d
  unsigned int v26; // r11d
  PLONGLONG v27; // [rsp+28h] [rbp-110h]
  PVOID BcbVoid; // [rsp+60h] [rbp-D8h] BYREF
  char v29; // [rsp+68h] [rbp-D0h]
  int v30; // [rsp+6Ch] [rbp-CCh]
  LARGE_INTEGER Lsn; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v32; // [rsp+78h] [rbp-C0h]
  int v33; // [rsp+80h] [rbp-B8h]
  int v34; // [rsp+84h] [rbp-B4h]
  __int64 v35; // [rsp+88h] [rbp-B0h] BYREF
  int v36[2]; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v37; // [rsp+98h] [rbp-A0h]
  __int64 v38; // [rsp+A0h] [rbp-98h]
  __int64 v39; // [rsp+A8h] [rbp-90h]
  int v40[16]; // [rsp+B0h] [rbp-88h] BYREF
  int v41; // [rsp+F0h] [rbp-48h]
  int v42[2]; // [rsp+F8h] [rbp-40h]
  char v43; // [rsp+101h] [rbp-37h]
  char v44; // [rsp+148h] [rbp+10h]

  Lsn.QuadPart = a3;
  v6 = *(_QWORD *)(a2 + 216);
  v37 = v6;
  BcbVoid = 0LL;
  v44 = 0;
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 208) + 4LL) )
    return;
  v7 = (_DWORD *)(a1 + 416);
  LfsReadLogRecord(v6, a3, 3, v40, (_DWORD *)(a1 + 416));
  do
  {
    v8 = *(unsigned __int16 **)v42;
    if ( v40[14] == 1 )
    {
      if ( !NtfsCheckLogRecord(
              a2,
              (__int64)v40,
              *(unsigned __int16 **)v42,
              v41,
              v40[15],
              **(unsigned __int16 **)(a2 + 1280),
              *(_WORD *)(*(_QWORD *)(a2 + 1280) + 6LL),
              v7) )
      {
        NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968713, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE5001E0A49LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1968713);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968713LL);
      }
      if ( v8[7] )
      {
        v9 = *((_QWORD *)v8 + 3);
        v10 = v8[6];
        DirtyPage = FindDirtyPage(a4, v8[6], v9);
        v12 = 0LL;
        if ( DirtyPage )
        {
          v13 = v32;
          if ( Lsn.QuadPart >= *(_QWORD *)(v32 + 24) )
          {
            v14 = *(_DWORD *)(a2 + 4836);
            if ( v14 >= 2 )
              goto LABEL_47;
            v15 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4864) + 208LL);
            v16 = v15[3] & 1;
            if ( v16 )
            {
              if ( !(_WORD)v10 || (unsigned __int16)v10 > v15[1] )
                goto LABEL_44;
            }
            else if ( (unsigned __int16)v10 < 0x18u
                   || (unsigned int)v10 >= *v15 * (unsigned int)v15[1] + 24
                   || (v12 = (v10 - 24) % (unsigned __int64)*v15) != 0 )
            {
LABEL_44:
              *v7 = 75;
              v39 = 0xED001E0A7BLL;
              NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968763, 0);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xED001E0A7BLL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1968763);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968763LL);
            }
            if ( v16 )
              v17 = (__int64)v15 + (int)((v10 - 1) * *v15) + 24;
            else
              v17 = (__int64)v15 + v10;
            if ( *(_DWORD *)v17 != -1 )
            {
              *v7 = 76;
              NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968772, v12);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEE001E0A84LL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1968772);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968772LL);
            }
            if ( !v14 )
            {
              v18 = *(unsigned __int16 **)(a2 + 1048);
              if ( (v18[3] & 1) != 0 )
                v17 = (__int64)v18 + (*(_DWORD *)(v17 + 4) - 1) * (unsigned int)*v18 + 24;
              else
                v17 = (__int64)v18 + *(unsigned int *)(v17 + 4);
              v12 = 0LL;
            }
            v19 = *(_QWORD *)(*(_QWORD *)(v17 + 32) + 24LL);
            if ( !v19 )
            {
              *v7 = 77;
              v38 = 0xEF001E0A9CLL;
              NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968796, v12);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEF001E0A9CLL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1968796);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968796LL);
            }
            if ( NtfsLookupNtfsMcbEntryWithSyncFlag(
                   v19 + 384,
                   v9,
                   (LONGLONG *)v36,
                   0LL,
                   (PLONGLONG)v12,
                   (PLONGLONG)v12,
                   (__int64 *)v12,
                   (PULONG)v12)
              && *(_QWORD *)v36 != -1LL )
            {
              if ( (*(_DWORD *)(v19 + 496) & 1) != 0 && !v44 )
              {
                if ( v8[3] )
                {
                  v20 = ((v8[10] << 9) + (*((_QWORD *)v8 + 3) << *(_BYTE *)(a2 + 472))) & 0xFFFFFFFFFFC00000uLL;
                  *(_QWORD *)(a2 + 1960) = v20;
                  if ( v20 )
                    *(_QWORD *)(a2 + 1960) = v20 - 0x400000;
                }
                v44 = 1;
                v29 = 1;
              }
              v13 = v32;
LABEL_47:
              v21 = 0LL;
              v22 = v8[3];
              v30 = v22;
              if ( !v43 )
                v21 = (unsigned int *)((char *)v8 + v8[2]);
              v23 = v22;
              v34 = v22;
              v24 = v8[7];
              v33 = v24;
              while ( v24 )
              {
                v25 = v8[8] + v8[9] + (v8[10] << 9);
                if ( *(_QWORD *)(v13 + 8LL * (unsigned int)(*((_DWORD *)v8 + 6) - 1 + v24 - *(_DWORD *)(v13 + 16)) + 32) )
                  break;
                if ( !v23 )
                  v23 = 1;
                v34 = v23;
                v26 = --v24 << *(_DWORD *)(a2 + 472);
                if ( v25 + v22 > v26 )
                {
                  if ( v25 < v26 )
                    v22 = v26 - v25;
                  else
                    v22 = 0;
                  v30 = v22;
                }
                v33 = v24;
                v13 = v32;
              }
              if ( v22 || !v23 )
              {
                LODWORD(v27) = v22;
                DoAction(a1, a2, (__int64)v8, *v8, v21, (size_t)v27, v41, &Lsn, 0LL, &BcbVoid, (__int64)&v35);
                if ( v35 )
                  *(LARGE_INTEGER *)v35 = Lsn;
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
        }
      }
    }
    v7 = (_DWORD *)(a1 + 416);
  }
  while ( LfsReadNextLogRecord(v6, (__int64)v40, &Lsn, a1 + 416) );
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  LfsTerminateLogQuery(v6, v40);
}
