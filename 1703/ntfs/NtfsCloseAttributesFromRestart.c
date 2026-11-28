/*
 * XREFs of NtfsCloseAttributesFromRestart @ 0x1C014276C
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 * Callees:
 *     NtfsFreeScbAttributeName @ 0x1C0008364 (NtfsFreeScbAttributeName.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C0008438 (NtfsUninitializeNtfsMcb.c)
 *     NtfsInitializeNtfsMcb @ 0x1C0008D3C (NtfsInitializeNtfsMcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsPurgeCacheSection @ 0x1C00193E4 (NtfsPurgeCacheSection.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0020728 (NtfsFreeRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00AEC08 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0104BC0 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsGetNextRestartTable @ 0x1C010D938 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C010D978 (NtfsGetFirstRestartTable.c)
 *     NtfsDereferenceMftView @ 0x1C010E080 (NtfsDereferenceMftView.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C0110290 (NtfsReleaseScbFromLazyWrite.c)
 */

__int64 __fastcall NtfsCloseAttributesFromRestart(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // r14
  _DWORD *i; // r11
  _DWORD *FirstRestartTable; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int16 *v11; // rcx
  unsigned int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rcx
  NTSTATUS v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rbx
  _QWORD *v20; // r15
  _QWORD *j; // rbx
  __int64 v22; // r8
  _QWORD *v23; // rax
  __int64 v24; // rdx
  _QWORD *v25; // rcx
  unsigned __int16 *v26; // rcx
  unsigned int v27; // eax
  int v29; // [rsp+30h] [rbp-68h]
  _DWORD *v30; // [rsp+38h] [rbp-60h]
  _QWORD v31[2]; // [rsp+40h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-48h] BYREF
  __int64 Buffer; // [rsp+60h] [rbp-38h] BYREF
  char v34; // [rsp+B8h] [rbp+20h] BYREF

  v29 = 0;
  _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x10u);
  v6 = a2 + 896;
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
  for ( i = NtfsGetFirstRestartTable(v6); i; i = NtfsGetNextRestartTable(v6, (__int64)i) )
  {
    v9 = *((_QWORD *)i + 4);
    v10 = *(_QWORD *)(v9 + 24);
    if ( v10 && !*(_BYTE *)(v9 + 20) )
    {
      v11 = *(unsigned __int16 **)(a2 + 1104);
      v12 = (v11[3] & 1) != 0 ? ((int)i - (int)v11 - 24) / (unsigned int)*v11 + 1 : (_DWORD)i - *(_DWORD *)(a2 + 1104);
      if ( *(_DWORD *)(*(_QWORD *)(v10 + 272) + 4LL) != v12 )
        *(_QWORD *)(v9 + 24) = 0LL;
    }
  }
  FirstRestartTable = NtfsGetFirstRestartTable(v6);
  v30 = FirstRestartTable;
  while ( FirstRestartTable )
  {
    v13 = *((_QWORD *)FirstRestartTable + 4);
    if ( *(_BYTE *)(v13 + 20) )
    {
      NtfsFreeScbAttributeName(*(wchar_t **)(v13 + 40));
      *(_QWORD *)(*((_QWORD *)FirstRestartTable + 4) + 40LL) = 0LL;
    }
    v14 = *(_QWORD *)(*((_QWORD *)FirstRestartTable + 4) + 24LL);
    if ( v14 )
    {
      v31[0] = *(_QWORD *)(*(_QWORD *)(v14 + 168) + 8LL);
      if ( LODWORD(v31[0]) <= 2 && *(_DWORD *)(v14 + 240) == 128 )
        goto LABEL_52;
      NtfsAcquireScbForLazyWrite(v14, 1u);
      if ( a3 )
        NtfsPurgeCacheSection(v15, v14, 0LL, 0, 0);
      else
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v14 + 272) + 16LL), 0LL, 0, &IoStatus);
      NtfsReleaseScbFromLazyWrite(v14);
      if ( v29 >= 0 )
      {
        v16 = *(_DWORD *)(a1 + 16);
        if ( v16 < 0 )
          goto LABEL_26;
        if ( IoStatus.Status < 0 )
        {
          v16 = FsRtlNormalizeNtstatus(IoStatus.Status, -1073741591);
LABEL_26:
          v29 = v16;
        }
      }
      NtfsUninitializeNtfsMcb(v14 + 384);
      NtfsInitializeNtfsMcb(
        v14 + 384,
        v14,
        (_QWORD *)(v14 + 288),
        (*(_DWORD *)(*(_QWORD *)(v14 + 168) + 4LL) & 4) != 0 ? 512 : 1);
      _InterlockedAnd((volatile signed __int32 *)(v14 + 184), 0xFFFFFDDF);
      if ( *(_DWORD *)(v14 + 240) == 160 )
        *(_DWORD *)(v14 + 672) = 0;
      if ( LODWORD(v31[0]) > 2 )
      {
        v18 = *(_QWORD *)(v14 + 168);
        v17 = *(unsigned int *)(v18 + 4);
        if ( (v17 & 0x40) != 0 )
        {
          Buffer = v31[0];
          RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v18 + 88) + 1408LL), &Buffer);
          *(_DWORD *)(*(_QWORD *)(v14 + 168) + 4LL) &= ~0x40u;
          NtfsDereferenceMftView(*(_QWORD *)(*(_QWORD *)(v14 + 168) + 88LL), v31, 1);
        }
      }
      if ( *(_WORD *)v14 == 1796 )
        *(_WORD *)v14 = 1795;
      v34 = 0;
      v19 = *(_QWORD *)(v14 + 168);
      v31[1] = v19;
      *(_QWORD *)(v19 + 280) = &v34;
      if ( *(_QWORD *)(v14 + 264) )
      {
        NtfsDeleteInternalAttributeStream(v17, v14, 1, 0);
      }
      else
      {
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 168), 0LL, 1);
        NtfsTeardownStructures(a1, v14, 0LL, 0, 0LL);
      }
      if ( v34 != 1 )
      {
        *(_QWORD *)(v19 + 280) = 0LL;
        if ( (*(_DWORD *)(v19 + 4) & 0x40) == 0 )
        {
          v20 = (_QWORD *)(v19 + 56);
          for ( j = *(_QWORD **)(v19 + 56); j != v20; j = (_QWORD *)*j )
          {
            if ( j - 19 == (_QWORD *)v14 )
            {
              NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 168), 0LL, 1);
              *((_DWORD *)j + 86) |= 0x10000u;
              NtfsReleaseFcb(a1, *(_QWORD *)(v14 + 168), v22);
            }
          }
        }
      }
      FirstRestartTable = v30;
      goto LABEL_52;
    }
    if ( !*(_DWORD *)(a2 + 4892) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4920), 1u);
      NtfsFreeRestartTableIndex(*(_QWORD *)(a2 + 4920), *(_DWORD *)(*((_QWORD *)FirstRestartTable + 4) + 16LL));
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4920));
    }
    v23 = (_QWORD *)*((_QWORD *)FirstRestartTable + 4);
    v24 = *v23;
    v25 = (_QWORD *)v23[1];
    if ( *(_QWORD **)(*v23 + 8LL) != v23 || (_QWORD *)*v25 != v23 )
      __fastfail(3u);
    *v25 = v24;
    *(_QWORD *)(v24 + 8) = v25;
    ExFreePoolWithTag(*((PVOID *)FirstRestartTable + 4), 0);
    v26 = *(unsigned __int16 **)(a2 + 1104);
    v27 = (_DWORD)FirstRestartTable - (_DWORD)v26;
    if ( (v26[3] & 1) != 0 )
      v27 = (v27 - 24) / *v26 + 1;
    NtfsFreeRestartTableIndex(v6, v27);
LABEL_52:
    v6 = a2 + 896;
    FirstRestartTable = NtfsGetNextRestartTable(a2 + 896, (__int64)FirstRestartTable);
    v30 = FirstRestartTable;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 896));
  _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFFEF);
  return (unsigned int)v29;
}
