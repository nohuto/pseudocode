/*
 * XREFs of TxfInitializeTopsStream @ 0x1C01316E8
 * Callers:
 *     TxfStartRm @ 0x1C012ED24 (TxfStartRm.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C0010B94 (NtfsSetCcFileSizes.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0024F2C (TxfFlushAndInvalidateExistingStructures.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C003C82C (WPP_SF_sq_guid_.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     WPP_SF_sq_guid_s @ 0x1C004F27C (WPP_SF_sq_guid_s.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsMapAttributeValue @ 0x1C00ACF8C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00F016C (NtfsAddPagingIoToFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtOfsCreateAttributeEx @ 0x1C0133234 (NtOfsCreateAttributeEx.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsClearPerFileQuota @ 0x1C01AB8F0 (NtfsClearPerFileQuota.c)
 *     TxfDeleteTxfRmcb @ 0x1C01CBCD4 (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfInitializeTopsStream(__int64 a1, __int64 a2, char a3)
{
  char v3; // r15
  __int64 v6; // r12
  char v7; // di
  __int64 v8; // rsi
  __int64 v9; // rsi
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rcx
  char v17; // al
  char v18; // al
  __int64 v19; // r15
  __int16 v20; // r8
  _QWORD *v21; // r9
  __int16 v22; // ax
  __int64 *v23; // r12
  unsigned __int32 v24; // eax
  int v25; // r9d
  _WORD *v26; // rcx
  char *v27; // rdx
  _QWORD *v28; // rcx
  __int64 v29; // rcx
  _BYTE *v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // r8
  __int64 v34; // r9
  signed __int64 v35; // r9
  unsigned __int32 v36; // eax
  __int64 v37; // rdi
  int *v38; // r12
  __int64 v39; // rdi
  int v40; // r9d
  __int64 v41; // rdi
  __int64 v42; // r8
  __int64 v43; // rax
  __int64 v44; // rdi
  PVOID PoolWithTag; // rax
  _DWORD *v46; // rax
  void *v47; // rdx
  size_t v48; // r9
  size_t v49; // r8
  PVOID v50; // rax
  __int64 v51; // rdi
  struct _CC_FILE_SIZES *v52; // r13
  LARGE_INTEGER AllocationSize; // r15
  int v54; // r8d
  signed __int64 v55; // rdx
  bool v56; // zf
  signed __int64 v57; // r12
  __int64 v58; // rdi
  PFILE_OBJECT *v59; // r15
  __int64 v60; // rcx
  LARGE_INTEGER v61; // rax
  LARGE_INTEGER v62; // rax
  __int64 v63; // rdi
  __int64 v64; // r13
  int v65; // edx
  unsigned __int64 *v66; // r15
  unsigned __int64 *v67; // r12
  signed __int64 v68; // r8
  signed __int64 v69; // rcx
  bool v70; // zf
  signed __int64 v71; // rcx
  unsigned __int64 v72; // rax
  __int64 v73; // rdi
  __int64 v74; // rdi
  __int64 v75; // rax
  unsigned int v76; // eax
  __int64 v77; // rcx
  _QWORD *v78; // rbx
  const char *v79; // rdx
  PLARGE_INTEGER Timeout; // [rsp+70h] [rbp-248h]
  int Timeouta; // [rsp+70h] [rbp-248h]
  size_t v82; // [rsp+88h] [rbp-230h]
  size_t v83; // [rsp+88h] [rbp-230h]
  size_t v84; // [rsp+90h] [rbp-228h]
  size_t v85; // [rsp+90h] [rbp-228h]
  char v86; // [rsp+C0h] [rbp-1F8h]
  char v87; // [rsp+C1h] [rbp-1F7h]
  int v89[2]; // [rsp+C8h] [rbp-1F0h] BYREF
  void *v90; // [rsp+D0h] [rbp-1E8h] BYREF
  unsigned __int32 v91; // [rsp+D8h] [rbp-1E0h]
  __int64 v92; // [rsp+E0h] [rbp-1D8h]
  PVOID Bcb; // [rsp+E8h] [rbp-1D0h] BYREF
  LARGE_INTEGER v94; // [rsp+F0h] [rbp-1C8h]
  __int64 v95; // [rsp+F8h] [rbp-1C0h]
  size_t Size; // [rsp+100h] [rbp-1B8h]
  __int64 v97; // [rsp+108h] [rbp-1B0h]
  _FILE_OBJECT **v98; // [rsp+110h] [rbp-1A8h]
  unsigned int v99; // [rsp+118h] [rbp-1A0h]
  int v100; // [rsp+11Ch] [rbp-19Ch] BYREF
  LARGE_INTEGER EndOffset; // [rsp+120h] [rbp-198h] BYREF
  struct _CC_FILE_SIZES *v102; // [rsp+128h] [rbp-190h]
  _QWORD *v103; // [rsp+130h] [rbp-188h]
  UNICODE_STRING v104; // [rsp+138h] [rbp-180h] BYREF
  size_t v105; // [rsp+148h] [rbp-170h]
  LARGE_INTEGER StartOffset; // [rsp+150h] [rbp-168h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+158h] [rbp-160h] BYREF
  __int64 v108; // [rsp+160h] [rbp-158h]
  __int64 v109[12]; // [rsp+170h] [rbp-148h] BYREF
  int v110; // [rsp+1D0h] [rbp-E8h]
  _DWORD *v111; // [rsp+1D8h] [rbp-E0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+1E0h] [rbp-D8h] BYREF
  UNICODE_STRING ConstantNameB; // [rsp+1F0h] [rbp-C8h] BYREF
  _QWORD Source1[2]; // [rsp+200h] [rbp-B8h] BYREF
  _BYTE v115[48]; // [rsp+210h] [rbp-A8h] BYREF

  v3 = a3;
  v108 = a1;
  v6 = a2 + 280;
  *(_QWORD *)v89 = 0LL;
  *(_DWORD *)&v104.Length = 393220;
  v104.Buffer = (PWCH)L"$T";
  Bcb = 0LL;
  v7 = 0;
  memset(v109, 0, 0x58uLL);
  v8 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v8 + 6320) )
  {
    v9 = *(_QWORD *)(v8 + 6312);
    v95 = v9;
    if ( !v9 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 3343457LL);
      ExRaiseStatus(-1073741608);
    }
  }
  else
  {
    v9 = *(_QWORD *)(a2 + 96);
    v95 = v9;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v9, 0);
  v91 = TxfFlushAndInvalidateExistingStructures(a1, v9, v10, v11, (__int64 *)v89);
  if ( v91 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v91, 3343503LL);
    NtfsRaiseStatusInternal(a1, v91, 0, *(_QWORD *)(v95 + 168), 3343503LL);
  }
  if ( *(_QWORD *)v89 )
  {
    NtfsReleaseFcb(a1, *(__int64 *)v89);
    *(_QWORD *)v89 = 0LL;
  }
  *(_QWORD *)v89 = NtfsInitializeFileInDirectory(
                     (_QWORD *)a1,
                     v9,
                     0LL,
                     (unsigned __int16 *)&NtfsTopsName,
                     0,
                     0,
                     0,
                     1,
                     0,
                     0);
  if ( *(_QWORD *)v89 )
  {
    v87 = 0;
  }
  else
  {
    v87 = 1;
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
          (__int64)&WPP_2725fa68ecc7361188f772d737bf9dc4_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 3343564LL);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, *(_QWORD *)(v95 + 168), 3343564LL);
    }
    if ( !v3 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x12u,
          (__int64)&WPP_2725fa68ecc7361188f772d737bf9dc4_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 3343583LL);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, *(_QWORD *)(v95 + 168), 3343583LL);
    }
    *(_QWORD *)v89 = NtfsInitializeFileInDirectory(
                       (_QWORD *)a1,
                       v9,
                       0LL,
                       (unsigned __int16 *)&NtfsTopsName,
                       0,
                       0,
                       0,
                       1,
                       1,
                       0);
  }
  if ( *(_QWORD *)(*(_QWORD *)v89 + 104LL) || (NtfsAddPagingIoToFcb(a1, *(__int64 *)v89, 1), !a1) )
  {
    v97 = 2LL;
  }
  else
  {
    v14 = 0;
    v12 = 2LL;
    v97 = 2LL;
    while ( 1 )
    {
      v99 = v14;
      if ( v14 >= 2 )
        break;
      if ( *(_QWORD *)(a1 + 8LL * v14 + 40) == *(_QWORD *)v89 )
        *(_QWORD *)(a1 + 8LL * v14 + 40) = 0LL;
      ++v14;
    }
  }
  v15 = *(_QWORD *)v89;
  if ( (*(_DWORD *)(*(_QWORD *)v89 + 160LL) & 0x4800) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      v79 = "encrypted";
      if ( (*(_DWORD *)(*(_QWORD *)v89 + 160LL) & 0x4000) == 0 )
        v79 = "compressed";
      WPP_SF_sq_guid_s(*((_QWORD *)WPP_GLOBAL_Control + 3), (__int64)v79, v12, v13, a2, a2 + 672, (__int64)v79);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 3343641LL);
    NtfsRaiseStatusInternal(a1, -1072103418, 0, *(_QWORD *)(v95 + 168), 3343641LL);
  }
  *(_DWORD *)(*(_QWORD *)v89 + 4LL) |= 0xA0000u;
  if ( *(_QWORD *)(v15 + 200) )
    NtfsClearPerFileQuota(a1, v15);
  if ( !v87 )
  {
    LODWORD(v84) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(__int64 *)v89,
            (_DWORD *)(*(_QWORD *)v89 + 8LL),
            0,
            0LL,
            0LL,
            0,
            0LL,
            v84,
            (__int64)v109) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x15u,
          (__int64)&WPP_2725fa68ecc7361188f772d737bf9dc4_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 3343739LL);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, v89[0], 3343739LL);
    }
    if ( *(_DWORD *)v109[0] != 16 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x14u,
          (__int64)&WPP_2725fa68ecc7361188f772d737bf9dc4_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 3343726LL);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, v89[0], 3343726LL);
    }
    if ( (*(_BYTE *)(v109[1] + 22) & 0xA) != 0 )
    {
      v7 = 1;
    }
    else
    {
      if ( v109[5] )
      {
        LODWORD(v82) = 0;
        v17 = NtfsLookupExternalAttribute(a1, *(__int64 *)v89, 0x30u, 0LL, 0LL, 0, 0LL, v82, (__int64)v109);
      }
      else
      {
        LODWORD(v84) = 0;
        v17 = NtfsLookupInFileRecord(a1, *(__int64 *)v89, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, v84, (__int64)v109);
      }
      if ( v17 )
      {
        while ( 1 )
        {
          if ( v109[5] )
          {
            LODWORD(v83) = 0;
            v18 = NtfsLookupExternalAttribute(a1, *(__int64 *)v89, 0, 0LL, 0LL, 0, 0LL, v83, (__int64)v109);
          }
          else
          {
            LODWORD(v84) = 0;
            v18 = NtfsLookupInFileRecord(a1, *(__int64 *)v89, 0LL, 0, 0LL, 0LL, 0, 0LL, v84, (__int64)v109);
          }
          if ( !v18 )
            break;
          v19 = v109[0];
          v20 = *(unsigned __int8 *)(v109[0] + 9);
          v16 = 2 * (unsigned int)*(unsigned __int8 *)(v109[0] + 9);
          LOWORD(v102) = v16;
          WORD1(v102) = v16;
          v21 = (_QWORD *)(*(unsigned __int16 *)(v109[0] + 10) + v109[0]);
          v103 = v21;
          if ( *(_DWORD *)v109[0] == 256
            && (_WORD)v16 == 18
            && *v21 == *(_QWORD *)L"$TXF_DATA"
            && v21[1] == *(_QWORD *)L"_DATA"
            && *((_WORD *)v21 + 8) == aTxfData[8] )
          {
            if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6320LL) )
              DbgPrintEx(
                0x82u,
                0,
                "%s:%d -- TxF corruption detected, %s == 0x%x",
                "TxfTxfDir.c",
                1460,
                "Status",
                -1072103418);
          }
          else if ( *(_DWORD *)v109[0] != 128
                 || (_BYTE)v20 && (v20 != v104.Length >> 1 || memcmp(v21, v104.Buffer, v104.Length))
                 || (v22 = *(_WORD *)(v19 + 12), v16 = 16639LL, (v22 & 0x40FF) != 0)
                 || (!*(_BYTE *)(v19 + 8) || !*(_QWORD *)(v19 + 16)) && (v16 = 49407LL, (v22 & 0xC0FF) != 0) )
          {
            v7 = 1;
            break;
          }
        }
        v6 = a2 + 280;
        v3 = a3;
      }
      else
      {
        v7 = 1;
      }
    }
    NtfsCleanupAttributeContext(v16, v109);
    if ( v7 )
    {
      *(_DWORD *)(*(_QWORD *)v89 + 4LL) &= ~0x20000u;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x16u,
          (__int64)&WPP_2725fa68ecc7361188f772d737bf9dc4_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 3343883LL);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, v89[0], 3343883LL);
    }
  }
  memset(v109, 0, 0x58uLL);
  ConstantNameB.Length = 0;
  v23 = (__int64 *)(v6 + 8);
  v24 = NtOfsCreateAttributeEx(a1, v89[0], &ConstantNameB, 128, v87 == 0 ? 2 : 0, 1, (__int64)v23);
  v91 = v24;
  if ( v24 )
  {
    if ( !v87 && v24 == -1073741772 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x17u,
          (__int64)&WPP_2725fa68ecc7361188f772d737bf9dc4_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 3343938LL);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, v89[0], 3343938LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v91, 3343943LL);
    NtfsRaiseStatusInternal(a1, v91, 0, v89[0], 3343943LL);
  }
  LODWORD(v84) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*v23 + 168),
          (_DWORD *)(*(_QWORD *)(*v23 + 168) + 8LL),
          *(_DWORD *)(*v23 + 240),
          (const UNICODE_STRING *)(*v23 + 248),
          0LL,
          0,
          0LL,
          v84,
          (__int64)v109)
    && (*(_DWORD *)(*v23 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 3343953, v25, *(_QWORD *)(*v23 + 168) + 8LL, *(_QWORD *)(*v23 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900330651LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3343953LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(*v23 + 168) + 8, *(_QWORD *)(*v23 + 168), 3343953LL);
  }
  NtfsMapAttributeValue(a1, v89[0], &v90, &v100, &Bcb, (int **)v109);
  if ( v87 )
  {
    v30 = v115;
    v90 = v115;
    if ( v109[2] )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v30 = v90;
      }
    }
    else
    {
      v109[2] = (__int64)Bcb;
      Bcb = 0LL;
    }
    memset(v30, 0, 0x64uLL);
    *(_WORD *)v90 = 10;
    *((_WORD *)v90 + 1) = 100;
    *((_DWORD *)v90 + 20) = -1;
    *((_DWORD *)v90 + 21) = -1;
    *((_DWORD *)v90 + 22) = -1;
    *((_WORD *)v90 + 48) = -1;
    *((_WORD *)v90 + 49) = -1;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6320LL) )
    {
      ++*(_DWORD *)(a2 + 584);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL),
        v31,
        v32,
        (int)Timeout,
        0,
        0,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (_DWORD *)(a2 + 584));
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 80), 0);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL),
        v33,
        v34,
        Timeouta,
        0,
        0,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (_DWORD *)(a2 + 584));
    }
    *((_DWORD *)v90 + 1) = *(_DWORD *)(a2 + 584);
    *((CLFS_LSN *)v90 + 4) = CLFS_LSN_INVALID_EXT;
    *(CLFS_LSN *)(a2 + 408) = CLFS_LSN_INVALID_EXT;
    LODWORD(Timeout) = *((unsigned __int16 *)v90 + 1);
    NtfsChangeAttributeValue(a1, *(__int64 *)v89, 0, v90, (SIZE_T)Timeout, 1, 1, 0, 0, v109);
    _InterlockedAnd((volatile signed __int32 *)(*v23 + 184), 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute(a1, *v23, v109[0], v35);
  }
  else
  {
    v26 = v90;
    v27 = (char *)v90 + 8;
    *(_OWORD *)(a2 + 672) = *(_OWORD *)((char *)v90 + 8);
    if ( v3 )
    {
      Source1[0] = 0LL;
      Source1[1] = 0LL;
      if ( RtlCompareMemory(Source1, v27, 0x10uLL) != 16 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x1Au,
            (__int64)&WPP_2725fa68ecc7361188f772d737bf9dc4_Traceguids,
            "TxfInitializeTopsStream",
            a2,
            a2 + 672);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 3344040LL);
        NtfsRaiseStatusInternal(a1, -1072103418, 0, v89[0], 3344040LL);
      }
    }
    else
    {
      if ( v100 != 100 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_2725fa68ecc7361188f772d737bf9dc4_Traceguids,
            "TxfInitializeTopsStream",
            a2,
            a2 + 672);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 3344015LL);
        NtfsRaiseStatusInternal(a1, -1072103418, 0, v89[0], 3344015LL);
      }
      if ( *v26 != 10 || v26[1] != 100 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x18u,
            (__int64)&WPP_2725fa68ecc7361188f772d737bf9dc4_Traceguids,
            "TxfInitializeTopsStream",
            a2,
            a2 + 672);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 3344000LL);
        NtfsRaiseStatusInternal(a1, -1072103418, 0, v89[0], 3344000LL);
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v28 = v90;
    *(_QWORD *)(a2 + 408) = *((_QWORD *)v90 + 4);
    *(_DWORD *)(a2 + 128) |= 2u;
    *(_QWORD *)(a2 + 432) = v28[6];
    KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
    *(_QWORD *)(a2 + 536) = *((_QWORD *)v90 + 7);
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
    *(_QWORD *)(a2 + 440) = *((_QWORD *)v90 + 7);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    *(_QWORD *)(a2 + 688) = *((_QWORD *)v90 + 5);
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    v29 = *(unsigned int *)(a2 + 584);
    if ( *((_DWORD *)v90 + 1) != (_DWORD)v29 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Bu,
          (__int64)&WPP_2725fa68ecc7361188f772d737bf9dc4_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 3344113LL);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, v89[0], 3344113LL);
    }
  }
  v86 = 0;
  NtfsCleanupAttributeContext(v29, v109);
  memset(v109, 0, 0x58uLL);
  v36 = NtOfsCreateAttributeEx(a1, v89[0], &v104, 128, v87 == 0 ? 2 : 0, 1, a2 + 280);
  v91 = v36;
  if ( v36 )
  {
    if ( !v87 && v36 == -1073741772 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Cu,
          (__int64)&WPP_2725fa68ecc7361188f772d737bf9dc4_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 3344254LL);
      NtfsRaiseStatusInternal(a1, -1072103418, 0, v89[0], 3344254LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v91, 3344259LL);
    NtfsRaiseStatusInternal(a1, v91, 0, v89[0], 3344259LL);
  }
  v37 = *(_QWORD *)(a2 + 280);
  v92 = v37;
  v38 = (int *)(v37 + 184);
  if ( (*(_DWORD *)(v37 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v37, 0LL, 0LL);
  if ( (*v38 & 8) != 0 )
  {
    v86 = 1;
    v39 = v92;
    LODWORD(v85) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v92 + 168),
            (_DWORD *)(*(_QWORD *)(v92 + 168) + 8LL),
            *(_DWORD *)(v92 + 240),
            (const UNICODE_STRING *)(v92 + 248),
            0LL,
            0,
            0LL,
            v85,
            (__int64)v109)
      && (*(_DWORD *)(v39 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 3344288, v40, *(_QWORD *)(v39 + 168) + 8LL, *(_QWORD *)(v39 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9003307A0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3344288LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v39 + 168) + 8, *(_QWORD *)(v39 + 168), 3344288LL);
    }
    NtfsConvertToNonresident(a1, *(__int64 *)v89, v109[0], 1, v109);
  }
  v41 = v92;
  NtfsPreloadAllocationInternal(a1, v92, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v102 = (struct _CC_FILE_SIZES *)(v41 + 24);
  v42 = *(_QWORD *)(v41 + 24);
  if ( v42 < 0x100000 )
  {
    v43 = *(_QWORD *)(a2 + 16);
    NtfsAddAllocation(
      a1,
      0LL,
      v41,
      (*(unsigned int *)(v43 + 472) + v42) >> *(_BYTE *)(v43 + 480),
      ((*(unsigned int *)(v43 + 472) + 0x100000LL) >> *(_BYTE *)(v43 + 480))
    - ((*(unsigned int *)(v43 + 472) + v42) >> *(_BYTE *)(v43 + 480)),
      0,
      0LL);
  }
  v44 = ((*(_QWORD *)(v41 + 24) + 4095LL) / 4096) & 0xFFFFFFF8LL;
  v98 = (_FILE_OBJECT **)v44;
  v110 = v44;
  Size = (unsigned __int64)(unsigned int)v44 >> 3;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, Size, 0x62547854u);
  *(_QWORD *)(a2 + 312) = PoolWithTag;
  memset(PoolWithTag, 0, Size);
  v46 = ExAllocatePoolWithTag((POOL_TYPE)17, Size, 0x62547854u);
  v47 = v46;
  *(_QWORD *)(a2 + 328) = v46;
  v48 = Size;
  v111 = v46;
  v49 = Size >> 2;
  v105 = Size >> 2;
  if ( Size >> 2 )
  {
    if ( ((unsigned __int8)v46 & 4) != 0 )
    {
      *v46 = -1;
      v105 = --v49;
      if ( !v49 )
        goto LABEL_211;
      v47 = v46 + 1;
      v111 = v46 + 1;
    }
    memset(v47, 0xFFu, 8 * (v49 >> 1));
    LODWORD(v44) = (_DWORD)v98;
    if ( (v49 & 1) != 0 )
      *((_DWORD *)v47 + v49 - 1) = -1;
  }
LABEL_211:
  v50 = ExAllocatePoolWithTag((POOL_TYPE)17, v48, 0x62547854u);
  *(_QWORD *)(a2 + 344) = v50;
  memset(v50, 0, Size);
  *(_DWORD *)(a2 + 304) = v44;
  *(_DWORD *)(a2 + 320) = v44;
  *(_DWORD *)(a2 + 336) = v44;
  *(_DWORD *)(a2 + 300) = v44;
  *(_DWORD *)(a2 + 296) = 0;
  *(_WORD *)(a2 + 352) = -1;
  v51 = v92;
  NtfsCreateInternalAttributeStream(a1, v92, 0, 8, 0LL, 0LL);
  v98 = (_FILE_OBJECT **)(v51 + 264);
  CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(v51 + 264), 0, 1u);
  v52 = v102;
  if ( (*v38 & 0x20000) != 0 && *(_QWORD *)(v51 + 32) < v102->AllocationSize.QuadPart )
  {
    AllocationSize = *(LARGE_INTEGER *)(v51 + 448);
    if ( v102->AllocationSize.QuadPart < AllocationSize.QuadPart )
      AllocationSize = v102->AllocationSize;
    if ( AllocationSize.QuadPart > *(_QWORD *)(v51 + 40) )
    {
      if ( (*v38 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3344372LL);
      v54 = *v38;
      if ( (*v38 & 0x20000) == 0 )
        goto LABEL_237;
      v55 = *(_QWORD *)(v51 + 448);
      if ( v55 >= AllocationSize.QuadPart )
      {
        if ( *(_QWORD *)(v51 + 40) <= AllocationSize.QuadPart )
        {
LABEL_237:
          *(LARGE_INTEGER *)(v51 + 40) = AllocationSize;
          goto LABEL_238;
        }
        if ( *(_QWORD *)(*(_QWORD *)(v92 + 272) + 16LL) && AllocationSize.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          v57 = (AllocationSize.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v57 < v55 )
          {
            if ( (v54 & 0x200) != 0 && v55 != v57 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3344372LL);
            *(_QWORD *)(v51 + 448) = v57;
          }
          goto LABEL_237;
        }
        if ( (v54 & 0x200) == 0 )
        {
LABEL_236:
          *(LARGE_INTEGER *)(v51 + 448) = AllocationSize;
          goto LABEL_237;
        }
        v56 = v55 == AllocationSize.QuadPart;
      }
      else
      {
        v56 = (*v38 & 0x200) == 0;
      }
      if ( !v56 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3344372LL);
      goto LABEL_236;
    }
  }
LABEL_238:
  v58 = v92;
  *(_QWORD *)(v92 + 32) = v52->AllocationSize.QuadPart;
  NtfsWriteFileSizes(a1, v58, 0LL, 1, 1, 1);
  NtfsCheckpointCurrentTransaction(a1);
  if ( v87 )
    NtfsSetCcFileSizes(
      *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 288) + 264LL),
      (struct _CC_FILE_SIZES *)(*(_QWORD *)(a2 + 288) + 24LL));
  v59 = v98;
  NtfsSetCcFileSizes(*v98, v52);
  v61 = *(LARGE_INTEGER *)(v92 + 40);
  if ( v61.QuadPart != *(_QWORD *)(v58 + 32) )
  {
    FileOffset = *(LARGE_INTEGER *)(v92 + 40);
    v94 = *(LARGE_INTEGER *)(v58 + 32);
    --v94.QuadPart;
    StartOffset = v61;
    while ( v61.QuadPart <= v94.QuadPart )
    {
      v62.QuadPart = v61.QuadPart + 4095;
      EndOffset = v62;
      if ( v62.QuadPart > v94.QuadPart )
        v62 = v94;
      EndOffset = v62;
      CcZeroData(*v59, &StartOffset, &EndOffset, 1u);
      v61.QuadPart = EndOffset.QuadPart + 1;
      StartOffset.QuadPart = EndOffset.QuadPart + 1;
    }
    ++v94.QuadPart;
    v63 = v92;
    v64 = v92 + 144;
    v102 = (struct _CC_FILE_SIZES *)(v92 + 104);
    FsRtlAcquireHeaderMutex(v92 + 104, v92 + 144);
    if ( (*(_DWORD *)(v63 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3344470LL);
    v65 = *(_DWORD *)(v63 + 184);
    if ( (v65 & 0x20000) == 0 )
      goto LABEL_268;
    v66 = (unsigned __int64 *)(v92 + 448);
    v67 = (unsigned __int64 *)(v92 + 32);
    v68 = *(_QWORD *)(v92 + 448);
    v69 = *(_QWORD *)(v92 + 32);
    if ( v68 < v69 )
    {
      v70 = (*(_DWORD *)(v63 + 184) & 0x200) == 0;
      goto LABEL_263;
    }
    if ( *(_QWORD *)(v92 + 40) > v69 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v92 + 272) + 16LL) || v69 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (v65 & 0x200) == 0 )
        {
LABEL_266:
          v72 = *v67;
LABEL_267:
          *v66 = v72;
          goto LABEL_268;
        }
        v70 = v68 == v69;
LABEL_263:
        if ( !v70 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3344470LL);
        goto LABEL_266;
      }
      v71 = (v69 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v71 < v68 )
      {
        if ( (v65 & 0x200) != 0 && v68 != v71 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3344470LL);
        v72 = (*v67 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        goto LABEL_267;
      }
    }
LABEL_268:
    v73 = v92;
    *(_QWORD *)(v92 + 40) = *(_QWORD *)(v92 + 32);
    FsRtlReleaseHeaderMutex(v102, v64);
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v73 + 272) + 16LL),
      &FileOffset,
      v94.LowPart - FileOffset.LowPart,
      &IoStatus);
    if ( IoStatus.Status < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, IoStatus.Status, 3344483LL);
      NtfsRaiseStatusInternal(a1, IoStatus.Status, *(_QWORD *)(v92 + 168) + 8, *(_QWORD *)(v92 + 168), 3344483LL);
    }
    NtfsWriteFileSizes(a1, v92, 0LL, 1, 1, 1);
    NtfsCheckpointCurrentTransaction(a1);
  }
  v74 = *(_QWORD *)v89;
  if ( *(_QWORD *)(*(_QWORD *)v89 + 280LL) != a2 )
  {
    if ( a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 36));
    }
    v75 = *(_QWORD *)(v74 + 280);
    if ( v75 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v75 + 36));
      v60 = *(_QWORD *)(v74 + 280);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v60 + 64), 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*(PVOID *)(v74 + 280));
    }
    *(_QWORD *)(v74 + 280) = a2;
  }
  if ( a1 && *(_DWORD *)(a1 + 20) )
  {
    v76 = 0;
    v77 = a1 + 40;
    while ( *(_QWORD *)v77 && *(_QWORD *)v77 != *(_QWORD *)v89 )
    {
      ++v76;
      v77 += 8LL;
      if ( v76 >= 2 )
        goto LABEL_293;
    }
    v77 = v76;
    *(_QWORD *)(a1 + 8LL * v76 + 40) = *(_QWORD *)v89;
  }
  else
  {
    NtfsReleasePagingResourcePriv(v60, *(__int64 *)v89);
    if ( a1 )
    {
      v78 = (_QWORD *)(a1 + 40);
      do
      {
        if ( *v78 == *(_QWORD *)v89 )
          *v78 = 0LL;
        ++v78;
        --v97;
      }
      while ( v97 );
    }
  }
LABEL_293:
  if ( v86 )
    NtfsCleanupAttributeContext(v77, v109);
  if ( Bcb )
    CcUnpinData(Bcb);
}
