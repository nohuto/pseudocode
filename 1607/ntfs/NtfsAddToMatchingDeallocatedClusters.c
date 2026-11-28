/*
 * XREFs of NtfsAddToMatchingDeallocatedClusters @ 0x1C01C4568
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C00ABBC4 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_ @ 0x1C003459C (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C00355C0 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C00355FC (WPP_SF_qD.c)
 *     WPP_SF_lqxx @ 0x1C0044A88 (WPP_SF_lqxx.c)
 *     WPP_SF_qDl @ 0x1C0044AF4 (WPP_SF_qDl.c)
 *     NtfsAllocateDeallocatedClusters @ 0x1C0114F2C (NtfsAllocateDeallocatedClusters.c)
 *     FsLibGetNextExtent @ 0x1C020A614 (FsLibGetNextExtent.c)
 */

__int64 __fastcall NtfsAddToMatchingDeallocatedClusters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char **a4,
        ULONG a5,
        int a6)
{
  char *v6; // r13
  char *DeallocatedClusters; // rdi
  __int64 v9; // rax
  PDEVICE_OBJECT v11; // rbx
  PDEVICE_OBJECT *v12; // rcx
  char *v13; // rsi
  ULONG v14; // r12d
  __int64 v15; // r15
  int v16; // r13d
  char *v17; // rax
  NTSTATUS v18; // ebx
  __int64 v19; // r8
  char **v21; // rax
  __int64 v22; // r8
  LONGLONG v23; // rsi
  LONGLONG v24; // r15
  __int64 v25; // r8
  __int64 v26; // rax
  PDEVICE_OBJECT *v27; // rcx
  char *v28; // rax
  char *v29; // rcx
  char **v30; // rcx
  __int64 v31; // [rsp+20h] [rbp-88h]
  __int64 v32; // [rsp+28h] [rbp-80h]
  LONGLONG SectorCount; // [rsp+40h] [rbp-68h] BYREF
  LONGLONG Vbn; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v35[11]; // [rsp+50h] [rbp-58h] BYREF

  v6 = 0LL;
  DeallocatedClusters = 0LL;
  v9 = a2;
  v11 = WPP_GLOBAL_Control;
  v12 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      LODWORD(v32) = (unsigned __int8)a5;
      LODWORD(v31) = a6;
      WPP_SF_qDl(*((_QWORD *)WPP_GLOBAL_Control + 3));
      v11 = WPP_GLOBAL_Control;
      v12 = &WPP_GLOBAL_Control;
    }
    v9 = a2;
  }
  if ( (_BYTE)a5 )
    v13 = *a4;
  else
    v13 = a4[1];
  v14 = a5;
  v15 = v9 + 1624;
  if ( v13 != (char *)(v9 + 1624) )
  {
    while ( 1 )
    {
      DeallocatedClusters = v13;
      if ( v11 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)v11 + 11) & 4) != 0
        && *((_BYTE *)v11 + 41) >= 5u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(v31) = *((_DWORD *)v13 + 14);
        WPP_SF_qD(*((_QWORD *)v11 + 3), 0xBu, (__int64)&WPP_29abe625e1e3328c98e149ba69f8b238_Traceguids, v13, v31, v32);
        v11 = WPP_GLOBAL_Control;
      }
      if ( *((_DWORD *)v13 + 14) == a6 )
      {
        v14 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v13 + 16));
        v11 = WPP_GLOBAL_Control;
        v12 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          LODWORD(v31) = v14;
          WPP_SF_qD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_29abe625e1e3328c98e149ba69f8b238_Traceguids,
            v13,
            v31);
          v11 = WPP_GLOBAL_Control;
        }
        if ( v14 <= 0x200 )
          break;
        v6 = v13;
      }
      if ( (_BYTE)a5 )
        v13 = *(char **)v13;
      else
        v13 = (char *)*((_QWORD *)v13 + 1);
      DeallocatedClusters = 0LL;
      if ( v13 == (char *)v15 )
        break;
      v12 = &WPP_GLOBAL_Control;
    }
  }
  if ( v11 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)v11 + 11) & 4) != 0
    && *((_BYTE *)v11 + 41) >= 5u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_q(
      *((_QWORD *)v11 + 3),
      0xDu,
      (__int64)&WPP_29abe625e1e3328c98e149ba69f8b238_Traceguids,
      DeallocatedClusters,
      v31);
    v11 = WPP_GLOBAL_Control;
  }
  if ( DeallocatedClusters )
  {
    v16 = a6;
    goto LABEL_61;
  }
  DeallocatedClusters = NtfsAllocateDeallocatedClusters((__int64)v12, a2);
  if ( DeallocatedClusters )
  {
LABEL_43:
    v16 = a6;
    *((_DWORD *)DeallocatedClusters + 14) = a6;
    if ( (_BYTE)a5 )
    {
      v17 = *a4;
      if ( *((char ***)*a4 + 1) != a4 )
        __fastfail(3u);
      *(_QWORD *)DeallocatedClusters = v17;
      *((_QWORD *)DeallocatedClusters + 1) = a4;
      *((_QWORD *)v17 + 1) = DeallocatedClusters;
      *a4 = DeallocatedClusters;
    }
    else
    {
      v21 = (char **)a4[1];
      if ( *v21 != (char *)a4 )
        __fastfail(3u);
      *(_QWORD *)DeallocatedClusters = a4;
      *((_QWORD *)DeallocatedClusters + 1) = v21;
      *v21 = DeallocatedClusters;
      a4[1] = DeallocatedClusters;
    }
    v14 = 0;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_29abe625e1e3328c98e149ba69f8b238_Traceguids);
      v11 = WPP_GLOBAL_Control;
    }
LABEL_61:
    v35[1] = 0LL;
    v35[0] = a3;
    while ( 1 )
    {
      if ( !(unsigned __int8)FsLibGetNextExtent(v35, &Vbn, &SectorCount) )
        return 0LL;
      v23 = SectorCount;
      v24 = Vbn;
      if ( v11 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)v11 + 11) & 4) != 0
        && *((_BYTE *)v11 + 41) >= 5u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_lqxx(
          *((_QWORD *)v11 + 3),
          0xFu,
          v22,
          ((unsigned __int8)~DeallocatedClusters[56] >> 4) & 1,
          DeallocatedClusters,
          Vbn,
          SectorCount);
      }
      v18 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(DeallocatedClusters + 16), v24, v24, v23);
      if ( v18 < 0 )
        break;
      v26 = a2;
      *((_QWORD *)DeallocatedClusters + 6) += v23;
      *(_QWORD *)(a2 + 304) += v23;
      v11 = WPP_GLOBAL_Control;
      v27 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_lqxx(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x10u,
            v25,
            ((unsigned __int8)~DeallocatedClusters[56] >> 4) & 1,
            DeallocatedClusters,
            v24,
            v23);
          v11 = WPP_GLOBAL_Control;
        }
        v26 = a2;
      }
      if ( ++v14 > 0x200 )
      {
        v28 = NtfsAllocateDeallocatedClusters((__int64)v27, v26);
        if ( v28 )
        {
          DeallocatedClusters = v28;
          *((_DWORD *)v28 + 14) = v16;
          if ( (_BYTE)a5 )
          {
            v29 = *a4;
            if ( *((char ***)*a4 + 1) != a4 )
              __fastfail(3u);
            *(_QWORD *)v28 = v29;
            *((_QWORD *)v28 + 1) = a4;
            *((_QWORD *)v29 + 1) = v28;
            *a4 = v28;
          }
          else
          {
            v30 = (char **)a4[1];
            if ( *v30 != (char *)a4 )
              __fastfail(3u);
            *(_QWORD *)v28 = a4;
            *((_QWORD *)v28 + 1) = v30;
            *v30 = v28;
            a4[1] = v28;
          }
        }
        v11 = WPP_GLOBAL_Control;
        v14 = 0;
      }
    }
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)v18;
    v19 = 2244191LL;
    goto LABEL_48;
  }
  if ( v6 )
  {
    DeallocatedClusters = v6;
    goto LABEL_43;
  }
  v18 = -1073741670;
  if ( NtfsStatusDebugFlags )
  {
    v19 = 2244146LL;
LABEL_48:
    NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
  }
  return (unsigned int)v18;
}
