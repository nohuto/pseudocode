/*
 * XREFs of OpenAttributesForRestart @ 0x1C01E1910
 * Callers:
 *     NtfsRestartVolume @ 0x1C0131170 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsSetCcFileSizes @ 0x1C000E144 (NtfsSetCcFileSizes.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0015010 (NtfsAddNtfsMcbEntry.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C00168F0 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreatePrerestartScb @ 0x1C01368B8 (NtfsCreatePrerestartScb.c)
 *     NtfsGetNextRestartTable @ 0x1C013B8C8 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C013B908 (NtfsGetFirstRestartTable.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 */

NTSTATUS __fastcall OpenAttributesForRestart(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r15
  __int64 v4; // rsi
  __int64 v5; // rbp
  __int64 *i; // rax
  _WORD *PrerestartScb; // rax
  __int64 v9; // rcx
  _WORD *v10; // rdi
  unsigned __int16 *v11; // rdx
  __int16 v12; // r10
  unsigned int *v13; // r9
  __int64 v14; // r8
  __int64 v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // rbx
  _DWORD *j; // rax
  __int64 v19; // r11
  unsigned __int16 *v20; // r8
  unsigned int v21; // ecx
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned __int16 *v24; // r8
  unsigned int v25; // ecx
  __int64 v26; // rcx
  __int64 v27; // rbx
  unsigned int v28; // r15d
  __int64 v29; // rsi
  LONGLONG v30; // r8
  __int64 v31; // rbp
  int v32; // eax
  __int64 v33; // rdi
  int v34; // edx
  signed __int64 v35; // rcx
  bool v36; // zf
  signed __int64 v37; // rsi
  int v38; // edx
  signed __int64 v39; // rcx
  bool v40; // zf
  signed __int64 v41; // rdi
  __int64 v42; // r13
  __int64 v46; // [rsp+A8h] [rbp+20h]

  v3 = a1;
  v4 = a2 + 896;
  v5 = a3;
  for ( i = (__int64 *)NtfsGetFirstRestartTable(a2 + 896); ; i = (__int64 *)NtfsGetNextRestartTable(v4, v17) )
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
    if ( !(_DWORD)v14 || *(_QWORD *)(v15 + 24) < *(_QWORD *)(v17 + 24) )
    {
      v16 = v17 - (_DWORD)v11;
      if ( v12 )
        v16 = (v16 - 24) / *v11 + 1;
      *v13 = v16;
      *(_DWORD *)(*((_QWORD *)v10 + 34) + 8LL) = *(_DWORD *)(*(_QWORD *)(v17 + 32) + 16LL);
    }
    *(_QWORD *)(*(_QWORD *)(v17 + 32) + 24LL) = v10;
  }
  for ( j = NtfsGetFirstRestartTable(v5); ; j = NtfsGetNextRestartTable(v5, v42) )
  {
    v42 = (__int64)j;
    if ( !j )
      break;
    v20 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
    if ( ((unsigned __int8)v19 & (_BYTE)v20[3]) != 0 )
    {
      v21 = j[1];
      if ( !v21 || v21 > v20[1] )
        goto LABEL_102;
      v22 = (__int64)v20 + (v21 - 1) * *v20 + 24;
    }
    else
    {
      v23 = (unsigned int)j[1];
      if ( (unsigned int)v23 < 0x18
        || (unsigned int)v23 >= *v20 * (unsigned int)v20[1] + 24
        || (v23 - 24) % (unsigned __int64)*v20 )
      {
LABEL_102:
        *(_DWORD *)(v3 + 416) = 75;
        NtfsAttachCorruptionSimple(v3, v19, 0x802u, 1972009, 0);
        NtfsAttachRepairInfoPriv(v3, 0, 0LL, (_LIST_ENTRY *)0xF0001E1729LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v3, 3221225522LL, 1972009LL);
        NtfsRaiseStatusInternal(v3, -1073741774, 0, 0, 1972009LL);
      }
      v22 = (__int64)v20 + (unsigned int)v23;
    }
    v46 = v22;
    if ( *(_DWORD *)v22 != -1 )
      continue;
    if ( !*(_DWORD *)(a2 + 4892) )
    {
      v24 = *(unsigned __int16 **)(a2 + 1104);
      if ( ((unsigned __int8)v19 & (_BYTE)v24[3]) != 0 )
      {
        v25 = *(_DWORD *)(v22 + 4);
        if ( !v25 || v25 > v24[1] )
          goto LABEL_99;
        v22 = (__int64)v24 + (v25 - 1) * *v24 + 24;
      }
      else
      {
        v26 = *(unsigned int *)(v22 + 4);
        if ( (unsigned int)v26 < 0x18
          || (unsigned int)v26 >= *v24 * (unsigned int)v24[1] + 24
          || (v26 - 24) % (unsigned __int64)*v24 )
        {
LABEL_99:
          *(_DWORD *)(v3 + 416) = 71;
          NtfsAttachCorruptionSimple(v3, v19, 0x802u, 1972031, 0);
          NtfsAttachRepairInfoPriv(v3, 0, 0LL, (_LIST_ENTRY *)0xF1001E173FLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v3, 3221225522LL, 1972031LL);
          NtfsRaiseStatusInternal(v3, -1073741774, 0, 0, 1972031LL);
        }
        v22 = (__int64)v24 + (unsigned int)v26;
      }
      v46 = v22;
    }
    v27 = *(_QWORD *)(*(_QWORD *)(v22 + 32) + 24LL);
    if ( !j[3] )
      continue;
    v28 = 0;
    do
    {
      v29 = v28 + *(_QWORD *)(v42 + 16);
      v30 = *(_QWORD *)(v42 + 8LL * v28 + 32);
      v31 = (v29 + 1) << *(_BYTE *)(a2 + 480);
      if ( v30
        && (*(_DWORD *)(v22 + 16) > (unsigned int)v19
         || v31 >= (unsigned int)(4 * *(_DWORD *)(a2 + 352))
         || *(_DWORD *)(v22 + 8) != 128) )
      {
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(v27 + 384), v29, v30, v19, 0, v19)
          && *(_DWORD *)(v42 + 4) == *(_DWORD *)(*(_QWORD *)(v27 + 272) + 8LL) )
        {
          NtfsRemoveNtfsMcbEntry((_QWORD *)(v27 + 384), v29, 1uLL);
          NtfsAddNtfsMcbEntry((_QWORD *)(v27 + 384), v29, *(_QWORD *)(v42 + 8LL * v28 + 32), 1uLL, 0, 1);
        }
        if ( v31 > *(_QWORD *)(v27 + 24) )
        {
          v32 = *(_DWORD *)(v27 + 184);
          *(_QWORD *)(v27 + 24) = v31;
          if ( (v32 & 0x20000) != 0 && *(_QWORD *)(v27 + 32) < v31 )
          {
            v33 = *(_QWORD *)(v27 + 448);
            if ( v31 < v33 )
              v33 = v31;
            if ( v33 > *(_QWORD *)(v27 + 40) )
            {
              if ( (v32 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1972103LL);
              v34 = *(_DWORD *)(v27 + 184);
              if ( (v34 & 0x20000) != 0 )
              {
                v35 = *(_QWORD *)(v27 + 448);
                if ( v35 < v33 )
                {
                  v36 = (*(_DWORD *)(v27 + 184) & 0x200) == 0;
                  goto LABEL_66;
                }
                if ( *(_QWORD *)(v27 + 40) > v33 )
                {
                  if ( !*(_QWORD *)(*(_QWORD *)(v27 + 272) + 16LL) || v33 == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( (v34 & 0x200) != 0 )
                    {
                      v36 = v35 == v33;
LABEL_66:
                      if ( !v36 && (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1972103LL);
                    }
                    *(_QWORD *)(v27 + 448) = v33;
                  }
                  else
                  {
                    v37 = (v33 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v37 < v35 )
                    {
                      if ( (v34 & 0x200) != 0 && v35 != v37 && (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1972103LL);
                      *(_QWORD *)(v27 + 448) = v37;
                    }
                  }
                }
              }
              *(_QWORD *)(v27 + 40) = v33;
            }
          }
          *(_QWORD *)(v27 + 32) = v31;
          if ( (*(_DWORD *)(v27 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1972104LL);
          v38 = *(_DWORD *)(v27 + 184);
          if ( (v38 & 0x20000) != 0 )
          {
            v39 = *(_QWORD *)(v27 + 448);
            if ( v39 < v31 )
            {
              v40 = (*(_DWORD *)(v27 + 184) & 0x200) == 0;
              goto LABEL_88;
            }
            if ( *(_QWORD *)(v27 + 40) > v31 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v27 + 272) + 16LL) || v31 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v38 & 0x200) != 0 )
                {
                  v40 = v39 == v31;
LABEL_88:
                  if ( !v40 && (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1972104LL);
                }
                *(_QWORD *)(v27 + 448) = v31;
              }
              else
              {
                v41 = (v31 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v41 < v39 )
                {
                  if ( (v38 & 0x200) != 0 && v39 != v41 && (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1972104LL);
                  *(_QWORD *)(v27 + 448) = v41;
                }
              }
            }
          }
          *(_QWORD *)(v27 + 40) = v31;
        }
        v22 = v46;
        v19 = 1LL;
      }
      v28 += v19;
    }
    while ( v28 < *(_DWORD *)(v42 + 12) );
    v3 = a1;
    v5 = a3;
  }
  return NtfsSetCcFileSizes(
           *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 48) + 264LL),
           *(_QWORD *)(a2 + 48),
           (struct _CC_FILE_SIZES *)(*(_QWORD *)(a2 + 48) + 24LL));
}
