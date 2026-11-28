/*
 * XREFs of TxfInitializeTopsStream @ 0x1C0120A94
 * Callers:
 *     TxfStartRm @ 0x1C01267D0 (TxfStartRm.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C000E144 (NtfsSetCcFileSizes.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0027250 (TxfFlushAndInvalidateExistingStructures.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C00442F4 (WPP_SF_sq_guid_.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     WPP_SF_sq_guid_s @ 0x1C00531FC (WPP_SF_sq_guid_s.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00A9C0C (NtfsAddPagingIoToFcb.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsConvertToNonresident @ 0x1C00FBBA8 (NtfsConvertToNonresident.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 *     NtfsInitializeFileInDirectory @ 0x1C011E7F4 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C0122664 (NtOfsCreateAttributeEx.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     TxfDeleteTxfRmcb @ 0x1C0155428 (TxfDeleteTxfRmcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsClearPerFileQuota @ 0x1C01DD9A0 (NtfsClearPerFileQuota.c)
 */

void __fastcall TxfInitializeTopsStream(__int64 a1, __int64 a2, char a3)
{
  char v6; // r15
  __int64 v7; // rdi
  __int64 v8; // rax
  int v9; // ecx
  __int64 v10; // rdi
  unsigned int Attribute; // eax
  int v12; // r9d
  char *v13; // rcx
  int v14; // r8d
  int v15; // r9d
  __int64 *v16; // rdi
  int v17; // r9d
  __int64 v18; // rcx
  unsigned int v19; // eax
  int v20; // r9d
  __int64 v21; // rdi
  int *v22; // r12
  __int64 v23; // rdi
  int v24; // r9d
  __int64 v25; // rdi
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // r13
  SIZE_T v29; // rdi
  PVOID PoolWithTag; // rax
  _DWORD *v31; // rax
  void *v32; // rdx
  unsigned __int64 v33; // r8
  PVOID v34; // rax
  __int64 v35; // rdi
  struct _CC_FILE_SIZES *v36; // r13
  __int64 v37; // rdi
  LARGE_INTEGER *v38; // r15
  LARGE_INTEGER *v39; // rdi
  PFILE_OBJECT *v40; // r12
  __int64 k; // rcx
  LARGE_INTEGER v42; // rax
  LARGE_INTEGER v43; // rax
  __int64 v44; // rdi
  __int64 v45; // r13
  int v46; // edx
  __int64 v47; // rdi
  __int64 v48; // rdi
  __int64 v49; // rcx
  char v50; // al
  char v51; // al
  __int64 v52; // rdi
  __int16 v53; // dx
  _QWORD *v54; // r9
  __int16 v55; // ax
  char *v56; // rcx
  char *v57; // rdx
  __int64 v58; // rdi
  char *v59; // rcx
  __int64 v60; // rdi
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 v63; // r8
  __int64 v64; // r9
  unsigned int i; // ecx
  int v66; // r8d
  int v67; // r9d
  LARGE_INTEGER AllocationSize; // r15
  int v69; // r8d
  signed __int64 v70; // rdx
  bool v71; // zf
  signed __int64 v72; // r12
  unsigned __int64 *v73; // r15
  unsigned __int64 *v74; // r12
  signed __int64 v75; // r8
  signed __int64 v76; // rcx
  bool v77; // zf
  signed __int64 v78; // rcx
  unsigned __int64 v79; // rax
  __int64 v80; // rax
  const char *v81; // rdx
  __int64 v82; // rax
  unsigned int j; // eax
  __int64 v84; // rdx
  int Timeout; // [rsp+98h] [rbp-238h]
  int Timeouta; // [rsp+98h] [rbp-238h]
  size_t Size; // [rsp+B0h] [rbp-220h]
  size_t Sizea; // [rsp+B0h] [rbp-220h]
  unsigned __int8 v89; // [rsp+E8h] [rbp-1E8h]
  char v90; // [rsp+E9h] [rbp-1E7h]
  int v91[2]; // [rsp+F0h] [rbp-1E0h] BYREF
  char *v92; // [rsp+F8h] [rbp-1D8h] BYREF
  unsigned int v93; // [rsp+100h] [rbp-1D0h]
  char v94; // [rsp+104h] [rbp-1CCh]
  __int64 v95; // [rsp+108h] [rbp-1C8h]
  PVOID Bcb; // [rsp+110h] [rbp-1C0h] BYREF
  LARGE_INTEGER v97; // [rsp+118h] [rbp-1B8h]
  __int64 v98; // [rsp+120h] [rbp-1B0h]
  _FILE_OBJECT **v99; // [rsp+128h] [rbp-1A8h]
  unsigned int v100; // [rsp+130h] [rbp-1A0h]
  int v101; // [rsp+134h] [rbp-19Ch] BYREF
  LARGE_INTEGER EndOffset; // [rsp+138h] [rbp-198h] BYREF
  struct _CC_FILE_SIZES *v103; // [rsp+140h] [rbp-190h]
  _QWORD *v104; // [rsp+148h] [rbp-188h]
  int v105; // [rsp+150h] [rbp-180h]
  void *Buf2; // [rsp+158h] [rbp-178h]
  unsigned __int64 v107; // [rsp+160h] [rbp-170h]
  LARGE_INTEGER StartOffset; // [rsp+168h] [rbp-168h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+170h] [rbp-160h] BYREF
  __int64 v110; // [rsp+178h] [rbp-158h]
  __int64 v111[12]; // [rsp+188h] [rbp-148h] BYREF
  int v112; // [rsp+1E8h] [rbp-E8h]
  _DWORD *v113; // [rsp+1F0h] [rbp-E0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+1F8h] [rbp-D8h] BYREF
  __int16 v115; // [rsp+208h] [rbp-C8h]
  _QWORD Source1[2]; // [rsp+218h] [rbp-B8h] BYREF
  _BYTE v117[48]; // [rsp+228h] [rbp-A8h] BYREF

  v94 = a3;
  v110 = a1;
  *(_QWORD *)v91 = 0LL;
  v105 = 393220;
  Buf2 = L"$T";
  Bcb = 0LL;
  v6 = 0;
  memset(v111, 0, 0x58uLL);
  v7 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v7 + 6304) )
  {
    v60 = *(_QWORD *)(v7 + 6296);
    v98 = v60;
    if ( !v60 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 3343457LL);
      ExRaiseStatus(-1073741608);
    }
  }
  else
  {
    v60 = *(_QWORD *)(a2 + 96);
    v98 = v60;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v60, 0);
  v93 = TxfFlushAndInvalidateExistingStructures(a1, v60, v61, v62, (__int64 *)v91);
  if ( v93 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v93, 3343503LL);
    NtfsRaiseStatusInternal(a1, v93, 0, *(_QWORD *)(v98 + 168), 3343503LL);
  }
  if ( *(_QWORD *)v91 )
  {
    NtfsReleaseFcb(a1, *(__int64 *)v91);
    *(_QWORD *)v91 = 0LL;
  }
  *(_QWORD *)v91 = NtfsInitializeFileInDirectory((_DWORD *)a1, v60, 0LL, &NtfsTopsName, 0, 0, 0, 1, 0, 0);
  if ( *(_QWORD *)v91 )
  {
    v89 = 0;
  }
  else
  {
    v89 = 1;
    if ( (*(_DWORD *)(a1 + 396) & 0x2000) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_ee2a56b430f43415859c9ddb8d07d736_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3343564LL);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, *(_QWORD *)(v98 + 168), 3343564LL);
    }
    if ( !a3 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x12u,
          (__int64)&WPP_ee2a56b430f43415859c9ddb8d07d736_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3343583LL);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, *(_QWORD *)(v98 + 168), 3343583LL);
    }
    *(_QWORD *)v91 = NtfsInitializeFileInDirectory((_DWORD *)a1, v60, 0LL, &NtfsTopsName, 0, 0, 0, 1, 1, 0);
  }
  if ( !*(_QWORD *)(*(_QWORD *)v91 + 104LL) )
  {
    NtfsAddPagingIoToFcb(a1, *(__int64 *)v91, 1);
    if ( a1 )
    {
      for ( i = 0; ; ++i )
      {
        v100 = i;
        if ( i >= 2 )
          break;
        if ( *(_QWORD *)(a1 + 8LL * i + 40) == *(_QWORD *)v91 )
          *(_QWORD *)(a1 + 8LL * i + 40) = 0LL;
      }
    }
  }
  v8 = *(_QWORD *)v91;
  v9 = *(_DWORD *)(*(_QWORD *)v91 + 160LL);
  if ( (v9 & 0x4000) != 0 || (v9 & 0x800) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      v81 = "encrypted";
      if ( (*(_DWORD *)(*(_QWORD *)v91 + 160LL) & 0x4000) == 0 )
        v81 = "compressed";
      WPP_SF_sq_guid_s(*((_QWORD *)WPP_GLOBAL_Control + 3), (__int64)v81, v63, v64, a2, a2 + 672, (__int64)v81);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3343641LL);
    NtfsRaiseStatusInternal(a1, -1072103418, 0, *(_QWORD *)(v98 + 168), 3343641LL);
  }
  *(_DWORD *)(*(_QWORD *)v91 + 4LL) |= 0xA0000u;
  if ( *(_QWORD *)(v8 + 200) )
    NtfsClearPerFileQuota(a1, v8, 0LL);
  if ( !v89 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            *(__int64 *)v91,
            (_DWORD *)(*(_QWORD *)v91 + 8LL),
            0,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v111) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x15u,
          (__int64)&WPP_ee2a56b430f43415859c9ddb8d07d736_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3343739LL);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, v91[0], 3343739LL);
    }
    if ( *(_DWORD *)v111[0] != 16 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x14u,
          (__int64)&WPP_ee2a56b430f43415859c9ddb8d07d736_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3343726LL);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, v91[0], 3343726LL);
    }
    if ( (*(_BYTE *)(v111[1] + 22) & 0xA) != 0 )
    {
      v6 = 1;
    }
    else
    {
      if ( v111[5] )
      {
        LODWORD(Size) = 0;
        v50 = NtfsLookupExternalAttribute(a1, v91[0], 0LL, 0, 0LL, Size, (__int64)v111);
      }
      else
      {
        v50 = NtfsLookupInFileRecord(a1, *(__int64 *)v91, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v111);
      }
      if ( v50 )
      {
        while ( 1 )
        {
          if ( v111[5] )
          {
            LODWORD(Sizea) = 0;
            v51 = NtfsLookupExternalAttribute(a1, v91[0], 0LL, 0, 0LL, Sizea, (__int64)v111);
          }
          else
          {
            v51 = NtfsLookupInFileRecord(a1, *(__int64 *)v91, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v111);
          }
          if ( !v51 )
            break;
          v52 = v111[0];
          v53 = *(unsigned __int8 *)(v111[0] + 9);
          v49 = *(unsigned __int8 *)(v111[0] + 9);
          LOWORD(v49) = 2 * v49;
          LOWORD(v103) = v49;
          WORD1(v103) = v49;
          v54 = (_QWORD *)(*(unsigned __int16 *)(v111[0] + 10) + v111[0]);
          v104 = v54;
          if ( *(_DWORD *)v111[0] != 256 || (_WORD)v49 != 18 )
            goto LABEL_318;
          v49 = *v54 - *(_QWORD *)L"$TXF_DATA";
          if ( *v54 == *(_QWORD *)L"$TXF_DATA" )
          {
            v49 = v54[1] - *(_QWORD *)L"_DATA";
            if ( !v49 )
              v49 = *((unsigned __int16 *)v54 + 8) - (unsigned __int64)aTxfData[8];
          }
          if ( !v49 )
          {
            if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6304LL) )
              DbgPrintEx(
                0x82u,
                0,
                "%s:%d -- TxF corruption detected, %s == 0x%x",
                "TxfTxfDir.c",
                1460,
                "Status",
                -1072103418);
          }
          else
          {
LABEL_318:
            if ( *(_DWORD *)v111[0] != 128
              || (_BYTE)v53 && (v53 != (unsigned __int16)v105 >> 1 || memcmp(v54, Buf2, (unsigned __int16)v105))
              || (v55 = *(_WORD *)(v52 + 12), v49 = 16639LL, (v55 & 0x40FF) != 0)
              || (!*(_BYTE *)(v52 + 8) || !*(_QWORD *)(v52 + 16)) && (v49 = 49407LL, (v55 & 0xC0FF) != 0) )
            {
              v6 = 1;
              break;
            }
          }
        }
      }
      else
      {
        v6 = 1;
      }
    }
    NtfsCleanupAttributeContext(v49, v111);
    if ( v6 )
    {
      *(_DWORD *)(*(_QWORD *)v91 + 4LL) &= ~0x20000u;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x16u,
          (__int64)&WPP_ee2a56b430f43415859c9ddb8d07d736_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3343883LL);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, v91[0], 3343883LL);
    }
  }
  memset(v111, 0, 0x58uLL);
  v115 = 0;
  v10 = a2 + 288;
  Attribute = NtOfsCreateAttributeEx(a1, 2 * (v89 ^ 1u), 1, a2 + 288);
  v93 = Attribute;
  if ( Attribute )
  {
    if ( !v89 && Attribute == -1073741772 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x17u,
          (__int64)&WPP_ee2a56b430f43415859c9ddb8d07d736_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3343938LL);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, v91[0], 3343938LL);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v93, 3343943LL);
    NtfsRaiseStatusInternal(a1, v93, 0, v91[0], 3343943LL);
  }
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)v10 + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)v10 + 168LL) + 8LL),
          *(_DWORD *)(*(_QWORD *)v10 + 240LL),
          (PCUNICODE_STRING)(*(_QWORD *)v10 + 248LL),
          0LL,
          0,
          0LL,
          0,
          (__int64)v111)
    && (*(_DWORD *)(*(_QWORD *)v10 + 496LL) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      3343953,
      v12,
      *(_QWORD *)(*(_QWORD *)v10 + 168LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)v10 + 168LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900330651LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3343953LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)v10 + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)v10 + 168LL),
      3343953LL);
  }
  NtfsMapAttributeValue(a1, v91[0], &v92, &v101, &Bcb, (int **)v111);
  if ( v89 )
  {
    v13 = v117;
    v92 = v117;
    if ( v111[2] )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v13 = v92;
      }
    }
    else
    {
      v111[2] = (__int64)Bcb;
      Bcb = 0LL;
    }
    memset(v13, 0, 0x64uLL);
    *(_WORD *)v92 = 10;
    *((_WORD *)v92 + 1) = 100;
    *((_DWORD *)v92 + 20) = -1;
    *((_DWORD *)v92 + 21) = -1;
    *((_DWORD *)v92 + 22) = -1;
    *((_WORD *)v92 + 48) = -1;
    *((_WORD *)v92 + 49) = -1;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6304LL) )
    {
      ++*(_DWORD *)(a2 + 584);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL),
        v14,
        v15,
        Timeout,
        0,
        0,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        a2 + 584);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 80), 0);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL),
        v66,
        v67,
        Timeouta,
        0,
        0,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        a2 + 584);
    }
    *((_DWORD *)v92 + 1) = *(_DWORD *)(a2 + 584);
    *((CLFS_LSN *)v92 + 4) = CLFS_LSN_INVALID_EXT;
    *(CLFS_LSN *)(a2 + 408) = CLFS_LSN_INVALID_EXT;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      a1,
      *(__int64 *)v91,
      0,
      v92,
      *((unsigned __int16 *)v92 + 1),
      1u,
      1,
      0,
      0,
      v111);
    v16 = (__int64 *)(a2 + 280);
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(a2 + 288) + 184LL), 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute(a1, *(_QWORD *)(a2 + 288), v111[0], v17);
  }
  else
  {
    v56 = v92;
    v57 = v92 + 8;
    v58 = a2 + 672;
    *(_OWORD *)(a2 + 672) = *(_OWORD *)(v92 + 8);
    if ( v94 )
    {
      Source1[0] = 0LL;
      Source1[1] = 0LL;
      if ( RtlCompareMemory(Source1, v57, 0x10uLL) != 16 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x1Au,
            (__int64)&WPP_ee2a56b430f43415859c9ddb8d07d736_Traceguids,
            "TxfInitializeTopsStream",
            a2,
            v58);
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3344040LL);
        NtfsRaiseStatusInternal(a1, -1072103418, 0, v91[0], 3344040LL);
      }
    }
    else
    {
      if ( v101 != 100 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_ee2a56b430f43415859c9ddb8d07d736_Traceguids,
            "TxfInitializeTopsStream",
            a2,
            v58);
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3344015LL);
        NtfsRaiseStatusInternal(a1, -1072103418, 0, v91[0], 3344015LL);
      }
      if ( *(_WORD *)v56 != 10 || *((_WORD *)v56 + 1) != 100 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x18u,
            (__int64)&WPP_ee2a56b430f43415859c9ddb8d07d736_Traceguids,
            "TxfInitializeTopsStream",
            a2,
            v58);
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3344000LL);
        NtfsRaiseStatusInternal(a1, -1072103418, 0, v91[0], 3344000LL);
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v59 = v92;
    *(_QWORD *)(a2 + 408) = *((_QWORD *)v92 + 4);
    *(_DWORD *)(a2 + 128) |= 2u;
    *(_QWORD *)(a2 + 432) = *((_QWORD *)v59 + 6);
    KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
    *(_QWORD *)(a2 + 536) = *((_QWORD *)v92 + 7);
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
    *(_QWORD *)(a2 + 440) = *((_QWORD *)v92 + 7);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    *(_QWORD *)(a2 + 688) = *((_QWORD *)v92 + 5);
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    v18 = *(unsigned int *)(a2 + 584);
    if ( *((_DWORD *)v92 + 1) != (_DWORD)v18 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Bu,
          (__int64)&WPP_ee2a56b430f43415859c9ddb8d07d736_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          v58);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3344113LL);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, v91[0], 3344113LL);
    }
    v16 = (__int64 *)(a2 + 280);
  }
  v90 = 0;
  NtfsCleanupAttributeContext(v18, v111);
  memset(v111, 0, 0x58uLL);
  v19 = NtOfsCreateAttributeEx(a1, 2 * (v89 ^ 1u), 1, (__int64)v16);
  v93 = v19;
  if ( v19 )
  {
    if ( !v89 && v19 == -1073741772 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Cu,
          (__int64)&WPP_ee2a56b430f43415859c9ddb8d07d736_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3344254LL);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, v91[0], 3344254LL);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v93, 3344259LL);
    NtfsRaiseStatusInternal(a1, v93, 0, v91[0], 3344259LL);
  }
  v21 = *v16;
  v95 = v21;
  v22 = (int *)(v21 + 184);
  if ( (*(_DWORD *)(v21 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v21, 0LL, v20);
  if ( (*v22 & 8) != 0 )
  {
    v90 = 1;
    v23 = v95;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v95 + 168),
            (_DWORD *)(*(_QWORD *)(v95 + 168) + 8LL),
            *(_DWORD *)(v95 + 240),
            (PCUNICODE_STRING)(v95 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v111)
      && (*(_DWORD *)(v23 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3344288, v24, *(_QWORD *)(v23 + 168) + 8LL, *(_QWORD *)(v23 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9003307A0LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3344288LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v23 + 168) + 8, *(_QWORD *)(v23 + 168), 3344288LL);
    }
    NtfsConvertToNonresident(a1, *(__int64 *)v91, v111[0], 1, v111);
  }
  v25 = v95;
  NtfsPreloadAllocation(a1, v95, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  v103 = (struct _CC_FILE_SIZES *)(v25 + 24);
  v26 = *(_QWORD *)(v25 + 24);
  if ( v26 < 0x100000 )
  {
    v27 = *(_QWORD *)(a2 + 16);
    NtfsAddAllocation(
      a1,
      0LL,
      v25,
      (v26 + *(unsigned int *)(v27 + 472)) >> *(_BYTE *)(v27 + 480),
      ((*(unsigned int *)(v27 + 472) + 0x100000LL) >> *(_BYTE *)(v27 + 480))
    - ((v26 + *(unsigned int *)(v27 + 472)) >> *(_BYTE *)(v27 + 480)),
      0,
      0LL);
  }
  v28 = ((*(_QWORD *)(v25 + 24) + 4095LL) / 4096) & 0xFFFFFFF8LL;
  v112 = v28;
  v29 = (unsigned __int64)(unsigned int)v28 >> 3;
  v99 = (_FILE_OBJECT **)v29;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v29, 0x62547854u);
  *(_QWORD *)(a2 + 312) = PoolWithTag;
  memset(PoolWithTag, 0, v29);
  v31 = ExAllocatePoolWithTag((POOL_TYPE)17, v29, 0x62547854u);
  v32 = v31;
  *(_QWORD *)(a2 + 328) = v31;
  v113 = v31;
  v33 = (unsigned __int64)(unsigned int)v28 >> 5;
  v107 = v33;
  if ( v33 )
  {
    if ( ((unsigned __int8)v31 & 4) != 0 )
    {
      *v31 = -1;
      v107 = --v33;
      if ( !v33 )
        goto LABEL_28;
      v32 = v31 + 1;
      v113 = v31 + 1;
    }
    memset(v32, 0xFFu, 8 * (v33 >> 1));
    v29 = (SIZE_T)v99;
    if ( (v33 & 1) != 0 )
      *((_DWORD *)v32 + v33 - 1) = -1;
  }
LABEL_28:
  v34 = ExAllocatePoolWithTag((POOL_TYPE)17, v29, 0x62547854u);
  *(_QWORD *)(a2 + 344) = v34;
  memset(v34, 0, v29);
  *(_DWORD *)(a2 + 304) = v28;
  *(_DWORD *)(a2 + 320) = v28;
  *(_DWORD *)(a2 + 336) = v28;
  *(_DWORD *)(a2 + 300) = v28;
  *(_DWORD *)(a2 + 296) = 0;
  *(_WORD *)(a2 + 352) = -1;
  v35 = v95;
  NtfsCreateInternalAttributeStream(a1, v95, 0, 8, 0LL, 0LL);
  v99 = (_FILE_OBJECT **)(v35 + 264);
  CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(v35 + 264), 0, 1u);
  v36 = v103;
  if ( (*v22 & 0x20000) != 0 && *(_QWORD *)(v35 + 32) < v103->AllocationSize.QuadPart )
  {
    AllocationSize = *(LARGE_INTEGER *)(v35 + 448);
    if ( v103->AllocationSize.QuadPart < AllocationSize.QuadPart )
      AllocationSize = v103->AllocationSize;
    if ( AllocationSize.QuadPart > *(_QWORD *)(v35 + 40) )
    {
      if ( (*v22 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3344372LL);
      v69 = *v22;
      if ( (*v22 & 0x20000) == 0 )
        goto LABEL_257;
      v70 = *(_QWORD *)(v35 + 448);
      if ( v70 >= AllocationSize.QuadPart )
      {
        if ( *(_QWORD *)(v35 + 40) <= AllocationSize.QuadPart )
        {
LABEL_257:
          *(LARGE_INTEGER *)(v35 + 40) = AllocationSize;
          goto LABEL_29;
        }
        if ( *(_QWORD *)(*(_QWORD *)(v95 + 272) + 16LL) && AllocationSize.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          v72 = (AllocationSize.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v72 < v70 )
          {
            if ( (v69 & 0x200) != 0 && v70 != v72 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3344372LL);
            *(_QWORD *)(v35 + 448) = v72;
          }
          goto LABEL_257;
        }
        if ( (v69 & 0x200) == 0 )
        {
LABEL_256:
          *(LARGE_INTEGER *)(v35 + 448) = AllocationSize;
          goto LABEL_257;
        }
        v71 = v70 == AllocationSize.QuadPart;
      }
      else
      {
        v71 = (*v22 & 0x200) == 0;
      }
      if ( !v71 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3344372LL);
      goto LABEL_256;
    }
  }
LABEL_29:
  v37 = v95;
  v38 = (LARGE_INTEGER *)(v95 + 32);
  *(_QWORD *)(v95 + 32) = v36->AllocationSize.QuadPart;
  NtfsWriteFileSizes(a1, v37, 0LL, 1, 1, 1);
  NtfsCheckpointCurrentTransaction(a1);
  if ( v89 )
    NtfsSetCcFileSizes(
      *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 288) + 264LL),
      *(_QWORD *)(a2 + 288),
      (struct _CC_FILE_SIZES *)(*(_QWORD *)(a2 + 288) + 24LL));
  v39 = (LARGE_INTEGER *)v95;
  v40 = v99;
  NtfsSetCcFileSizes(*v99, v95, v36);
  v42 = v39[5];
  if ( v42.QuadPart != v38->QuadPart )
  {
    FileOffset = v39[5];
    v97 = *v38;
    --v97.QuadPart;
    StartOffset = v42;
    while ( v42.QuadPart <= v97.QuadPart )
    {
      v43.QuadPart = v42.QuadPart + 4095;
      EndOffset = v43;
      if ( v43.QuadPart > v97.QuadPart )
        v43 = v97;
      EndOffset = v43;
      CcZeroData(*v40, &StartOffset, &EndOffset, 1u);
      v42.QuadPart = EndOffset.QuadPart + 1;
      StartOffset.QuadPart = EndOffset.QuadPart + 1;
    }
    ++v97.QuadPart;
    v44 = v95;
    v45 = v95 + 144;
    v103 = (struct _CC_FILE_SIZES *)(v95 + 104);
    FsRtlAcquireHeaderMutex(v95 + 104, v95 + 144);
    if ( (*(_DWORD *)(v44 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3344472LL);
    v46 = *(_DWORD *)(v44 + 184);
    if ( (v46 & 0x20000) == 0 )
      goto LABEL_41;
    v73 = (unsigned __int64 *)(v95 + 448);
    v74 = (unsigned __int64 *)(v95 + 32);
    v75 = *(_QWORD *)(v95 + 448);
    v76 = *(_QWORD *)(v95 + 32);
    if ( v75 < v76 )
    {
      v77 = (*(_DWORD *)(v44 + 184) & 0x200) == 0;
      goto LABEL_271;
    }
    if ( *(_QWORD *)(v95 + 40) > v76 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v95 + 272) + 16LL) || v76 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (v46 & 0x200) == 0 )
        {
LABEL_274:
          v79 = *v74;
LABEL_275:
          *v73 = v79;
          goto LABEL_41;
        }
        v77 = v75 == v76;
LABEL_271:
        if ( !v77 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3344472LL);
        goto LABEL_274;
      }
      v78 = (v76 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v78 < v75 )
      {
        if ( (v46 & 0x200) != 0 && v75 != v78 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3344472LL);
        v79 = (*v74 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        goto LABEL_275;
      }
    }
LABEL_41:
    v47 = v95;
    *(_QWORD *)(v95 + 40) = *(_QWORD *)(v95 + 32);
    FsRtlReleaseHeaderMutex(v103, v45);
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v47 + 272) + 16LL),
      &FileOffset,
      v97.LowPart - FileOffset.LowPart,
      &IoStatus);
    if ( IoStatus.Status < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)IoStatus.Status, 3344485LL);
      NtfsRaiseStatusInternal(a1, IoStatus.Status, *(_QWORD *)(v95 + 168) + 8, *(_QWORD *)(v95 + 168), 3344485LL);
    }
    NtfsWriteFileSizes(a1, v47, 0LL, 1, 1, 1);
    NtfsCheckpointCurrentTransaction(a1);
  }
  v48 = *(_QWORD *)v91;
  if ( *(_QWORD *)(*(_QWORD *)v91 + 288LL) != a2 )
  {
    if ( a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 36));
    }
    v80 = *(_QWORD *)(v48 + 288);
    if ( v80 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v80 + 36));
      k = *(_QWORD *)(v48 + 288);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(k + 64), 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*(PVOID *)(v48 + 288));
    }
    *(_QWORD *)(v48 + 288) = a2;
  }
  if ( a1 && *(_DWORD *)(a1 + 20) )
  {
    for ( j = 0; j < 2; ++j )
    {
      k = j;
      v84 = *(_QWORD *)(a1 + 8LL * j + 40);
      if ( !v84 || v84 == *(_QWORD *)v91 )
      {
        *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)v91;
        break;
      }
    }
  }
  else
  {
    v82 = *(_QWORD *)v91;
    if ( **(_WORD **)v91 != 1794 )
      v82 = *(_QWORD *)(*(_QWORD *)v91 + 168LL);
    ExReleaseResourceLite(*(PERESOURCE *)(v82 + 104));
    if ( a1 )
    {
      for ( k = 0LL; (unsigned int)k < 2; k = (unsigned int)(k + 1) )
      {
        if ( *(_QWORD *)(a1 + 8LL * (unsigned int)k + 40) == *(_QWORD *)v91 )
          *(_QWORD *)(a1 + 8LL * (unsigned int)k + 40) = 0LL;
      }
    }
  }
  if ( v90 )
    NtfsCleanupAttributeContext(k, v111);
  if ( Bcb )
    CcUnpinData(Bcb);
}
