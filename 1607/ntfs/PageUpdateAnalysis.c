/*
 * XREFs of PageUpdateAnalysis @ 0x1C01B253C
 * Callers:
 *     AnalysisPass @ 0x1C01B152C (AnalysisPass.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C0010D30 (NtfsAllocateRestartTableIndex.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsFreeRestartTable @ 0x1C00ABB74 (NtfsFreeRestartTable.c)
 *     NtfsInitializeRestartTable @ 0x1C00ACB6C (NtfsInitializeRestartTable.c)
 *     NtfsGetNextRestartTable @ 0x1C00ACBF8 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C00AD0C0 (NtfsGetFirstRestartTable.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 *     FindDirtyPage @ 0x1C01B1E14 (FindDirtyPage.c)
 */

char __fastcall PageUpdateAnalysis(__int64 a1, _DWORD *a2, __int64 a3, struct _ERESOURCE *a4, __int64 a5)
{
  _LIST_ENTRY *Flink; // rax
  unsigned int v10; // edi
  _DWORD *i; // r14
  unsigned int RestartTableIndex; // eax
  __int64 v13; // rdx
  __int64 j; // r8
  __int64 v15; // rax
  unsigned int v16; // eax
  _LIST_ENTRY *v17; // r8
  __int64 v18; // rdx
  unsigned int v19; // r8d
  __int64 v20; // rcx
  __int64 v23; // [rsp+50h] [rbp-138h]
  _BYTE Resource[224]; // [rsp+60h] [rbp-128h] BYREF

  memset(Resource, 0, sizeof(Resource));
  Flink = a4[2].SystemResourcesList.Flink;
  if ( Flink )
  {
    v10 = (((unsigned __int64)LOWORD(Flink->Flink) - 40) >> 3) + 1;
  }
  else
  {
    v10 = a2[99];
    NtfsInitializeRestartTable(8 * v10 + 32, 0x20u, a2[1211] >= 2u, 0, a4);
  }
  if ( *(unsigned __int16 *)(a5 + 14) > v10 )
  {
    v10 = *(unsigned __int16 *)(a5 + 14);
    if ( WORD1(a4[2].SystemResourcesList.Flink->Flink) < 0x20u )
    {
      *(_DWORD *)(a1 + 416) = 70;
      NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1972199, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x146001E17E7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1972199LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1972199LL);
    }
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_306151738_62706138_FeatureDescriptorDetails)
      && 8 * (unsigned __int64)(v10 - 1) + 40 > 0xFFFF )
    {
      *(_DWORD *)(a1 + 416) = 70;
      NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1972217, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x28F001E17F9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1972217LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1972217LL);
    }
    NtfsInitializeRestartTable(
      8 * v10 + 32,
      WORD1(a4[2].SystemResourcesList.Flink->Flink),
      a2[1211] >= 2u,
      0,
      (PERESOURCE)Resource);
    ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
    for ( i = NtfsGetFirstRestartTable((__int64)a4); i; i = NtfsGetNextRestartTable((__int64)a4, (__int64)i) )
    {
      RestartTableIndex = NtfsAllocateRestartTableIndex((__int64)Resource);
      if ( (*(_BYTE *)(*(_QWORD *)&Resource[208] + 6LL) & 1) != 0 )
        v13 = (RestartTableIndex - 1) * (unsigned __int16)**(_WORD **)&Resource[208] + *(_QWORD *)&Resource[208] + 24LL;
      else
        v13 = *(_QWORD *)&Resource[208] + RestartTableIndex;
      v23 = v13;
      *(_DWORD *)(v13 + 4) = i[1];
      *(_DWORD *)(v13 + 8) = v10 << a2[120];
      *(_DWORD *)(v13 + 12) = v10;
      *(_QWORD *)(v13 + 16) = -v10 & *((_QWORD *)i + 2);
      *(_QWORD *)(v13 + 24) = *((_QWORD *)i + 3);
      for ( j = 0LL; (unsigned int)j < i[3]; j = (unsigned int)(j + 1) )
        *(_QWORD *)(v13 + 8 * j + 32) = *(_QWORD *)&i[2 * j + 8];
    }
    ExReleaseResourceLite((PERESOURCE)Resource);
    ExFreePoolWithTag(a4[2].SystemResourcesList.Flink, 0);
    a4[2].SystemResourcesList.Flink = *(_LIST_ENTRY **)&Resource[208];
    *(_QWORD *)&Resource[208] = 0LL;
    NtfsFreeRestartTable((PERESOURCE)Resource);
  }
  LOBYTE(v15) = FindDirtyPage((__int64)a4, *(unsigned __int16 *)(a5 + 12), *(_QWORD *)(a5 + 24));
  if ( (_BYTE)v15 )
  {
    v18 = v23;
  }
  else
  {
    v16 = NtfsAllocateRestartTableIndex((__int64)a4);
    v17 = a4[2].SystemResourcesList.Flink;
    if ( (BYTE6(v17->Flink) & 1) != 0 )
      v18 = (__int64)&v17[1].Blink + (v16 - 1) * LOWORD(v17->Flink);
    else
      v18 = (__int64)v17 + v16;
    *(_DWORD *)(v18 + 4) = *(unsigned __int16 *)(a5 + 12);
    *(_DWORD *)(v18 + 8) = v10 << a2[120];
    *(_DWORD *)(v18 + 12) = v10;
    v15 = *(_QWORD *)(a5 + 24) & -v10;
    *(_QWORD *)(v18 + 16) = v15;
    *(_QWORD *)(v18 + 24) = a3;
  }
  v19 = 0;
  if ( *(_WORD *)(a5 + 14) )
  {
    do
    {
      v20 = *(_DWORD *)(a5 + 24) + v19 - *(_DWORD *)(v18 + 16);
      if ( (unsigned int)v20 >= *(_DWORD *)(v18 + 12) )
      {
        *(_DWORD *)(a1 + 416) = 70;
        NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1972326, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x116001E1866LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1972326LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1972326LL);
      }
      *(_QWORD *)(v18 + 8 * v20 + 32) = *(_QWORD *)(a5 + 8LL * v19++ + 32);
      LODWORD(v15) = *(unsigned __int16 *)(a5 + 14);
    }
    while ( v19 < (unsigned int)v15 );
  }
  return v15;
}
