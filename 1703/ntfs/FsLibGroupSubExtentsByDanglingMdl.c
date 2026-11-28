/*
 * XREFs of FsLibGroupSubExtentsByDanglingMdl @ 0x1C0216118
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C00AB214 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     FsLibAppendExtent @ 0x1C0215EF4 (FsLibAppendExtent.c)
 *     FsLibGetAddressRangesForSingleVolumeExtent @ 0x1C0215FA4 (FsLibGetAddressRangesForSingleVolumeExtent.c)
 */

__int64 __fastcall FsLibGroupSubExtentsByDanglingMdl(
        const void *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        _QWORD *a6)
{
  unsigned int v8; // ebx
  _QWORD *v9; // r15
  unsigned __int64 v10; // r13
  _DWORD *v11; // r14
  __int64 v12; // rax
  __int64 v13; // r15
  __int64 v14; // rax
  __int64 v15; // r15
  __int64 v16; // r8
  __int64 v17; // r9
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
  __int64 v39; // [rsp+28h] [rbp-D0h]
  char v40; // [rsp+40h] [rbp-B8h]
  _DWORD *v41; // [rsp+48h] [rbp-B0h]
  _QWORD *v42; // [rsp+50h] [rbp-A8h]
  int v43; // [rsp+58h] [rbp-A0h]
  unsigned __int64 IsExtentDangling; // [rsp+60h] [rbp-98h]
  __int64 v45; // [rsp+78h] [rbp-80h]
  unsigned __int64 v46; // [rsp+90h] [rbp-68h]
  char v48; // [rsp+108h] [rbp+10h]
  unsigned __int64 v49; // [rsp+108h] [rbp+10h]
  unsigned __int64 v50; // [rsp+108h] [rbp+10h]
  unsigned __int64 v51; // [rsp+110h] [rbp+18h]
  unsigned int v53; // [rsp+118h] [rbp+20h]
  __int64 v55; // [rsp+130h] [rbp+38h]

  v8 = -1073741823;
  v48 = 0;
  v51 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v40 = 0;
  if ( a3 <= 0 || !a5 && !a6 )
    return 3221225485LL;
  v11 = ExAllocateFromNPagedLookasideList(&FsLibExtentsDescriptorLookasideList);
  v41 = v11;
  if ( v11 )
  {
    v9 = ExAllocateFromNPagedLookasideList(&FsLibDsmBufferLookasideList);
    v42 = v9;
    if ( v9 )
    {
      v12 = a4 >> 12;
      v53 = v12;
      v13 = (unsigned int)v12;
      v14 = a2 * v12;
      v55 = v14;
      v15 = a3 * v13;
      v45 = v15;
      while ( v15 > 0 )
      {
        v11[1] = 0;
        *v11 = 65532;
        DbgPrintEx(
          0x9Au,
          2u,
          "FsLibGroupSubExtentsByDanglingMdl: StartingPageToQuery: 0x%llx, RemainingPagesToQuery: 0x%llx\n",
          v14,
          v15);
        v16 = v15 << 12;
        v9 = v42;
        AddressRangesForSingleVolumeExtent = FsLibGetAddressRangesForSingleVolumeExtent(
                                               a1,
                                               v55 << 12,
                                               v16,
                                               v17,
                                               v42,
                                               v39,
                                               v11);
        v8 = AddressRangesForSingleVolumeExtent;
        if ( AddressRangesForSingleVolumeExtent < 0 )
        {
          DbgPrintEx(
            0x9Au,
            2u,
            "FsLibGroupSubExtentsByDanglingMdl: FsLibGetAddressRangesForSingleVolumeExtent failed with 0x%08x\n",
            AddressRangesForSingleVolumeExtent);
          goto LABEL_57;
        }
        v19 = 0LL;
        v43 = 0;
        while ( (unsigned int)v19 < v11[1] )
        {
          v20 = 2 * v19;
          v21 = *(_QWORD *)&v11[2 * v20 + 2];
          v22 = *(_QWORD *)&v41[2 * v20 + 4];
          v45 -= v22;
          v55 += v22;
          DbgPrintEx(0x9Au, 2u, "StartPage: %I64x, PageCount: %I64x, PagesToSkip: %I64x\n", v21, v22, v10);
          if ( v22 > v10 )
          {
            v23 = v10 + v21;
            v24 = v22 - v10;
            v10 = 0LL;
            v46 = 0LL;
            while ( v24 )
            {
              v25 = v23;
              IsExtentDangling = FsRtlIsExtentDangling(v23, v24, 0LL);
              DbgPrintEx(0x9Au, 2u, "DanglingPage: %I64x\n", IsExtentDangling);
              if ( !v48 )
                goto LABEL_29;
              if ( IsExtentDangling - v23 >= v53 )
              {
                v26 = v51 / v53;
                v49 = v26;
                if ( a5 )
                {
                  appended = FsLibAppendExtent(a5, a2, v26);
                  v8 = appended;
                  if ( appended < 0 )
                  {
                    LODWORD(v39) = appended;
                    DbgPrintEx(
                      0x9Au,
                      0,
                      "Case 2: FAILED to add to ExtentsWithDanglingMdl. StartCluster: %I64x, ClusterCount: %I64x, Status: %08x\n",
                      a2,
                      v49,
                      v39);
                    goto LABEL_56;
                  }
                  v26 = v51 / v53;
                }
                DbgPrintEx(0x9Au, 2u, "Case 2: Found dangling MDL. StartCluster: %I64x, ClusterCount: %I64x\n", a2, v26);
                a2 += v49;
                v48 = 0;
                v51 = 0LL;
                DbgPrintEx(0x9Au, 2u, "Case 2: Update SubExtentClusterStart: %I64x\n", a2);
              }
              else
              {
                v51 += v53;
                v25 = v53 + v23;
                DbgPrintEx(0x9Au, 2u, "Case 1: Update SubExtentPageCount: %I64x, NextStartPage: %I64x\n", v51, v25);
              }
              if ( !v48 )
              {
LABEL_29:
                if ( IsExtentDangling >= v24 + v23 )
                {
                  v51 += v24;
                  v25 += v24;
                  DbgPrintEx(0x9Au, 2u, "Case 4: Update SubExtentPageCount: %I64x, NextStartPage: %I64x\n", v51, v25);
                }
                else
                {
                  v28 = v51 + IsExtentDangling - v23;
                  v29 = v53;
                  v51 = v53;
                  v32 = v28;
                  v30 = v28 / v53;
                  v31 = v32 % v53;
                  v33 = v32 / v53;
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
                        v8);
                      goto LABEL_56;
                    }
                  }
                  v34 = v53 - v31;
                  v50 = v34;
                  if ( v33 > 0 )
                  {
                    if ( a6 )
                    {
                      v35 = FsLibAppendExtent(a6, a2, v33);
                      v8 = v35;
                      if ( v35 < 0 )
                      {
                        LODWORD(v39) = v35;
                        DbgPrintEx(
                          0x9Au,
                          0,
                          "Case 3: FAILED to add to ExtentsWithoutDanglingMdl. StartCluster: %I64x, ClusterCount: %I64x, Status: %08x\n",
                          a2,
                          v33,
                          v39);
                        goto LABEL_56;
                      }
                    }
                    DbgPrintEx(
                      0x9Au,
                      2u,
                      "Case 3: Non-dangling range: StartCluster: %I64x, ClusterCount: %I64x\n",
                      a2,
                      v33);
                    v29 = v53;
                    v34 = v50;
                  }
                  a2 += v33;
                  v48 = 1;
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
                v10 = v46;
              }
              else
              {
                v10 = v25 - v24 - v23;
                v46 = v10;
                v24 = 0LL;
              }
              DbgPrintEx(
                0x9Au,
                2u,
                "End of iteration. StartPage: %I64x, PageCount: %I64x, PagesToSkip: %I64x\n",
                v23,
                v24,
                v10);
            }
          }
          else
          {
            v10 -= v22;
          }
          v19 = (unsigned int)++v43;
          v11 = v41;
        }
        v15 = v45;
        v14 = v55;
      }
      if ( v48 )
      {
        if ( a5 && (v36 = FsLibAppendExtent(a5, a2, v51 / v53), v8 = v36, v36 < 0) )
        {
          LODWORD(v39) = v36;
          DbgPrintEx(
            0x9Au,
            0,
            "End: FAILED to add to ExtentsWithDanglingMdl. StartCluster: %I64x, ClusterCount: %I64x, Status: %08x\n",
            a2,
            v51 / v53,
            v39);
        }
        else
        {
          DbgPrintEx(0x9Au, 2u, "End: Dangling range: StartCluster: %I64x, ClusterCount: %I64x\n", a2, v51 / v53);
        }
      }
      else if ( a6 && (v37 = FsLibAppendExtent(a6, a2, v51 / v53), v8 = v37, v37 < 0) )
      {
        LODWORD(v39) = v37;
        DbgPrintEx(
          0x9Au,
          0,
          "End: FAILED to add to ExtentsWithoutDanglingMdl. StartCluster: %I64x, ClusterCount: %I64x, Status: %08x\n",
          a2,
          v51 / v53,
          v39);
      }
      else
      {
        DbgPrintEx(0x9Au, 2u, "End: Non-dangling range: StartCluster: %I64x, ClusterCount: %I64x\n", a2, v51 / v53);
      }
LABEL_56:
      v11 = v41;
      v9 = v42;
      goto LABEL_57;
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
  v8 = -1073741670;
LABEL_57:
  if ( v11 )
    ExFreeToNPagedLookasideList(&FsLibExtentsDescriptorLookasideList, v11);
  if ( v9 )
    ExFreeToNPagedLookasideList(&FsLibDsmBufferLookasideList, v9);
  return v8;
}
