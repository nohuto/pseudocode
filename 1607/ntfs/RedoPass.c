/*
 * XREFs of RedoPass @ 0x1C01B2C74
 * Callers:
 *     NtfsRestartVolume @ 0x1C0133624 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0006340 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     RtlLongLongAdd @ 0x1C0021624 (RtlLongLongAdd.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     LfsTerminateLogQuery @ 0x1C0097AF8 (LfsTerminateLogQuery.c)
 *     NtfsCheckLogRecord @ 0x1C0097DD0 (NtfsCheckLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C009838C (LfsReadNextLogRecord.c)
 *     DoAction @ 0x1C0098674 (DoAction.c)
 *     LfsReadLogRecord @ 0x1C009C1A8 (LfsReadLogRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 *     FindDirtyPage @ 0x1C01B1E14 (FindDirtyPage.c)
 */

void __fastcall RedoPass(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  char v7; // r12
  _DWORD *v8; // r14
  unsigned __int16 *v9; // rdi
  __int64 v10; // r15
  __int64 v11; // rsi
  unsigned int v12; // r10d
  unsigned __int16 *v13; // r8
  __int16 v14; // r9
  unsigned __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned __int16 *v17; // rdx
  __int64 v18; // rsi
  unsigned __int64 v19; // rax
  unsigned int *v20; // r12
  int v21; // esi
  int v22; // r15d
  int v23; // edx
  unsigned int v24; // r8d
  unsigned int v25; // r9d
  __int64 v26; // rdi
  PLONGLONG v27; // [rsp+28h] [rbp-130h]
  PVOID BcbVoid; // [rsp+60h] [rbp-F8h] BYREF
  char v29; // [rsp+68h] [rbp-F0h]
  unsigned int v30; // [rsp+6Ch] [rbp-ECh]
  LARGE_INTEGER Lsn; // [rsp+70h] [rbp-E8h] BYREF
  int v32; // [rsp+78h] [rbp-E0h]
  int v33; // [rsp+7Ch] [rbp-DCh]
  __int64 v34; // [rsp+80h] [rbp-D8h]
  __int64 v35; // [rsp+88h] [rbp-D0h]
  int v36[2]; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-B8h] BYREF
  ULONG pulResult[2]; // [rsp+A8h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+B0h] [rbp-A8h]
  __int64 v41; // [rsp+B8h] [rbp-A0h]
  __int64 v42; // [rsp+C0h] [rbp-98h]
  int v43[16]; // [rsp+D0h] [rbp-88h] BYREF
  int v44; // [rsp+110h] [rbp-48h]
  int v45[2]; // [rsp+118h] [rbp-40h]
  char v46; // [rsp+121h] [rbp-37h]
  char v47; // [rsp+168h] [rbp+10h]

  Lsn.QuadPart = a3;
  v6 = *(_QWORD *)(a2 + 224);
  v35 = v6;
  v40 = v6;
  BcbVoid = 0LL;
  v7 = 0;
  v47 = 0;
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 208) + 4LL) )
    return;
  v8 = (_DWORD *)(a1 + 416);
  LfsReadLogRecord(v6, a3, 3, v43, (_DWORD *)(a1 + 416));
  do
  {
    v9 = *(unsigned __int16 **)v45;
    if ( v43[14] == 1 )
    {
      if ( !NtfsCheckLogRecord(
              a2,
              (__int64)v43,
              *(unsigned __int16 **)v45,
              v44,
              v43[15],
              **(unsigned __int16 **)(a2 + 1288),
              *(_WORD *)(*(_QWORD *)(a2 + 1288) + 6LL),
              v8) )
      {
        NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968900, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE5001E0B04LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1968900LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968900LL);
      }
      if ( v9[7] )
      {
        v10 = *((_QWORD *)v9 + 3);
        v11 = v9[6];
        if ( FindDirtyPage(a4, v9[6], v10) )
        {
          if ( Lsn.QuadPart >= *(_QWORD *)(v34 + 24) )
          {
            v12 = *(_DWORD *)(a2 + 4844);
            if ( v12 >= 2 )
              goto LABEL_45;
            v13 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4872) + 208LL);
            v14 = v13[3] & 1;
            if ( v14 )
            {
              if ( !(_WORD)v11 || (unsigned __int16)v11 > v13[1] )
                goto LABEL_42;
            }
            else if ( (unsigned __int16)v11 < 0x18u
                   || (v15 = *v13, (unsigned int)v11 >= (unsigned int)v15 * v13[1] + 24)
                   || (v11 - 24) % v15 )
            {
LABEL_42:
              *v8 = 75;
              v41 = 0xED001E0B36LL;
              NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968950, 0);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xED001E0B36LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1968950LL);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968950LL);
            }
            if ( v14 )
              v16 = (__int64)v13 + (int)((v11 - 1) * *v13) + 24;
            else
              v16 = (__int64)v13 + v11;
            if ( *(_DWORD *)v16 != -1 )
            {
              *v8 = 76;
              NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968959, 0);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEE001E0B3FLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1968959LL);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968959LL);
            }
            if ( !v12 )
            {
              v17 = *(unsigned __int16 **)(a2 + 1056);
              if ( (v17[3] & 1) != 0 )
                v16 = (__int64)v17 + (*(_DWORD *)(v16 + 4) - 1) * (unsigned int)*v17 + 24;
              else
                v16 = (__int64)v17 + *(unsigned int *)(v16 + 4);
            }
            v18 = *(_QWORD *)(*(_QWORD *)(v16 + 32) + 24LL);
            if ( !v18 )
            {
              *v8 = 77;
              v35 = 0xEF001E0B57LL;
              NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968983, 0);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEF001E0B57LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1968983LL);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968983LL);
            }
            if ( NtfsLookupNtfsMcbEntryWithSyncFlag(v18 + 384, v10, (LONGLONG *)v36, 0LL, 0LL, 0LL, 0LL, 0LL)
              && *(_QWORD *)v36 != -1LL )
            {
              if ( (*(_DWORD *)(v18 + 496) & 1) != 0 && !v7 )
              {
                if ( v9[3] )
                {
                  v19 = ((v9[10] << 9) + (*((_QWORD *)v9 + 3) << *(_BYTE *)(a2 + 480))) & 0xFFFFFFFFFFC00000uLL;
                  *(_QWORD *)(a2 + 1968) = v19;
                  if ( v19 )
                    *(_QWORD *)(a2 + 1968) = v19 - 0x400000;
                }
                v47 = 1;
                v29 = 1;
              }
LABEL_45:
              v20 = 0LL;
              v21 = v9[3];
              v30 = v21;
              if ( !v46 )
                v20 = (unsigned int *)((char *)v9 + v9[2]);
              v22 = v21;
              v32 = v21;
              if ( EvaluateCurrentState((_DWORD **)&g_Feature_3193941306_62376433_FeatureDescriptorDetails)
                && ((int)RtlLongLongAdd(*((_QWORD *)v9 + 3), v9[7], &v37) < 0
                 || (int)RtlLongLongAdd(*(_QWORD *)(v34 + 16), *(unsigned int *)(v34 + 12), &v38) < 0
                 || v37 > v38) )
              {
                *v8 = 70;
                v42 = 0x28C001E0BDALL;
                NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1969114, 0);
                NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x28C001E0BDALL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1969114LL);
                NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1969114LL);
              }
              v23 = v9[7];
              while ( 1 )
              {
                v33 = v23;
                if ( !v23 )
                  break;
                v24 = v9[8] + v9[9] + (v9[10] << 9);
                if ( *(_QWORD *)(v34 + 8LL * (unsigned int)(*((_DWORD *)v9 + 6) - 1 + v23 - *(_DWORD *)(v34 + 16)) + 32) )
                  break;
                if ( !v22 )
                  v22 = 1;
                v32 = v22;
                v25 = --v23 << *(_DWORD *)(a2 + 480);
                if ( v24 + v21 > v25 )
                {
                  if ( v24 < v25 )
                  {
                    v21 = v25 - v24;
                    v30 = v25 - v24;
                  }
                  else
                  {
                    v21 = 0;
                    v30 = 0;
                  }
                }
              }
              if ( !v21 && v22 )
              {
                v7 = v47;
              }
              else
              {
                LODWORD(v27) = v21;
                DoAction(
                  a1,
                  a2,
                  (__int64)v9,
                  *v9,
                  v20,
                  (size_t)v27,
                  v44,
                  &Lsn,
                  0LL,
                  (__int64)&BcbVoid,
                  (__int64)pulResult);
                if ( *(_QWORD *)pulResult )
                  **(_QWORD **)pulResult = Lsn.QuadPart;
                if ( BcbVoid )
                {
                  CcSetDirtyPinnedData(BcbVoid, &Lsn);
                  if ( BcbVoid )
                  {
                    CcUnpinData(BcbVoid);
                    BcbVoid = 0LL;
                  }
                }
                v7 = v47;
              }
            }
          }
        }
      }
    }
    v8 = (_DWORD *)(a1 + 416);
    v26 = v35;
  }
  while ( LfsReadNextLogRecord(v35, (__int64)v43, &Lsn, a1 + 416) );
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  LfsTerminateLogQuery(v26, v43);
}
