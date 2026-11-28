/*
 * XREFs of NtfsCloseAttributesFromRestart @ 0x1C013B2A8
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     NtfsFreeScbAttributeName @ 0x1C000A114 (NtfsFreeScbAttributeName.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C000A1F0 (NtfsUninitializeNtfsMcb.c)
 *     NtfsInitializeNtfsMcb @ 0x1C000AF70 (NtfsInitializeNtfsMcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeCacheSection @ 0x1C000D744 (NtfsPurgeCacheSection.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0024C88 (NtfsFreeRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0111DB0 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsGetNextRestartTable @ 0x1C013B8C8 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C013B908 (NtfsGetFirstRestartTable.c)
 *     NtfsDereferenceMftView @ 0x1C013CFC4 (NtfsDereferenceMftView.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C013FD20 (NtfsReleaseScbFromLazyWrite.c)
 */

__int64 __fastcall NtfsCloseAttributesFromRestart(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // r14
  __int64 i; // r11
  __int64 FirstRestartTable; // rbx
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int16 *v12; // rcx
  int v13; // ecx
  __int64 v14; // rcx
  __int64 v15; // rdi
  __int64 v16; // rcx
  NTSTATUS v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rbx
  _QWORD *v21; // r15
  _QWORD *j; // rbx
  _QWORD *v23; // rax
  __int64 v24; // rdx
  _QWORD *v25; // rcx
  unsigned __int16 *v26; // rcx
  unsigned int v27; // eax
  int v29; // [rsp+30h] [rbp-68h]
  __int64 v30; // [rsp+38h] [rbp-60h]
  _QWORD v31[2]; // [rsp+40h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-48h] BYREF
  __int64 Buffer; // [rsp+60h] [rbp-38h] BYREF
  char v34; // [rsp+B8h] [rbp+20h] BYREF

  v29 = 0;
  _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x10u);
  v6 = a2 + 896;
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
  for ( i = NtfsGetFirstRestartTable(v6); i; i = NtfsGetNextRestartTable(v6, i, v10) )
  {
    v10 = *(_QWORD *)(i + 32);
    v11 = *(_QWORD *)(v10 + 24);
    if ( v11 && !*(_BYTE *)(v10 + 20) )
    {
      v12 = *(unsigned __int16 **)(a2 + 1104);
      v13 = (v12[3] & 1) != 0 ? ((int)i - (int)v12 - 24) / (unsigned int)*v12 + 1 : i - *(_DWORD *)(a2 + 1104);
      if ( *(_DWORD *)(*(_QWORD *)(v11 + 272) + 4LL) != v13 )
        *(_QWORD *)(v10 + 24) = 0LL;
    }
  }
  FirstRestartTable = NtfsGetFirstRestartTable(v6);
  v30 = FirstRestartTable;
  while ( FirstRestartTable )
  {
    v14 = *(_QWORD *)(FirstRestartTable + 32);
    if ( *(_BYTE *)(v14 + 20) )
    {
      NtfsFreeScbAttributeName(*(wchar_t **)(v14 + 40));
      *(_QWORD *)(*(_QWORD *)(FirstRestartTable + 32) + 40LL) = 0LL;
    }
    v15 = *(_QWORD *)(*(_QWORD *)(FirstRestartTable + 32) + 24LL);
    if ( v15 )
    {
      v31[0] = *(_QWORD *)(*(_QWORD *)(v15 + 168) + 8LL);
      if ( LODWORD(v31[0]) <= 2 && *(_DWORD *)(v15 + 240) == 128 )
        goto LABEL_52;
      NtfsAcquireScbForLazyWrite(v15, 1u);
      if ( a3 )
        NtfsPurgeCacheSection(v16, v15, 0LL, 0, 0);
      else
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v15 + 272) + 16LL), 0LL, 0, &IoStatus);
      NtfsReleaseScbFromLazyWrite(v15);
      if ( v29 >= 0 )
      {
        v17 = *(_DWORD *)(a1 + 16);
        if ( v17 < 0 )
          goto LABEL_26;
        if ( IoStatus.Status < 0 )
        {
          v17 = FsRtlNormalizeNtstatus(IoStatus.Status, -1073741591);
LABEL_26:
          v29 = v17;
        }
      }
      NtfsUninitializeNtfsMcb(v15 + 384);
      NtfsInitializeNtfsMcb(
        v15 + 384,
        v15,
        (_QWORD *)(v15 + 288),
        (*(_DWORD *)(*(_QWORD *)(v15 + 168) + 4LL) & 4) != 0 ? 512 : 1);
      _InterlockedAnd((volatile signed __int32 *)(v15 + 184), 0xFFFFFDDF);
      if ( *(_DWORD *)(v15 + 240) == 160 )
        *(_DWORD *)(v15 + 680) = 0;
      if ( LODWORD(v31[0]) > 2 )
      {
        v18 = *(_QWORD *)(v15 + 168);
        if ( (*(_DWORD *)(v18 + 4) & 0x40) != 0 )
        {
          Buffer = v31[0];
          RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v18 + 88) + 1408LL), &Buffer);
          *(_DWORD *)(*(_QWORD *)(v15 + 168) + 4LL) &= ~0x40u;
          LOBYTE(v19) = 1;
          NtfsDereferenceMftView(*(_QWORD *)(*(_QWORD *)(v15 + 168) + 88LL), v31, v19);
        }
      }
      if ( *(_WORD *)v15 == 1796 )
        *(_WORD *)v15 = 1795;
      v34 = 0;
      v20 = *(_QWORD *)(v15 + 168);
      v31[1] = v20;
      *(_QWORD *)(v20 + 280) = &v34;
      if ( *(_QWORD *)(v15 + 264) )
      {
        NtfsDeleteInternalAttributeStream(a1, v15, 1, 0);
      }
      else
      {
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 168), 0LL, 1);
        NtfsTeardownStructures(a1, v15, 0LL, 0, 0LL);
      }
      if ( v34 != 1 )
      {
        *(_QWORD *)(v20 + 280) = 0LL;
        if ( (*(_DWORD *)(v20 + 4) & 0x40) == 0 )
        {
          v21 = (_QWORD *)(v20 + 56);
          for ( j = *(_QWORD **)(v20 + 56); j != v21; j = (_QWORD *)*j )
          {
            if ( j - 19 == (_QWORD *)v15 )
            {
              NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 168), 0LL, 1);
              *((_DWORD *)j + 86) |= 0x10000u;
              NtfsReleaseFcb(a1, *(_QWORD *)(v15 + 168));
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
      NtfsFreeRestartTableIndex(*(_QWORD *)(a2 + 4920), *(_DWORD *)(*(_QWORD *)(FirstRestartTable + 32) + 16LL));
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4920));
    }
    v23 = *(_QWORD **)(FirstRestartTable + 32);
    v24 = *v23;
    v25 = (_QWORD *)v23[1];
    if ( *(_QWORD **)(*v23 + 8LL) != v23 || (_QWORD *)*v25 != v23 )
      __fastfail(3u);
    *v25 = v24;
    *(_QWORD *)(v24 + 8) = v25;
    ExFreePoolWithTag(*(PVOID *)(FirstRestartTable + 32), 0);
    v26 = *(unsigned __int16 **)(a2 + 1104);
    v27 = FirstRestartTable - (_DWORD)v26;
    if ( (v26[3] & 1) != 0 )
      v27 = (v27 - 24) / *v26 + 1;
    NtfsFreeRestartTableIndex(v6, v27);
LABEL_52:
    v6 = a2 + 896;
    FirstRestartTable = NtfsGetNextRestartTable(a2 + 896, FirstRestartTable, v9);
    v30 = FirstRestartTable;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 896));
  _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFFEF);
  return (unsigned int)v29;
}
