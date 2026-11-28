/*
 * XREFs of NtfsCloseAttributesFromRestart @ 0x1C0126298
 * Callers:
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 * Callees:
 *     NtfsPurgeCacheSection @ 0x1C0001750 (NtfsPurgeCacheSection.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsFreeScbAttributeName @ 0x1C0015C38 (NtfsFreeScbAttributeName.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C0015CA0 (NtfsUninitializeNtfsMcb.c)
 *     NtfsInitializeNtfsMcb @ 0x1C001AFBC (NtfsInitializeNtfsMcb.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001E66C (NtfsFreeRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0097420 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00A726C (NtfsDeleteInternalAttributeStream.c)
 *     NtfsGetFirstRestartTable @ 0x1C00ADA88 (NtfsGetFirstRestartTable.c)
 *     NtfsGetNextRestartTable @ 0x1C00AE4BC (NtfsGetNextRestartTable.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C0101A20 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsDereferenceMftView @ 0x1C01045A8 (NtfsDereferenceMftView.c)
 */

__int64 __fastcall NtfsCloseAttributesFromRestart(__int64 a1, __int64 a2, char a3)
{
  struct _ERESOURCE *v6; // r14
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
  _QWORD *v22; // rax
  __int64 v23; // rdx
  _QWORD *v24; // rcx
  unsigned __int16 *v25; // rcx
  unsigned int v26; // eax
  int v28; // [rsp+30h] [rbp-68h]
  _DWORD *v29; // [rsp+38h] [rbp-60h]
  _QWORD v30[2]; // [rsp+40h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-48h] BYREF
  __int64 Buffer; // [rsp+60h] [rbp-38h] BYREF
  char v33; // [rsp+B8h] [rbp+20h] BYREF

  v28 = 0;
  *(_DWORD *)(a2 + 4) |= 0x10u;
  v6 = (struct _ERESOURCE *)(a2 + 840);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 840), 1u);
  for ( i = NtfsGetFirstRestartTable((__int64)v6); i; i = NtfsGetNextRestartTable((__int64)v6, (__int64)i) )
  {
    v9 = *((_QWORD *)i + 4);
    v10 = *(_QWORD *)(v9 + 24);
    if ( v10 && !*(_BYTE *)(v9 + 20) )
    {
      v11 = *(unsigned __int16 **)(a2 + 1048);
      v12 = (v11[3] & 1) != 0 ? ((int)i - (int)v11 - 24) / (unsigned int)*v11 + 1 : (_DWORD)i - *(_DWORD *)(a2 + 1048);
      if ( *(_DWORD *)(*(_QWORD *)(v10 + 272) + 4LL) != v12 )
        *(_QWORD *)(v9 + 24) = 0LL;
    }
  }
  FirstRestartTable = NtfsGetFirstRestartTable((__int64)v6);
  v29 = FirstRestartTable;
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
      v30[0] = *(_QWORD *)(*(_QWORD *)(v14 + 168) + 8LL);
      if ( LODWORD(v30[0]) <= 2 && *(_DWORD *)(v14 + 240) == 128 )
        goto LABEL_52;
      NtfsAcquireScbForLazyWrite(v14, 1u);
      if ( a3 )
        NtfsPurgeCacheSection(v15, v14, 0LL, 0, 0);
      else
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v14 + 272) + 16LL), 0LL, 0, &IoStatus);
      NtfsReleaseScbFromLazyWrite(v14);
      if ( v28 >= 0 )
      {
        v16 = *(_DWORD *)(a1 + 16);
        if ( v16 < 0 )
          goto LABEL_26;
        if ( IoStatus.Status < 0 )
        {
          v16 = FsRtlNormalizeNtstatus(IoStatus.Status, -1073741591);
LABEL_26:
          v28 = v16;
        }
      }
      NtfsUninitializeNtfsMcb(v14 + 384);
      NtfsInitializeNtfsMcb(
        v14 + 384,
        v14,
        (_QWORD *)(v14 + 288),
        (*(_BYTE *)(*(_QWORD *)(v14 + 168) + 4LL) & 4) != 0 ? 512 : 1);
      _InterlockedAnd((volatile signed __int32 *)(v14 + 184), 0xFFFFFDDF);
      if ( *(_DWORD *)(v14 + 240) == 160 )
        *(_DWORD *)(v14 + 672) = 0;
      if ( LODWORD(v30[0]) > 2 )
      {
        v18 = *(_QWORD *)(v14 + 168);
        v17 = *(unsigned int *)(v18 + 4);
        if ( (v17 & 0x40) != 0 )
        {
          Buffer = v30[0];
          RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v18 + 88) + 1352LL), &Buffer);
          *(_DWORD *)(*(_QWORD *)(v14 + 168) + 4LL) &= ~0x40u;
          NtfsDereferenceMftView(*(_QWORD *)(*(_QWORD *)(v14 + 168) + 88LL), v30, 1);
        }
      }
      if ( *(_WORD *)v14 == 1796 )
        *(_WORD *)v14 = 1795;
      v33 = 0;
      v19 = *(_QWORD *)(v14 + 168);
      v30[1] = v19;
      *(_QWORD *)(v19 + 272) = &v33;
      if ( *(_QWORD *)(v14 + 264) )
      {
        NtfsDeleteInternalAttributeStream(v17, v14, 1);
      }
      else
      {
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 168), 0LL, 1);
        NtfsTeardownStructures(a1, v14, 0LL, 0, 0LL);
      }
      if ( v33 != 1 )
      {
        *(_QWORD *)(v19 + 272) = 0LL;
        if ( (*(_DWORD *)(v19 + 4) & 0x40) == 0 )
        {
          v20 = (_QWORD *)(v19 + 56);
          for ( j = *(_QWORD **)(v19 + 56); j != v20; j = (_QWORD *)*j )
          {
            if ( j - 19 == (_QWORD *)v14 )
            {
              NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 168), 0LL, 1);
              *((_DWORD *)j + 86) |= 0x10000u;
              NtfsReleaseFcb(a1, *(_QWORD *)(v14 + 168));
            }
          }
        }
      }
      FirstRestartTable = v29;
      goto LABEL_52;
    }
    if ( !*(_DWORD *)(a2 + 4836) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4864), 1u);
      NtfsFreeRestartTableIndex(*(_QWORD *)(a2 + 4864), *(_DWORD *)(*((_QWORD *)FirstRestartTable + 4) + 16LL));
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4864));
    }
    v22 = (_QWORD *)*((_QWORD *)FirstRestartTable + 4);
    v23 = *v22;
    v24 = (_QWORD *)v22[1];
    if ( *(_QWORD **)(*v22 + 8LL) != v22 || (_QWORD *)*v24 != v22 )
      __fastfail(3u);
    *v24 = v23;
    *(_QWORD *)(v23 + 8) = v24;
    ExFreePoolWithTag(*((PVOID *)FirstRestartTable + 4), 0);
    v25 = *(unsigned __int16 **)(a2 + 1048);
    v26 = (_DWORD)FirstRestartTable - (_DWORD)v25;
    if ( (v25[3] & 1) != 0 )
      v26 = (v26 - 24) / *v25 + 1;
    NtfsFreeRestartTableIndex((__int64)v6, v26);
LABEL_52:
    v6 = (struct _ERESOURCE *)(a2 + 840);
    FirstRestartTable = NtfsGetNextRestartTable(a2 + 840, (__int64)FirstRestartTable);
    v29 = FirstRestartTable;
  }
  ExReleaseResourceLite(v6);
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  return (unsigned int)v28;
}
