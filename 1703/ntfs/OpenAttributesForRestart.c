/*
 * XREFs of OpenAttributesForRestart @ 0x1C01CFA60
 * Callers:
 *     NtfsRestartVolume @ 0x1C012C89C (NtfsRestartVolume.c)
 * Callees:
 *     NtfsAddNtfsMcbEntry @ 0x1C0011480 (NtfsAddNtfsMcbEntry.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C001214C (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetNextRestartTable @ 0x1C010D938 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C010D978 (NtfsGetFirstRestartTable.c)
 *     NtfsCreatePrerestartScb @ 0x1C0123C88 (NtfsCreatePrerestartScb.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
 */

NTSTATUS __fastcall OpenAttributesForRestart(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r13
  __int64 v4; // rsi
  __int64 v5; // rbp
  __int64 *i; // rbx
  __int64 v7; // r11
  _WORD *PrerestartScb; // rax
  __int64 v9; // rcx
  _WORD *v10; // rdi
  unsigned __int16 *v11; // rdx
  __int16 v12; // r10
  unsigned int *v13; // r9
  __int64 v14; // r8
  __int64 v15; // rcx
  unsigned int v16; // eax
  unsigned __int64 v17; // rdx
  __int64 v18; // r11
  _DWORD *FirstRestartTable; // r12
  unsigned __int16 *v20; // r9
  __int16 v21; // r10
  __int64 v22; // r8
  unsigned __int64 v23; // rcx
  __int64 v24; // r15
  unsigned __int16 *v25; // r9
  __int16 v26; // r10
  __int64 v27; // r8
  unsigned __int64 v28; // rcx
  __int64 v29; // rbx
  unsigned int v30; // r13d
  __int64 v31; // rsi
  LONGLONG v32; // r8
  __int64 v33; // rbp
  int v34; // eax
  __int64 v35; // rdi
  int v36; // edx
  signed __int64 v37; // rcx
  bool v38; // zf
  signed __int64 v39; // rsi
  int v40; // edx
  signed __int64 v41; // rcx
  bool v42; // zf
  signed __int64 v43; // rdi

  v3 = a1;
  v4 = a2 + 896;
  v5 = a3;
  for ( i = (__int64 *)NtfsGetFirstRestartTable(a2 + 896); i; i = (__int64 *)NtfsGetNextRestartTable(v4, (__int64)i) )
  {
    PrerestartScb = NtfsCreatePrerestartScb(
                      v3,
                      v7,
                      i + 2,
                      *((_DWORD *)i + 2),
                      (const void **)(i[4] + 32),
                      *((_DWORD *)i + 1),
                      0);
    v9 = i[4];
    v10 = PrerestartScb;
    if ( *(_BYTE *)(v9 + 20) )
    {
      ExFreePoolWithTag(*(PVOID *)(v9 + 40), 0);
      *(_BYTE *)(i[4] + 20) = 0;
    }
    *(_OWORD *)(i[4] + 32) = *(_OWORD *)(v10 + 124);
    _InterlockedOr((volatile signed __int32 *)v10 + 46, 0x20u);
    v11 = *(unsigned __int16 **)(a2 + 1104);
    v12 = v11[3] & 1;
    v13 = (unsigned int *)(*((_QWORD *)v10 + 34) + 4LL);
    if ( v12 )
    {
      LODWORD(v14) = *v13;
      v15 = (__int64)v11 + (*v13 - 1) * *v11 + 24;
    }
    else
    {
      v14 = *v13;
      v15 = (__int64)v11 + v14;
    }
    if ( !(_DWORD)v14 || *(_QWORD *)(v15 + 24) < i[3] )
    {
      v16 = (_DWORD)i - (_DWORD)v11;
      if ( v12 )
        v16 = (v16 - 24) / *v11 + 1;
      *v13 = v16;
      *(_DWORD *)(*((_QWORD *)v10 + 34) + 8LL) = *(_DWORD *)(i[4] + 16);
    }
    *(_QWORD *)(i[4] + 24) = v10;
  }
  FirstRestartTable = NtfsGetFirstRestartTable(v5);
  if ( FirstRestartTable )
  {
    while ( 1 )
    {
      v20 = *(unsigned __int16 **)(*(_QWORD *)(v18 + 4920) + 208LL);
      v21 = v17 & v20[3];
      if ( v21 )
      {
        LODWORD(v22) = FirstRestartTable[1];
        if ( !(_DWORD)v22 || (unsigned int)v22 > v20[1] )
          goto LABEL_17;
      }
      else
      {
        v22 = (unsigned int)FirstRestartTable[1];
        if ( (unsigned int)v22 < 0x18
          || (v23 = *v20, (unsigned int)v22 >= (unsigned int)v23 * v20[1] + 24)
          || (v17 = 1LL, (v22 - 24) % v23) )
        {
LABEL_17:
          *(_DWORD *)(v3 + 416) = 75;
          NtfsAttachCorruptionSimple(v3, v17, 0x802u, 1972008, 0);
          NtfsAttachRepairInfoPriv(v3, 0, 0LL, (_LIST_ENTRY *)0xF0001E1728LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v3, 0xC0000032, 1972008LL);
          NtfsRaiseStatusInternal(v3, -1073741774, 0, 0, 1972008LL);
        }
      }
      v24 = v21 ? (__int64)v20 + ((_DWORD)v22 - 1) * (unsigned int)*v20 + 24 : (__int64)v20 + (unsigned int)v22;
      if ( *(_DWORD *)v24 == -1 )
        break;
LABEL_102:
      FirstRestartTable = NtfsGetNextRestartTable(v5, (__int64)FirstRestartTable);
      if ( !FirstRestartTable )
        return NtfsSetCcFileSizes(
                 *(_FILE_OBJECT **)(*(_QWORD *)(v18 + 48) + 264LL),
                 (struct _CC_FILE_SIZES *)(*(_QWORD *)(v18 + 48) + 24LL));
      v17 = 1LL;
    }
    if ( !*(_DWORD *)(v18 + 4892) )
    {
      v25 = *(unsigned __int16 **)(v18 + 1104);
      v26 = v17 & v25[3];
      if ( v26 )
      {
        LODWORD(v27) = *(_DWORD *)(v24 + 4);
        if ( !(_DWORD)v27 || (unsigned int)v27 > v25[1] )
          goto LABEL_31;
      }
      else
      {
        v27 = *(unsigned int *)(v24 + 4);
        if ( (unsigned int)v27 < 0x18
          || (v28 = *v25, (unsigned int)v27 >= (unsigned int)v28 * v25[1] + 24)
          || (v17 = 1LL, (v27 - 24) % v28) )
        {
LABEL_31:
          *(_DWORD *)(v3 + 416) = 71;
          NtfsAttachCorruptionSimple(v3, v17, 0x802u, 1972030, 0);
          NtfsAttachRepairInfoPriv(v3, 0, 0LL, (_LIST_ENTRY *)0xF1001E173ELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v3, 0xC0000032, 1972030LL);
          NtfsRaiseStatusInternal(v3, -1073741774, 0, 0, 1972030LL);
        }
      }
      if ( v26 )
        v24 = (__int64)v25 + ((_DWORD)v27 - 1) * (unsigned int)*v25 + 24;
      else
        v24 = (__int64)v25 + (unsigned int)v27;
    }
    v29 = *(_QWORD *)(*(_QWORD *)(v24 + 32) + 24LL);
    if ( !FirstRestartTable[3] )
      goto LABEL_102;
    v30 = 0;
    while ( 1 )
    {
      v31 = v30 + *((_QWORD *)FirstRestartTable + 2);
      v32 = *(_QWORD *)&FirstRestartTable[2 * v30 + 8];
      v33 = (v31 + 1) << *(_BYTE *)(v18 + 480);
      if ( !v32
        || *(_DWORD *)(v24 + 16) <= (unsigned int)v17
        && v33 < (unsigned int)(4 * *(_DWORD *)(v18 + 352))
        && *(_DWORD *)(v24 + 8) == 128 )
      {
        goto LABEL_100;
      }
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(v29 + 384), v31, v32, v17, 0, v17)
        && FirstRestartTable[1] == *(_DWORD *)(*(_QWORD *)(v29 + 272) + 8LL) )
      {
        NtfsRemoveNtfsMcbEntry((_QWORD *)(v29 + 384), v31, 1uLL);
        NtfsAddNtfsMcbEntry((_QWORD *)(v29 + 384), v31, *(_QWORD *)&FirstRestartTable[2 * v30 + 8], 1uLL, 0, 1);
      }
      if ( v33 > *(_QWORD *)(v29 + 24) )
        break;
LABEL_99:
      v18 = a2;
      v17 = 1LL;
LABEL_100:
      v30 += v17;
      if ( v30 >= FirstRestartTable[3] )
      {
        v3 = a1;
        v5 = a3;
        goto LABEL_102;
      }
    }
    v34 = *(_DWORD *)(v29 + 184);
    *(_QWORD *)(v29 + 24) = v33;
    if ( (v34 & 0x20000) == 0 || *(_QWORD *)(v29 + 32) >= v33 )
      goto LABEL_77;
    v35 = *(_QWORD *)(v29 + 448);
    if ( v33 < v35 )
      v35 = v33;
    if ( v35 <= *(_QWORD *)(v29 + 40) )
    {
LABEL_77:
      *(_QWORD *)(v29 + 32) = v33;
      if ( (*(_DWORD *)(v29 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1972103LL);
      v40 = *(_DWORD *)(v29 + 184);
      if ( (v40 & 0x20000) == 0 )
        goto LABEL_98;
      v41 = *(_QWORD *)(v29 + 448);
      if ( v41 >= v33 )
      {
        if ( *(_QWORD *)(v29 + 40) <= v33 )
        {
LABEL_98:
          *(_QWORD *)(v29 + 40) = v33;
          goto LABEL_99;
        }
        if ( *(_QWORD *)(*(_QWORD *)(v29 + 272) + 16LL) && v33 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v43 = (v33 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v43 < v41 )
          {
            if ( (v40 & 0x200) != 0 && v41 != v43 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1972103LL);
            *(_QWORD *)(v29 + 448) = v43;
          }
          goto LABEL_98;
        }
        if ( (v40 & 0x200) == 0 )
        {
LABEL_97:
          *(_QWORD *)(v29 + 448) = v33;
          goto LABEL_98;
        }
        v42 = v41 == v33;
      }
      else
      {
        v42 = (*(_DWORD *)(v29 + 184) & 0x200) == 0;
      }
      if ( !v42 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1972103LL);
      goto LABEL_97;
    }
    if ( (v34 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1972102LL);
    v36 = *(_DWORD *)(v29 + 184);
    if ( (v36 & 0x20000) != 0 )
    {
      v37 = *(_QWORD *)(v29 + 448);
      if ( v37 < v35 )
      {
        v38 = (*(_DWORD *)(v29 + 184) & 0x200) == 0;
        goto LABEL_72;
      }
      if ( *(_QWORD *)(v29 + 40) > v35 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v29 + 272) + 16LL) && v35 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v39 = (v35 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v39 < v37 )
          {
            if ( (v36 & 0x200) != 0 && v37 != v39 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1972102LL);
            *(_QWORD *)(v29 + 448) = v39;
          }
          goto LABEL_76;
        }
        if ( (v36 & 0x200) == 0 )
          goto LABEL_75;
        v38 = v37 == v35;
LABEL_72:
        if ( !v38 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1972102LL);
LABEL_75:
        *(_QWORD *)(v29 + 448) = v35;
      }
    }
LABEL_76:
    *(_QWORD *)(v29 + 40) = v35;
    goto LABEL_77;
  }
  return NtfsSetCcFileSizes(
           *(_FILE_OBJECT **)(*(_QWORD *)(v18 + 48) + 264LL),
           (struct _CC_FILE_SIZES *)(*(_QWORD *)(v18 + 48) + 24LL));
}
