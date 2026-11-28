/*
 * XREFs of NtfsAddToMatchingDeallocatedClusters @ 0x1C01F32CC
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C010FD14 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C003CE24 (WPP_SF_q.c)
 *     WPP_SF_ @ 0x1C003DFE8 (WPP_SF_.c)
 *     WPP_SF_qD @ 0x1C003E014 (WPP_SF_qD.c)
 *     WPP_SF_lqxx @ 0x1C004AEC8 (WPP_SF_lqxx.c)
 *     WPP_SF_qDl @ 0x1C004AF3C (WPP_SF_qDl.c)
 *     NtfsAllocateDeallocatedClusters @ 0x1C014C568 (NtfsAllocateDeallocatedClusters.c)
 *     FsLibGetNextExtent @ 0x1C0225EB0 (FsLibGetNextExtent.c)
 */

__int64 __fastcall NtfsAddToMatchingDeallocatedClusters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char **a4,
        ULONG a5,
        int a6)
{
  char *v6; // r15
  char *DeallocatedClusters; // rbx
  __int64 v9; // rax
  char *v11; // rdi
  ULONG v12; // r12d
  __int64 i; // rbp
  PDEVICE_OBJECT v14; // rcx
  char *v15; // rax
  char **v17; // rax
  __int64 v18; // r8
  LONGLONG v19; // rbp
  LONGLONG v20; // r15
  NTSTATUS v21; // edi
  __int64 v22; // r8
  __int64 v23; // rax
  PDEVICE_OBJECT v24; // rcx
  char *v25; // rax
  char *v26; // rcx
  char **v27; // rcx
  __int64 v28; // [rsp+20h] [rbp-88h]
  __int64 v29; // [rsp+28h] [rbp-80h]
  LONGLONG SectorCount; // [rsp+40h] [rbp-68h] BYREF
  LONGLONG Vbn; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v32[11]; // [rsp+50h] [rbp-58h] BYREF

  v6 = 0LL;
  DeallocatedClusters = 0LL;
  v9 = a2;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      LODWORD(v29) = (unsigned __int8)a5;
      LODWORD(v28) = a6;
      WPP_SF_qDl(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    v9 = a2;
  }
  if ( (_BYTE)a5 )
    v11 = *a4;
  else
    v11 = a4[1];
  v12 = a5;
  for ( i = v9 + 1672; v11 != (char *)i; DeallocatedClusters = 0LL )
  {
    DeallocatedClusters = v11;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      LODWORD(v28) = *((_DWORD *)v11 + 14);
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_609491477e8d36b784984cb1bb5667cb_Traceguids,
        v11,
        v28,
        v29);
    }
    if ( *((_DWORD *)v11 + 14) == a6 )
    {
      v12 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v11 + 16));
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(v28) = v12;
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_609491477e8d36b784984cb1bb5667cb_Traceguids,
          v11,
          v28);
      }
      if ( v12 <= 0x200 )
        break;
      v6 = v11;
    }
    if ( (_BYTE)a5 )
      v11 = *(char **)v11;
    else
      v11 = (char *)*((_QWORD *)v11 + 1);
  }
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xEu,
      (__int64)&WPP_609491477e8d36b784984cb1bb5667cb_Traceguids,
      DeallocatedClusters,
      v28);
  }
  if ( !DeallocatedClusters )
  {
    DeallocatedClusters = NtfsAllocateDeallocatedClusters((__int64)v14, a2);
    if ( !DeallocatedClusters )
    {
      if ( !v6 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2244757LL);
        return 3221225626LL;
      }
      DeallocatedClusters = v6;
    }
    *((_DWORD *)DeallocatedClusters + 14) = a6;
    if ( (_BYTE)a5 )
    {
      v15 = *a4;
      if ( *((char ***)*a4 + 1) != a4 )
        __fastfail(3u);
      *(_QWORD *)DeallocatedClusters = v15;
      *((_QWORD *)DeallocatedClusters + 1) = a4;
      *((_QWORD *)v15 + 1) = DeallocatedClusters;
      *a4 = DeallocatedClusters;
    }
    else
    {
      v17 = (char **)a4[1];
      if ( *v17 != (char *)a4 )
        __fastfail(3u);
      *(_QWORD *)DeallocatedClusters = a4;
      *((_QWORD *)DeallocatedClusters + 1) = v17;
      *v17 = DeallocatedClusters;
      a4[1] = DeallocatedClusters;
    }
    v12 = 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_609491477e8d36b784984cb1bb5667cb_Traceguids);
    }
  }
  v32[1] = 0LL;
  v32[0] = a3;
  while ( 1 )
  {
    if ( !(unsigned __int8)FsLibGetNextExtent(v32, &Vbn, &SectorCount) )
      return 0LL;
    v19 = SectorCount;
    v20 = Vbn;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_lqxx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        v18,
        (*((_DWORD *)DeallocatedClusters + 14) & 0x10) == 0,
        DeallocatedClusters,
        Vbn,
        SectorCount);
    }
    v21 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(DeallocatedClusters + 16), v20, v20, v19);
    if ( v21 < 0 )
      break;
    v23 = a2;
    *((_QWORD *)DeallocatedClusters + 6) += v19;
    *(_QWORD *)(a2 + 304) += v19;
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_lqxx(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          v22,
          (*((_DWORD *)DeallocatedClusters + 14) & 0x10) == 0,
          DeallocatedClusters,
          v20,
          v19);
      }
      v23 = a2;
    }
    if ( ++v12 > 0x200 )
    {
      v25 = NtfsAllocateDeallocatedClusters((__int64)v24, v23);
      if ( v25 )
      {
        DeallocatedClusters = v25;
        *((_DWORD *)v25 + 14) = a6;
        if ( (_BYTE)a5 )
        {
          v26 = *a4;
          if ( *((char ***)*a4 + 1) != a4 )
            __fastfail(3u);
          *(_QWORD *)v25 = v26;
          *((_QWORD *)v25 + 1) = a4;
          *((_QWORD *)v26 + 1) = v25;
          *a4 = v25;
        }
        else
        {
          v27 = (char **)a4[1];
          if ( *v27 != (char *)a4 )
            __fastfail(3u);
          *(_QWORD *)v25 = a4;
          *((_QWORD *)v25 + 1) = v27;
          *v27 = v25;
          a4[1] = v25;
        }
      }
      v12 = 0;
    }
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v21, 2244802LL);
  return (unsigned int)v21;
}
