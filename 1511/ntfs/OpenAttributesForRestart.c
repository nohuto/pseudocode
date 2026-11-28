/*
 * XREFs of OpenAttributesForRestart @ 0x1C01B4494
 * Callers:
 *     NtfsRestartVolume @ 0x1C0117070 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRemoveNtfsMcbEntry @ 0x1C000AA54 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000FEA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetFirstRestartTable @ 0x1C00ADA88 (NtfsGetFirstRestartTable.c)
 *     NtfsGetNextRestartTable @ 0x1C00AE4BC (NtfsGetNextRestartTable.c)
 *     NtfsCreatePrerestartScb @ 0x1C010E058 (NtfsCreatePrerestartScb.c)
 *     NtfsAttachCorruptionSimple @ 0x1C018AEE8 (NtfsAttachCorruptionSimple.c)
 */

NTSTATUS __fastcall OpenAttributesForRestart(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // r14
  __int64 v5; // r15
  __int64 *i; // rax
  _WORD *PrerestartScb; // rax
  __int64 v9; // rcx
  _WORD *v10; // rdi
  unsigned __int16 *v11; // rdx
  unsigned int *v12; // r10
  __int16 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // rbx
  _DWORD *j; // rax
  unsigned __int16 *v19; // r9
  __int16 v20; // r10
  __int64 v21; // r8
  unsigned __int64 v22; // rcx
  __int64 v23; // rbx
  unsigned __int16 *v24; // r9
  __int16 v25; // r10
  __int64 v26; // r8
  unsigned __int64 v27; // rcx
  unsigned int v28; // r12d
  __int64 v29; // r14
  __int64 v30; // r13
  LONGLONG v31; // r8
  __int64 v32; // r15
  bool v33; // zf
  __int64 v34; // rdi

  v3 = a1;
  v4 = a2 + 840;
  v5 = a3;
  for ( i = (__int64 *)NtfsGetFirstRestartTable(a2 + 840); ; i = (__int64 *)NtfsGetNextRestartTable(v4, v17) )
  {
    v17 = (__int64)i;
    if ( !i )
      break;
    PrerestartScb = NtfsCreatePrerestartScb(
                      v3,
                      a2,
                      i + 2,
                      *((_DWORD *)i + 2),
                      (const void **)(i[4] + 32),
                      *((_DWORD *)i + 1),
                      0);
    v9 = *(_QWORD *)(v17 + 32);
    v10 = PrerestartScb;
    if ( *(_BYTE *)(v9 + 20) )
    {
      ExFreePoolWithTag(*(PVOID *)(v9 + 40), 0);
      *(_BYTE *)(*(_QWORD *)(v17 + 32) + 20LL) = 0;
    }
    *(_OWORD *)(*(_QWORD *)(v17 + 32) + 32LL) = *(_OWORD *)(v10 + 124);
    _InterlockedOr((volatile signed __int32 *)v10 + 46, 0x20u);
    v11 = *(unsigned __int16 **)(a2 + 1048);
    v12 = (unsigned int *)(*((_QWORD *)v10 + 34) + 4LL);
    v13 = v11[3] & 1;
    if ( v13 )
    {
      LODWORD(v14) = *v12;
      v15 = (__int64)v11 + (*v12 - 1) * *v11 + 24;
    }
    else
    {
      v14 = *v12;
      v15 = (__int64)v11 + v14;
    }
    if ( !(_DWORD)v14 || *(_QWORD *)(v15 + 24) < *(_QWORD *)(v17 + 24) )
    {
      v16 = v17 - (_DWORD)v11;
      if ( v13 )
        v16 = (v16 - 24) / *v11 + 1;
      *v12 = v16;
      *(_DWORD *)(*((_QWORD *)v10 + 34) + 8LL) = *(_DWORD *)(*(_QWORD *)(v17 + 32) + 16LL);
    }
    *(_QWORD *)(*(_QWORD *)(v17 + 32) + 24LL) = v10;
  }
  for ( j = NtfsGetFirstRestartTable(v5); ; j = NtfsGetNextRestartTable(v5, v34) )
  {
    v34 = (__int64)j;
    if ( !j )
      break;
    v19 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4864) + 208LL);
    v20 = v19[3] & 1;
    if ( v20 )
    {
      LODWORD(v21) = j[1];
      if ( !(_DWORD)v21 || (unsigned int)v21 > v19[1] )
        goto LABEL_18;
    }
    else
    {
      v21 = (unsigned int)j[1];
      if ( (unsigned int)v21 < 0x18
        || (v22 = *v19, (unsigned int)v21 >= (unsigned int)v22 * v19[1] + 24)
        || (v21 - 24) % v22 )
      {
LABEL_18:
        *(_DWORD *)(v3 + 416) = 75;
        NtfsAttachCorruptionSimple(v3, 1u, 0x802u, 1972084, 0);
        NtfsAttachRepairInfoPriv(v3, 0, 0LL, (_LIST_ENTRY *)0xF0001E1774LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v3, -1073741774, 1972084);
        NtfsRaiseStatusInternal(v3, -1073741774, 0, 0, 1972084LL);
      }
    }
    if ( v20 )
      v23 = (__int64)v19 + ((_DWORD)v21 - 1) * (unsigned int)*v19 + 24;
    else
      v23 = (__int64)v19 + (unsigned int)v21;
    if ( *(_DWORD *)v23 == -1 )
    {
      if ( !*(_DWORD *)(a2 + 4836) )
      {
        v24 = *(unsigned __int16 **)(a2 + 1048);
        v25 = v24[3] & 1;
        if ( v25 )
        {
          LODWORD(v26) = *(_DWORD *)(v23 + 4);
          if ( !(_DWORD)v26 || (unsigned int)v26 > v24[1] )
            goto LABEL_32;
        }
        else
        {
          v26 = *(unsigned int *)(v23 + 4);
          if ( (unsigned int)v26 < 0x18
            || (v27 = *v24, (unsigned int)v26 >= (unsigned int)v27 * v24[1] + 24)
            || (v26 - 24) % v27 )
          {
LABEL_32:
            *(_DWORD *)(v3 + 416) = 71;
            NtfsAttachCorruptionSimple(v3, 1u, 0x802u, 1972106, 0);
            NtfsAttachRepairInfoPriv(v3, 0, 0LL, (_LIST_ENTRY *)0xF1001E178ALL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v3, -1073741774, 1972106);
            NtfsRaiseStatusInternal(v3, -1073741774, 0, 0, 1972106LL);
          }
        }
        if ( v25 )
          v23 = (__int64)v24 + ((_DWORD)v26 - 1) * (unsigned int)*v24 + 24;
        else
          v23 = (__int64)v24 + (unsigned int)v26;
      }
      v28 = 0;
      v29 = *(_QWORD *)(*(_QWORD *)(v23 + 32) + 24LL);
      if ( j[3] )
      {
        do
        {
          v30 = v28 + *(_QWORD *)(v34 + 16);
          v31 = *(_QWORD *)(v34 + 8LL * v28 + 32);
          v32 = (v30 + 1) << *(_BYTE *)(a2 + 472);
          if ( v31
            && (*(_DWORD *)(v23 + 16) > 1u
             || v32 >= (unsigned int)(4 * *(_DWORD *)(a2 + 344))
             || *(_DWORD *)(v23 + 8) != 128) )
          {
            if ( !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(v29 + 384), v30, v31, 1uLL, 0, 1)
              && *(_DWORD *)(v34 + 4) == *(_DWORD *)(*(_QWORD *)(v29 + 272) + 8LL) )
            {
              NtfsRemoveNtfsMcbEntry((_QWORD *)(v29 + 384), v30, 1uLL);
              NtfsAddNtfsMcbEntry((_QWORD *)(v29 + 384), v30, *(_QWORD *)(v34 + 8LL * v28 + 32), 1uLL, 0, 1);
            }
            if ( v32 > *(_QWORD *)(v29 + 24) )
            {
              v33 = (*(_DWORD *)(v29 + 184) & 0x200) == 0;
              *(_QWORD *)(v29 + 24) = v32;
              *(_QWORD *)(v29 + 32) = v32;
              if ( !v33 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -4, 1972179);
              *(_QWORD *)(v29 + 40) = v32;
            }
          }
          ++v28;
        }
        while ( v28 < *(_DWORD *)(v34 + 12) );
        v3 = a1;
        v5 = a3;
      }
    }
  }
  return CcSetFileSizesEx(
           *(PFILE_OBJECT *)(*(_QWORD *)(a2 + 48) + 264LL),
           (PCC_FILE_SIZES)(*(_QWORD *)(a2 + 48) + 24LL));
}
