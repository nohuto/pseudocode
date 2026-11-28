/*
 * XREFs of TxfInitializeTopsStream @ 0x1C01497EC
 * Callers:
 *     TxfStartRm @ 0x1C0146DCC (TxfStartRm.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsSetCcFileSizes @ 0x1C001211C (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C00270E8 (TxfFlushAndInvalidateExistingStructures.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C003F800 (WPP_SF_sq_guid_.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     WPP_SF_sq_guid_s @ 0x1C004FD40 (WPP_SF_sq_guid_s.c)
 *     NtfsConvertToNonresident @ 0x1C00A2E84 (NtfsConvertToNonresident.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C00D52CC (NtfsMapAttributeValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsAddAllocation @ 0x1C00DFC48 (NtfsAddAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAddPagingIoToFcb @ 0x1C011036C (NtfsAddPagingIoToFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtOfsCreateAttributeEx @ 0x1C014B3E4 (NtOfsCreateAttributeEx.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsClearPerFileQuota @ 0x1C01C9EF0 (NtfsClearPerFileQuota.c)
 *     TxfDeleteTxfRmcb @ 0x1C01E5F84 (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfInitializeTopsStream(_DWORD *a1, __int64 a2, char a3)
{
  __int64 v6; // r12
  char v7; // r15
  __int64 v8; // rdi
  LARGE_INTEGER v9; // rax
  __int64 v10; // r8
  LARGE_INTEGER v11; // rax
  __int64 v12; // rdi
  __int64 v13; // r13
  int v14; // edx
  __int64 v15; // rdi
  char v16; // di
  __int64 *v17; // r12
  unsigned __int32 v18; // eax
  int v19; // r9d
  _WORD *v20; // rcx
  const void *v21; // rdx
  __int64 v22; // rdi
  _QWORD *v23; // rcx
  __int64 v24; // rcx
  unsigned __int32 v25; // eax
  int v26; // r9d
  __int64 v27; // rdi
  int *v28; // r12
  __int64 v29; // rdi
  __int64 v30; // r8
  __int64 v31; // rdi
  PVOID PoolWithTag; // rax
  _DWORD *v33; // rax
  void *v34; // rdx
  unsigned __int64 v35; // rsi
  size_t v36; // rsi
  PVOID v37; // rax
  __int64 v38; // rdi
  struct _CC_FILE_SIZES *v39; // r13
  __int64 v40; // rdi
  PFILE_OBJECT *v41; // r15
  __int64 v42; // rdi
  _BYTE *v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  int v46; // r9d
  __int64 v47; // rdi
  int v48; // r9d
  __int64 v49; // rax
  __int64 v50; // rdi
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // r8
  __int64 v54; // r8
  __int64 v55; // r9
  unsigned int i; // ecx
  __int64 v57; // rax
  __int64 v58; // rcx
  char v59; // al
  char v60; // al
  __int64 v61; // rdi
  __int16 v62; // dx
  _QWORD *v63; // r9
  __int16 v64; // ax
  __int64 v65; // r8
  __int64 v66; // r9
  LARGE_INTEGER AllocationSize; // r15
  int v68; // r8d
  signed __int64 v69; // rdx
  bool v70; // zf
  signed __int64 v71; // r12
  unsigned __int64 *v72; // r15
  unsigned __int64 *v73; // r12
  signed __int64 v74; // r8
  signed __int64 v75; // rcx
  bool v76; // zf
  signed __int64 v77; // rcx
  unsigned __int64 v78; // rax
  __int64 v79; // rax
  const char *v80; // rdx
  __int64 v81; // rax
  __int64 j; // rcx
  __int64 v83; // rdx
  PLARGE_INTEGER Timeout; // [rsp+98h] [rbp-238h]
  int Timeouta; // [rsp+98h] [rbp-238h]
  size_t Size; // [rsp+B0h] [rbp-220h]
  size_t Sizea; // [rsp+B0h] [rbp-220h]
  char v88[8]; // [rsp+B8h] [rbp-218h]
  char v89[8]; // [rsp+B8h] [rbp-218h]
  char v90; // [rsp+E8h] [rbp-1E8h]
  char v91; // [rsp+E9h] [rbp-1E7h]
  int v92[2]; // [rsp+F0h] [rbp-1E0h] BYREF
  int v93[2]; // [rsp+F8h] [rbp-1D8h] BYREF
  unsigned __int32 v94; // [rsp+100h] [rbp-1D0h]
  char v95; // [rsp+104h] [rbp-1CCh]
  __int64 v96; // [rsp+108h] [rbp-1C8h]
  PVOID Bcb; // [rsp+110h] [rbp-1C0h] BYREF
  LARGE_INTEGER v98; // [rsp+118h] [rbp-1B8h]
  __int64 v99; // [rsp+120h] [rbp-1B0h]
  unsigned __int64 v100; // [rsp+128h] [rbp-1A8h]
  _QWORD *v101; // [rsp+130h] [rbp-1A0h]
  unsigned int v102; // [rsp+138h] [rbp-198h]
  int v103; // [rsp+13Ch] [rbp-194h] BYREF
  LARGE_INTEGER EndOffset; // [rsp+140h] [rbp-190h] BYREF
  UNICODE_STRING v105; // [rsp+148h] [rbp-188h] BYREF
  unsigned __int64 v106; // [rsp+158h] [rbp-178h]
  __int64 v107; // [rsp+160h] [rbp-170h]
  struct _CC_FILE_SIZES *v108; // [rsp+168h] [rbp-168h]
  LARGE_INTEGER StartOffset; // [rsp+170h] [rbp-160h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+178h] [rbp-158h] BYREF
  _DWORD *v111; // [rsp+180h] [rbp-150h]
  __int64 v112[12]; // [rsp+188h] [rbp-148h] BYREF
  int v113; // [rsp+1E8h] [rbp-E8h]
  _DWORD *v114; // [rsp+1F0h] [rbp-E0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+1F8h] [rbp-D8h] BYREF
  UNICODE_STRING ConstantNameB; // [rsp+208h] [rbp-C8h] BYREF
  _QWORD Source1[2]; // [rsp+218h] [rbp-B8h] BYREF
  _BYTE v118[48]; // [rsp+228h] [rbp-A8h] BYREF

  v95 = a3;
  v111 = a1;
  v6 = a2 + 280;
  *(_QWORD *)v92 = 0LL;
  *(_DWORD *)&v105.Length = 393220;
  v105.Buffer = (PWCH)L"$T";
  Bcb = 0LL;
  v7 = 0;
  memset(v112, 0, 0x58uLL);
  v8 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v8 + 6368) )
  {
    v50 = *(_QWORD *)(v8 + 6360);
    v99 = v50;
    if ( !v50 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000D8, 3343455LL);
      ExRaiseStatus(-1073741608);
    }
  }
  else
  {
    v50 = *(_QWORD *)(a2 + 96);
    v99 = v50;
  }
  NtfsAcquireExclusiveScbEx((__int64)a1, v50, 0);
  v94 = TxfFlushAndInvalidateExistingStructures((__int64)a1, v50, v51, v52, (__int64 *)v92);
  if ( v94 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v94, 3343501LL);
    NtfsRaiseStatusInternal((__int64)a1, v94, 0, *(_QWORD *)(v99 + 168), 3343501LL);
  }
  if ( *(_QWORD *)v92 )
  {
    NtfsReleaseFcb((__int64)a1, *(__int64 *)v92, v53);
    *(_QWORD *)v92 = 0LL;
  }
  *(_QWORD *)v92 = NtfsInitializeFileInDirectory((__int64)a1, v50, 0LL, &NtfsTopsName, 0, 0, 0, 1, 0, 0);
  if ( *(_QWORD *)v92 )
  {
    v90 = 0;
  }
  else
  {
    v90 = 1;
    if ( (a1[99] & 0x2000) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (a1[3] & 0x100000) == 0 )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_0f84c2ecf76734b689b524c8b9c0abc4_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 3343562LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v99 + 168), 3343562LL);
    }
    if ( !a3 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (a1[3] & 0x100000) == 0 )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x12u,
          (__int64)&WPP_0f84c2ecf76734b689b524c8b9c0abc4_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 3343581LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v99 + 168), 3343581LL);
    }
    *(_QWORD *)v92 = NtfsInitializeFileInDirectory((__int64)a1, v50, 0LL, &NtfsTopsName, 0, 0, 0, 1, 1, 0);
  }
  v16 = v90;
  if ( !*(_QWORD *)(*(_QWORD *)v92 + 104LL) )
  {
    NtfsAddPagingIoToFcb((__int64)a1, *(__int64 *)v92, 1);
    if ( a1 )
    {
      for ( i = 0; ; ++i )
      {
        v102 = i;
        if ( i >= 2 )
          break;
        if ( *(_QWORD *)&a1[2 * i + 10] == *(_QWORD *)v92 )
          *(_QWORD *)&a1[2 * i + 10] = 0LL;
      }
    }
  }
  v57 = *(_QWORD *)v92;
  if ( (*(_DWORD *)(*(_QWORD *)v92 + 160LL) & 0x4800) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (a1[3] & 0x100000) == 0) )
    {
      v80 = "encrypted";
      if ( (*(_DWORD *)(*(_QWORD *)v92 + 160LL) & 0x4000) == 0 )
        v80 = "compressed";
      WPP_SF_sq_guid_s(*((_QWORD *)WPP_GLOBAL_Control + 3), (__int64)v80, v54, v55, a2, a2 + 672, (__int64)v80);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 3343639LL);
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v99 + 168), 3343639LL);
  }
  *(_DWORD *)(*(_QWORD *)v92 + 4LL) |= 0xA0000u;
  if ( *(_QWORD *)(v57 + 200) )
    NtfsClearPerFileQuota(a1, v57, 0LL);
  if ( !v90 )
  {
    *(_DWORD *)v89 = 0;
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(__int64 *)v92,
            (_DWORD *)(*(_QWORD *)v92 + 8LL),
            0,
            0LL,
            0LL,
            0,
            0LL,
            *(size_t *)v89,
            (__int64)v112) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x15u,
          (__int64)&WPP_0f84c2ecf76734b689b524c8b9c0abc4_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 3343737LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v92[0], 3343737LL);
    }
    if ( *(_DWORD *)v112[0] != 16 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x14u,
          (__int64)&WPP_0f84c2ecf76734b689b524c8b9c0abc4_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 3343724LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v92[0], 3343724LL);
    }
    if ( (*(_BYTE *)(v112[1] + 22) & 0xA) != 0 )
    {
      v7 = 1;
    }
    else
    {
      if ( v112[5] )
      {
        LODWORD(Size) = 0;
        v59 = NtfsLookupExternalAttribute((__int64)a1, *(__int64 *)v92, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v112);
      }
      else
      {
        *(_DWORD *)v89 = 0;
        v59 = NtfsLookupInFileRecord(
                (__int64)a1,
                *(__int64 *)v92,
                0LL,
                48,
                0LL,
                0LL,
                0,
                0LL,
                *(size_t *)v89,
                (__int64)v112);
      }
      if ( v59 )
      {
        while ( 1 )
        {
          if ( v112[5] )
          {
            LODWORD(Sizea) = 0;
            v60 = NtfsLookupExternalAttribute((__int64)a1, *(__int64 *)v92, 0, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v112);
          }
          else
          {
            *(_DWORD *)v89 = 0;
            v60 = NtfsLookupInFileRecord(
                    (__int64)a1,
                    *(__int64 *)v92,
                    0LL,
                    0,
                    0LL,
                    0LL,
                    0,
                    0LL,
                    *(size_t *)v89,
                    (__int64)v112);
          }
          if ( !v60 )
            break;
          v61 = v112[0];
          v62 = *(unsigned __int8 *)(v112[0] + 9);
          v58 = *(unsigned __int8 *)(v112[0] + 9);
          LOWORD(v58) = 2 * v58;
          LOWORD(v100) = v58;
          WORD1(v100) = v58;
          v63 = (_QWORD *)(*(unsigned __int16 *)(v112[0] + 10) + v112[0]);
          v101 = v63;
          if ( *(_DWORD *)v112[0] != 256 || (_WORD)v58 != 18 )
            goto LABEL_316;
          v58 = *v63 - *(_QWORD *)L"$TXF_DATA";
          if ( *v63 == *(_QWORD *)L"$TXF_DATA" )
          {
            v58 = v63[1] - *(_QWORD *)L"_DATA";
            if ( !v58 )
              v58 = *((unsigned __int16 *)v63 + 8) - (unsigned __int64)aTxfData[8];
          }
          if ( !v58 )
          {
            if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6368LL) )
              DbgPrintEx(
                0x82u,
                0,
                "%s:%d -- TxF corruption detected, %s == 0x%x",
                "TxfTxfDir.c",
                1458,
                "Status",
                -1072103418);
          }
          else
          {
LABEL_316:
            if ( *(_DWORD *)v112[0] != 128
              || (_BYTE)v62 && (v62 != v105.Length >> 1 || memcmp(v63, v105.Buffer, v105.Length))
              || (v64 = *(_WORD *)(v61 + 12), v58 = 16639LL, (v64 & 0x40FF) != 0)
              || (!*(_BYTE *)(v61 + 8) || !*(_QWORD *)(v61 + 16)) && (v58 = 49407LL, (v64 & 0xC0FF) != 0) )
            {
              v7 = 1;
              break;
            }
          }
        }
        v16 = v90;
        v6 = a2 + 280;
      }
      else
      {
        v7 = 1;
      }
    }
    NtfsCleanupAttributeContext(v58, v112);
    if ( v7 )
    {
      *(_DWORD *)(*(_QWORD *)v92 + 4LL) &= ~0x20000u;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x16u,
          (__int64)&WPP_0f84c2ecf76734b689b524c8b9c0abc4_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 3343881LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v92[0], 3343881LL);
    }
  }
  memset(v112, 0, 0x58uLL);
  ConstantNameB.Length = 0;
  v17 = (__int64 *)(v6 + 8);
  v18 = NtOfsCreateAttributeEx((int)a1, v92[0], &ConstantNameB, 128, v16 == 0 ? 2 : 0, 1, (__int64)v17);
  v94 = v18;
  if ( v18 )
  {
    if ( !v90 && v18 == -1073741772 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x17u,
          (__int64)&WPP_0f84c2ecf76734b689b524c8b9c0abc4_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 3343936LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v92[0], 3343936LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v94, 3343941LL);
    NtfsRaiseStatusInternal((__int64)a1, v94, 0, v92[0], 3343941LL);
  }
  *(_DWORD *)v89 = 0;
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          *(_QWORD *)(*v17 + 168),
          (_DWORD *)(*(_QWORD *)(*v17 + 168) + 8LL),
          *(_DWORD *)(*v17 + 240),
          (PCUNICODE_STRING)(*v17 + 248),
          0LL,
          0,
          0LL,
          *(size_t *)v89,
          (__int64)v112)
    && (*(_DWORD *)(*v17 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 3343951, v19, *(_QWORD *)(*v17 + 168) + 8LL, *(_QWORD *)(*v17 + 168));
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90033064FLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 3343951LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(*v17 + 168) + 8, *(_QWORD *)(*v17 + 168), 3343951LL);
  }
  NtfsMapAttributeValue((__int64)a1, *(__int64 *)v92, v93, &v103, &Bcb, v112);
  if ( v90 )
  {
    v43 = v118;
    *(_QWORD *)v93 = v118;
    if ( v112[2] )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v43 = *(_BYTE **)v93;
      }
    }
    else
    {
      v112[2] = (__int64)Bcb;
      Bcb = 0LL;
    }
    memset(v43, 0, 0x64uLL);
    **(_WORD **)v93 = 10;
    *(_WORD *)(*(_QWORD *)v93 + 2LL) = 100;
    *(_DWORD *)(*(_QWORD *)v93 + 80LL) = -1;
    *(_DWORD *)(*(_QWORD *)v93 + 84LL) = -1;
    *(_DWORD *)(*(_QWORD *)v93 + 88LL) = -1;
    *(_WORD *)(*(_QWORD *)v93 + 96LL) = -1;
    *(_WORD *)(*(_QWORD *)v93 + 98LL) = -1;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6368LL) )
    {
      ++*(_DWORD *)(a2 + 584);
      TxfUpdateTxfDataAttributeMembers(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL),
        v44,
        v45,
        (int)Timeout,
        0,
        0,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (int *)(a2 + 584));
      NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(a2 + 80), 0);
      TxfUpdateTxfDataAttributeMembers(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL),
        v65,
        v66,
        Timeouta,
        0,
        0,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (int *)(a2 + 584));
    }
    *(_DWORD *)(*(_QWORD *)v93 + 4LL) = *(_DWORD *)(a2 + 584);
    *(CLFS_LSN *)(*(_QWORD *)v93 + 32LL) = CLFS_LSN_INVALID_EXT;
    *(CLFS_LSN *)(a2 + 408) = CLFS_LSN_INVALID_EXT;
    LODWORD(Timeout) = *(unsigned __int16 *)(*(_QWORD *)v93 + 2LL);
    NtfsChangeAttributeValue((__int64)a1, *(__int64 *)v92, 0, *(void **)v93, (SIZE_T)Timeout, 1, 1, 0, 0, v112);
    _InterlockedAnd((volatile signed __int32 *)(*v17 + 184), 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute((__int64)a1, *v17, v112[0], v46);
  }
  else
  {
    v20 = *(_WORD **)v93;
    v21 = (const void *)(*(_QWORD *)v93 + 8LL);
    v22 = a2 + 672;
    *(_OWORD *)(a2 + 672) = *(_OWORD *)(*(_QWORD *)v93 + 8LL);
    if ( v95 )
    {
      Source1[0] = 0LL;
      Source1[1] = 0LL;
      if ( RtlCompareMemory(Source1, v21, 0x10uLL) != 16 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x1Au,
            (__int64)&WPP_0f84c2ecf76734b689b524c8b9c0abc4_Traceguids,
            "TxfInitializeTopsStream",
            a2,
            v22);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 3344038LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v92[0], 3344038LL);
      }
    }
    else
    {
      if ( v103 != 100 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_0f84c2ecf76734b689b524c8b9c0abc4_Traceguids,
            "TxfInitializeTopsStream",
            a2,
            v22);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 3344013LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v92[0], 3344013LL);
      }
      if ( *v20 != 10 || v20[1] != 100 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x18u,
            (__int64)&WPP_0f84c2ecf76734b689b524c8b9c0abc4_Traceguids,
            "TxfInitializeTopsStream",
            a2,
            v22);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 3343998LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v92[0], 3343998LL);
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v23 = *(_QWORD **)v93;
    *(_QWORD *)(a2 + 408) = *(_QWORD *)(*(_QWORD *)v93 + 32LL);
    *(_DWORD *)(a2 + 128) |= 2u;
    *(_QWORD *)(a2 + 432) = v23[6];
    KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
    *(_QWORD *)(a2 + 536) = *(_QWORD *)(*(_QWORD *)v93 + 56LL);
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
    *(_QWORD *)(a2 + 440) = *(_QWORD *)(*(_QWORD *)v93 + 56LL);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    *(_QWORD *)(a2 + 688) = *(_QWORD *)(*(_QWORD *)v93 + 40LL);
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    v24 = *(unsigned int *)(a2 + 584);
    if ( *(_DWORD *)(*(_QWORD *)v93 + 4LL) != (_DWORD)v24 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Bu,
          (__int64)&WPP_0f84c2ecf76734b689b524c8b9c0abc4_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          v22);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 3344111LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v92[0], 3344111LL);
    }
  }
  v91 = 0;
  NtfsCleanupAttributeContext(v24, v112);
  memset(v112, 0, 0x58uLL);
  v25 = NtOfsCreateAttributeEx((int)a1, v92[0], &v105, 128, v90 != 0 ? 0 : 2, 1, a2 + 280);
  v94 = v25;
  if ( v25 )
  {
    if ( !v90 && v25 == -1073741772 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Cu,
          (__int64)&WPP_0f84c2ecf76734b689b524c8b9c0abc4_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 3344252LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v92[0], 3344252LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v94, 3344257LL);
    NtfsRaiseStatusInternal((__int64)a1, v94, 0, v92[0], 3344257LL);
  }
  v27 = *(_QWORD *)(a2 + 280);
  v96 = v27;
  v28 = (int *)(v27 + 184);
  if ( (*(_DWORD *)(v27 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute((__int64)a1, v27, 0LL, v26);
  if ( (*v28 & 8) != 0 )
  {
    v91 = 1;
    v47 = v96;
    *(_DWORD *)v88 = 0;
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(v96 + 168),
            (_DWORD *)(*(_QWORD *)(v96 + 168) + 8LL),
            *(_DWORD *)(v96 + 240),
            (PCUNICODE_STRING)(v96 + 248),
            0LL,
            0,
            0LL,
            *(size_t *)v88,
            (__int64)v112)
      && (*(_DWORD *)(v47 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 3344286, v48, *(_QWORD *)(v47 + 168) + 8LL, *(_QWORD *)(v47 + 168));
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90033079ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 3344286LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v47 + 168) + 8, *(_QWORD *)(v47 + 168), 3344286LL);
    }
    NtfsConvertToNonresident((__int64)a1, *(__int64 *)v92, (int *)v112[0], 1, v112);
  }
  v29 = v96;
  NtfsPreloadAllocation((__int64)a1, v96, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  v108 = (struct _CC_FILE_SIZES *)(v29 + 24);
  v30 = *(_QWORD *)(v29 + 24);
  if ( v30 < 0x100000 )
  {
    v49 = *(_QWORD *)(a2 + 16);
    NtfsAddAllocation(
      (__int64)a1,
      0LL,
      v29,
      (*(unsigned int *)(v49 + 472) + v30) >> *(_BYTE *)(v49 + 480),
      ((*(unsigned int *)(v49 + 472) + 0x100000LL) >> *(_BYTE *)(v49 + 480))
    - ((*(unsigned int *)(v49 + 472) + v30) >> *(_BYTE *)(v49 + 480)),
      0,
      0LL);
  }
  v31 = ((*(_QWORD *)(v29 + 24) + 4095LL) / 4096) & 0xFFFFFFF8LL;
  v107 = v31;
  v113 = v31;
  v100 = (unsigned int)v31;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int64)(unsigned int)v31 >> 3, 0x62547854u);
  *(_QWORD *)(a2 + 312) = PoolWithTag;
  memset(PoolWithTag, 0, (unsigned __int64)(unsigned int)v31 >> 3);
  v33 = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int64)(unsigned int)v31 >> 3, 0x62547854u);
  v34 = v33;
  *(_QWORD *)(a2 + 328) = v33;
  v114 = v33;
  v35 = (unsigned __int64)(unsigned int)v31 >> 5;
  v106 = v35;
  if ( v35 )
  {
    if ( ((unsigned __int8)v33 & 4) != 0 )
    {
      *v33 = -1;
      v106 = --v35;
      if ( !v35 )
        goto LABEL_36;
      v34 = v33 + 1;
      v114 = v33 + 1;
    }
    memset(v34, 0xFFu, 8 * (v35 >> 1));
    LODWORD(v31) = v107;
    if ( (v35 & 1) != 0 )
      *((_DWORD *)v34 + v35 - 1) = -1;
  }
LABEL_36:
  v36 = v100 >> 3;
  v37 = ExAllocatePoolWithTag((POOL_TYPE)17, v100 >> 3, 0x62547854u);
  *(_QWORD *)(a2 + 344) = v37;
  memset(v37, 0, v36);
  *(_DWORD *)(a2 + 304) = v31;
  *(_DWORD *)(a2 + 320) = v31;
  *(_DWORD *)(a2 + 336) = v31;
  *(_DWORD *)(a2 + 300) = v31;
  *(_DWORD *)(a2 + 296) = 0;
  *(_WORD *)(a2 + 352) = -1;
  v38 = v96;
  NtfsCreateInternalAttributeStream((__int64)a1, v96, 0, 8, 0LL, 0LL);
  v100 = v38 + 264;
  CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(v38 + 264), 0, 1u);
  v39 = v108;
  if ( (*v28 & 0x20000) != 0 && *(_QWORD *)(v38 + 32) < v108->AllocationSize.QuadPart )
  {
    AllocationSize = *(LARGE_INTEGER *)(v38 + 448);
    if ( v108->AllocationSize.QuadPart < AllocationSize.QuadPart )
      AllocationSize = v108->AllocationSize;
    if ( AllocationSize.QuadPart > *(_QWORD *)(v38 + 40) )
    {
      if ( (*v28 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3344370LL);
      v68 = *v28;
      if ( (*v28 & 0x20000) == 0 )
        goto LABEL_255;
      v69 = *(_QWORD *)(v38 + 448);
      if ( v69 >= AllocationSize.QuadPart )
      {
        if ( *(_QWORD *)(v38 + 40) <= AllocationSize.QuadPart )
        {
LABEL_255:
          *(LARGE_INTEGER *)(v38 + 40) = AllocationSize;
          goto LABEL_37;
        }
        if ( *(_QWORD *)(*(_QWORD *)(v96 + 272) + 16LL) && AllocationSize.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          v71 = (AllocationSize.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v71 < v69 )
          {
            if ( (v68 & 0x200) != 0 && v69 != v71 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3344370LL);
            *(_QWORD *)(v38 + 448) = v71;
          }
          goto LABEL_255;
        }
        if ( (v68 & 0x200) == 0 )
        {
LABEL_254:
          *(LARGE_INTEGER *)(v38 + 448) = AllocationSize;
          goto LABEL_255;
        }
        v70 = v69 == AllocationSize.QuadPart;
      }
      else
      {
        v70 = (*v28 & 0x200) == 0;
      }
      if ( !v70 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3344370LL);
      goto LABEL_254;
    }
  }
LABEL_37:
  v40 = v96;
  *(_QWORD *)(v96 + 32) = v39->AllocationSize.QuadPart;
  NtfsWriteFileSizes((__int64)a1, v40, 0LL, 1, 1, 1);
  NtfsCheckpointCurrentTransaction((__int64)a1);
  if ( v90 )
    NtfsSetCcFileSizes(
      *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 288) + 264LL),
      (struct _CC_FILE_SIZES *)(*(_QWORD *)(a2 + 288) + 24LL));
  v41 = (PFILE_OBJECT *)v100;
  NtfsSetCcFileSizes(*(_FILE_OBJECT **)v100, v39);
  v11 = *(LARGE_INTEGER *)(v96 + 40);
  if ( v11.QuadPart != *(_QWORD *)(v40 + 32) )
  {
    FileOffset = *(LARGE_INTEGER *)(v96 + 40);
    v98 = *(LARGE_INTEGER *)(v40 + 32);
    --v98.QuadPart;
    StartOffset = v11;
    while ( v11.QuadPart <= v98.QuadPart )
    {
      v9.QuadPart = v11.QuadPart + 4095;
      EndOffset = v9;
      if ( v9.QuadPart > v98.QuadPart )
        v9 = v98;
      EndOffset = v9;
      CcZeroData(*v41, &StartOffset, &EndOffset, 1u);
      v11.QuadPart = EndOffset.QuadPart + 1;
      StartOffset.QuadPart = EndOffset.QuadPart + 1;
    }
    ++v98.QuadPart;
    v12 = v96;
    v13 = v96 + 144;
    v100 = v96 + 104;
    FsRtlAcquireHeaderMutex(v96 + 104, v96 + 144, v10);
    if ( (*(_DWORD *)(v12 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3344468LL);
    v14 = *(_DWORD *)(v12 + 184);
    if ( (v14 & 0x20000) == 0 )
      goto LABEL_12;
    v72 = (unsigned __int64 *)(v96 + 448);
    v73 = (unsigned __int64 *)(v96 + 32);
    v74 = *(_QWORD *)(v96 + 448);
    v75 = *(_QWORD *)(v96 + 32);
    if ( v74 < v75 )
    {
      v76 = (*(_DWORD *)(v12 + 184) & 0x200) == 0;
      goto LABEL_269;
    }
    if ( *(_QWORD *)(v96 + 40) > v75 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v96 + 272) + 16LL) || v75 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (v14 & 0x200) == 0 )
        {
LABEL_272:
          v78 = *v73;
LABEL_273:
          *v72 = v78;
          goto LABEL_12;
        }
        v76 = v74 == v75;
LABEL_269:
        if ( !v76 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3344468LL);
        goto LABEL_272;
      }
      v77 = (v75 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v77 < v74 )
      {
        if ( (v14 & 0x200) != 0 && v74 != v77 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3344468LL);
        v78 = (*v73 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        goto LABEL_273;
      }
    }
LABEL_12:
    v15 = v96;
    *(_QWORD *)(v96 + 40) = *(_QWORD *)(v96 + 32);
    FsRtlReleaseHeaderMutex(v100, v13);
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v15 + 272) + 16LL),
      &FileOffset,
      v98.LowPart - FileOffset.LowPart,
      &IoStatus);
    if ( IoStatus.Status < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, IoStatus.Status, 3344481LL);
      NtfsRaiseStatusInternal(
        (__int64)a1,
        IoStatus.Status,
        *(_QWORD *)(v96 + 168) + 8,
        *(_QWORD *)(v96 + 168),
        3344481LL);
    }
    NtfsWriteFileSizes((__int64)a1, v15, 0LL, 1, 1, 1);
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  v42 = *(_QWORD *)v92;
  if ( *(_QWORD *)(*(_QWORD *)v92 + 288LL) != a2 )
  {
    if ( a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 36));
    }
    v79 = *(_QWORD *)(v42 + 288);
    if ( v79 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v79 + 36));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v42 + 288) + 64LL), 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*(PVOID *)(v42 + 288));
    }
    *(_QWORD *)(v42 + 288) = a2;
  }
  if ( a1 && a1[5] )
  {
    for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
    {
      v83 = *(_QWORD *)&a1[2 * j + 10];
      if ( !v83 || v83 == *(_QWORD *)v92 )
      {
        *(_QWORD *)&a1[2 * j + 10] = *(_QWORD *)v92;
        break;
      }
    }
  }
  else
  {
    v81 = *(_QWORD *)v92;
    if ( **(_WORD **)v92 != 1794 )
      v81 = *(_QWORD *)(*(_QWORD *)v92 + 168LL);
    ExReleaseResourceLite(*(PERESOURCE *)(v81 + 104));
    if ( a1 )
    {
      for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
      {
        if ( *(_QWORD *)&a1[2 * (unsigned int)j + 10] == *(_QWORD *)v92 )
          *(_QWORD *)&a1[2 * (unsigned int)j + 10] = 0LL;
      }
    }
  }
  if ( v91 )
    NtfsCleanupAttributeContext(j, v112);
  if ( Bcb )
    CcUnpinData(Bcb);
}
