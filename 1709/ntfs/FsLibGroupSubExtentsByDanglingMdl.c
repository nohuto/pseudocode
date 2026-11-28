/*
 * XREFs of FsLibGroupSubExtentsByDanglingMdl @ 0x1C0225F50
 * Callers:
 *     NtfsAreClustersDangling @ 0x1C0029E20 (NtfsAreClustersDangling.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010FD14 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     FsLibAppendExtent @ 0x1C0225900 (FsLibAppendExtent.c)
 *     FsLibGetAddressRangesForSingleVolumeExtent @ 0x1C02259B0 (FsLibGetAddressRangesForSingleVolumeExtent.c)
 */

__int64 __fastcall FsLibGroupSubExtentsByDanglingMdl(
        const void *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        _QWORD *a6,
        char *a7)
{
  unsigned int v9; // ebx
  _QWORD *v10; // r15
  unsigned __int64 v11; // r13
  _DWORD *v12; // r14
  __int64 v13; // rax
  __int64 v14; // r15
  __int64 v15; // rax
  __int64 v16; // r15
  __int64 v17; // r8
  int AddressRangesForSingleVolumeExtent; // eax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // r14
  unsigned __int64 v22; // r15
  unsigned __int64 v23; // r14
  __int64 v24; // r15
  unsigned __int64 v25; // r13
  unsigned __int64 v26; // rax
  int appended; // eax
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rtt
  signed __int64 v33; // r13
  unsigned __int64 v34; // rax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  int v39[2]; // [rsp+28h] [rbp-D0h]
  char v40; // [rsp+40h] [rbp-B8h]
  _DWORD *v41; // [rsp+48h] [rbp-B0h]
  _QWORD *v42; // [rsp+50h] [rbp-A8h]
  int v43; // [rsp+58h] [rbp-A0h]
  __int64 v44; // [rsp+60h] [rbp-98h]
  unsigned __int64 IsExtentDangling; // [rsp+68h] [rbp-90h]
  __int64 v46; // [rsp+80h] [rbp-78h]
  unsigned __int64 v47; // [rsp+98h] [rbp-60h]
  char v49; // [rsp+108h] [rbp+10h]
  unsigned __int64 v50; // [rsp+108h] [rbp+10h]
  unsigned __int64 v51; // [rsp+108h] [rbp+10h]
  unsigned __int64 v52; // [rsp+110h] [rbp+18h]
  unsigned int v54; // [rsp+118h] [rbp+20h]

  v9 = -1073741823;
  v49 = 0;
  v52 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v40 = 0;
  if ( a3 <= 0 || !a5 && !a6 && !a7 )
    return 3221225485LL;
  v12 = ExAllocateFromNPagedLookasideList(&FsLibExtentsDescriptorLookasideList);
  v41 = v12;
  if ( v12 )
  {
    v10 = ExAllocateFromNPagedLookasideList(&FsLibDsmBufferLookasideList);
    v42 = v10;
    if ( v10 )
    {
      v13 = a4 >> 12;
      v54 = v13;
      v14 = (unsigned int)v13;
      v15 = a2 * v13;
      v44 = v15;
      v16 = a3 * v14;
      v46 = v16;
      while ( v16 > 0 )
      {
        v12[1] = 0;
        *v12 = 65532;
        DbgPrintEx(
          0x9Au,
          2u,
          "FsLibGroupSubExtentsByDanglingMdl: StartingPageToQuery: 0x%llx, RemainingPagesToQuery: 0x%llx\n",
          v15,
          v16);
        v17 = v16 << 12;
        v10 = v42;
        AddressRangesForSingleVolumeExtent = FsLibGetAddressRangesForSingleVolumeExtent(
                                               a1,
                                               v44 << 12,
                                               v17,
                                               0x10000000,
                                               v42,
                                               0x100000u,
                                               v12,
                                               0xFFFD0u);
        v9 = AddressRangesForSingleVolumeExtent;
        if ( AddressRangesForSingleVolumeExtent < 0 )
        {
          DbgPrintEx(
            0x9Au,
            2u,
            "FsLibGroupSubExtentsByDanglingMdl: FsLibGetAddressRangesForSingleVolumeExtent failed with 0x%08x\n",
            AddressRangesForSingleVolumeExtent);
          goto LABEL_58;
        }
        v19 = 0LL;
        v43 = 0;
        while ( (unsigned int)v19 < v12[1] )
        {
          v20 = 2 * v19;
          v21 = *(_QWORD *)&v12[2 * v20 + 2];
          v22 = *(_QWORD *)&v41[2 * v20 + 4];
          v46 -= v22;
          v44 += v22;
          DbgPrintEx(0x9Au, 2u, "StartPage: %I64x, PageCount: %I64x, PagesToSkip: %I64x\n", v21, v22, v11);
          if ( v22 > v11 )
          {
            v23 = v11 + v21;
            v24 = v22 - v11;
            v11 = 0LL;
            v47 = 0LL;
            while ( v24 )
            {
              v25 = v23;
              IsExtentDangling = FsRtlIsExtentDangling(v23, v24, 0LL);
              DbgPrintEx(0x9Au, 2u, "DanglingPage: %I64x\n", IsExtentDangling);
              if ( !v49 )
                goto LABEL_30;
              if ( IsExtentDangling - v23 >= v54 )
              {
                v26 = v52 / v54;
                v50 = v26;
                if ( a5 )
                {
                  appended = FsLibAppendExtent(a5, a2, v26);
                  v9 = appended;
                  if ( appended < 0 )
                  {
                    v39[0] = appended;
                    DbgPrintEx(
                      0x9Au,
                      0,
                      "Case 2: FAILED to add to ExtentsWithDanglingMdl. StartCluster: %I64x, ClusterCount: %I64x, Status: %08x\n",
                      a2,
                      v50,
                      *(_QWORD *)v39);
                    goto LABEL_57;
                  }
                  v26 = v52 / v54;
                }
                DbgPrintEx(0x9Au, 2u, "Case 2: Found dangling MDL. StartCluster: %I64x, ClusterCount: %I64x\n", a2, v26);
                a2 += v50;
                v49 = 0;
                v52 = 0LL;
                DbgPrintEx(0x9Au, 2u, "Case 2: Update SubExtentClusterStart: %I64x\n", a2);
              }
              else
              {
                v52 += v54;
                v25 = v54 + v23;
                DbgPrintEx(0x9Au, 2u, "Case 1: Update SubExtentPageCount: %I64x, NextStartPage: %I64x\n", v52, v25);
              }
              if ( !v49 )
              {
LABEL_30:
                if ( IsExtentDangling >= v24 + v23 )
                {
                  v52 += v24;
                  v25 += v24;
                  DbgPrintEx(0x9Au, 2u, "Case 4: Update SubExtentPageCount: %I64x, NextStartPage: %I64x\n", v52, v25);
                }
                else
                {
                  v28 = v52 + IsExtentDangling - v23;
                  v29 = v54;
                  v52 = v54;
                  v32 = v28;
                  v30 = v28 / v54;
                  v31 = v32 % v54;
                  v33 = v32 / v54;
                  if ( !v40 )
                  {
                    v40 = 1;
                    if ( !a5 && !a6 )
                    {
                      DbgPrintEx(
                        0x9Au,
                        0,
                        "Case 3: Found first dangling MDL.  Caller is not interested in sub extents that dangle or not. D"
                        "angling cluster: %I64x, Status: %08x\n",
                        a2 + v30,
                        v9);
                      goto LABEL_57;
                    }
                  }
                  v34 = v54 - v31;
                  v51 = v34;
                  if ( v33 > 0 )
                  {
                    if ( a6 )
                    {
                      v35 = FsLibAppendExtent(a6, a2, v33);
                      v9 = v35;
                      if ( v35 < 0 )
                      {
                        v39[0] = v35;
                        DbgPrintEx(
                          0x9Au,
                          0,
                          "Case 3: FAILED to add to ExtentsWithoutDanglingMdl. StartCluster: %I64x, ClusterCount: %I64x, Status: %08x\n",
                          a2,
                          v33,
                          *(_QWORD *)v39);
                        goto LABEL_57;
                      }
                    }
                    DbgPrintEx(
                      0x9Au,
                      2u,
                      "Case 3: Non-dangling range: StartCluster: %I64x, ClusterCount: %I64x\n",
                      a2,
                      v33);
                    v29 = v54;
                    v34 = v51;
                  }
                  a2 += v33;
                  v49 = 1;
                  v25 = v34 + IsExtentDangling;
                  DbgPrintEx(
                    0x9Au,
                    2u,
                    "Case 3: Update SubExtentClusterStart: %I64x, SubExtentPageCount: %I64x, NextStartPage: %I64x\n",
                    a2,
                    v29,
                    v34 + IsExtentDangling);
                }
              }
              if ( v25 < v24 + v23 )
              {
                v24 += v23 - v25;
                v23 = v25;
                v11 = v47;
              }
              else
              {
                v11 = v25 - v24 - v23;
                v47 = v11;
                v24 = 0LL;
              }
              DbgPrintEx(
                0x9Au,
                2u,
                "End of iteration. StartPage: %I64x, PageCount: %I64x, PagesToSkip: %I64x\n",
                v23,
                v24,
                v11);
            }
          }
          else
          {
            v11 -= v22;
          }
          v19 = (unsigned int)++v43;
          v12 = v41;
        }
        v16 = v46;
        v15 = v44;
      }
      if ( v49 )
      {
        if ( a5 && (v36 = FsLibAppendExtent(a5, a2, v52 / v54), v9 = v36, v36 < 0) )
        {
          v39[0] = v36;
          DbgPrintEx(
            0x9Au,
            0,
            "End: FAILED to add to ExtentsWithDanglingMdl. StartCluster: %I64x, ClusterCount: %I64x, Status: %08x\n",
            a2,
            v52 / v54,
            *(_QWORD *)v39);
        }
        else
        {
          DbgPrintEx(0x9Au, 2u, "End: Dangling range: StartCluster: %I64x, ClusterCount: %I64x\n", a2, v52 / v54);
        }
      }
      else if ( a6 && (v37 = FsLibAppendExtent(a6, a2, v52 / v54), v9 = v37, v37 < 0) )
      {
        v39[0] = v37;
        DbgPrintEx(
          0x9Au,
          0,
          "End: FAILED to add to ExtentsWithoutDanglingMdl. StartCluster: %I64x, ClusterCount: %I64x, Status: %08x\n",
          a2,
          v52 / v54,
          *(_QWORD *)v39);
      }
      else
      {
        DbgPrintEx(0x9Au, 2u, "End: Non-dangling range: StartCluster: %I64x, ClusterCount: %I64x\n", a2, v52 / v54);
      }
LABEL_57:
      v12 = v41;
      v10 = v42;
      goto LABEL_58;
    }
    DbgPrintEx(
      0x9Au,
      2u,
      "FsLibGroupSubExtentsByDanglingMdl: Failed to allocate DsmBuffer from the non-paged lookaside list.\n");
  }
  else
  {
    DbgPrintEx(
      0x9Au,
      2u,
      "FsLibGroupSubExtentsByDanglingMdl: Failed to allocate ExtentsDescriptor from the lookaside list.\n");
  }
  v9 = -1073741670;
LABEL_58:
  if ( v12 )
    ExFreeToNPagedLookasideList(&FsLibExtentsDescriptorLookasideList, v12);
  if ( v10 )
    ExFreeToNPagedLookasideList(&FsLibDsmBufferLookasideList, v10);
  if ( a7 )
    *a7 = v40;
  return v9;
}
