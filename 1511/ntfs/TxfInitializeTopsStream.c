/*
 * XREFs of TxfInitializeTopsStream @ 0x1C0112E20
 * Callers:
 *     TxfStartRm @ 0x1C012A7B8 (TxfStartRm.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C00231E0 (TxfFlushAndInvalidateExistingStructures.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_sq_guid_ @ 0x1C003DAD4 (WPP_SF_sq_guid_.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     WPP_SF_sq_guid_s @ 0x1C004C174 (WPP_SF_sq_guid_s.c)
 *     NtfsMapAttributeValue @ 0x1C0096764 (NtfsMapAttributeValue.c)
 *     NtfsConvertToNonresident @ 0x1C009B35C (NtfsConvertToNonresident.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsAddAllocation @ 0x1C00B2C30 (NtfsAddAllocation.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00EF570 (NtfsAddPagingIoToFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C0114778 (NtOfsCreateAttributeEx.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDeleteTxfRmcb @ 0x1C01483A4 (TxfDeleteTxfRmcb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsClearPerFileQuota @ 0x1C01AF460 (NtfsClearPerFileQuota.c)
 */

void __fastcall TxfInitializeTopsStream(_DWORD *a1, __int64 a2, char a3)
{
  char v6; // r13
  char v7; // r12
  __int64 v8; // rdi
  __int64 v9; // rdi
  LARGE_INTEGER v10; // rax
  LARGE_INTEGER v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // r15
  __int64 *v15; // rdi
  NTSTATUS Attribute; // eax
  int v17; // r9d
  _WORD *v18; // rcx
  const void *v19; // rdx
  __int64 v20; // rdi
  _QWORD *v21; // rcx
  __int64 v22; // rcx
  NTSTATUS v23; // eax
  __int64 v24; // rsi
  struct _CC_FILE_SIZES *v25; // rdi
  __int64 v26; // r8
  PVOID PoolWithTag; // rax
  _DWORD *v28; // rax
  void *v29; // rdx
  SIZE_T v30; // r9
  size_t v31; // r8
  PVOID v32; // rax
  int v33; // eax
  PVOID *v34; // rdi
  _BYTE *v35; // rcx
  int v36; // r9d
  int v37; // r9d
  __int64 v38; // rax
  __int64 v39; // rdi
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // r8
  __int64 v43; // r9
  unsigned int i; // eax
  int v45; // edi
  __int64 v46; // rcx
  char v47; // al
  char v48; // al
  __int64 v49; // rdi
  __int16 v50; // r8
  _QWORD *v51; // r9
  __int16 v52; // ax
  const char *v53; // rdx
  __int64 j; // rcx
  unsigned int k; // eax
  __int64 v56; // rdx
  PLARGE_INTEGER Timeout; // [rsp+98h] [rbp-248h]
  int Timeouta; // [rsp+98h] [rbp-248h]
  size_t v59; // [rsp+B0h] [rbp-230h]
  size_t v60; // [rsp+B0h] [rbp-230h]
  char v61; // [rsp+E8h] [rbp-1F8h]
  __int64 v62; // [rsp+F0h] [rbp-1F0h] BYREF
  char v63; // [rsp+F8h] [rbp-1E8h]
  int v64[2]; // [rsp+100h] [rbp-1E0h] BYREF
  NTSTATUS v65; // [rsp+108h] [rbp-1D8h]
  char v66; // [rsp+10Ch] [rbp-1D4h]
  PVOID Bcb; // [rsp+110h] [rbp-1D0h] BYREF
  __int64 v68; // [rsp+118h] [rbp-1C8h]
  __int64 *v69; // [rsp+120h] [rbp-1C0h]
  __int64 v70; // [rsp+128h] [rbp-1B8h]
  size_t Size; // [rsp+130h] [rbp-1B0h]
  int v72; // [rsp+138h] [rbp-1A8h] BYREF
  LARGE_INTEGER EndOffset; // [rsp+140h] [rbp-1A0h] BYREF
  unsigned int v74; // [rsp+148h] [rbp-198h]
  int v75; // [rsp+150h] [rbp-190h] BYREF
  void *Buf2; // [rsp+158h] [rbp-188h]
  _DWORD *v77; // [rsp+160h] [rbp-180h]
  size_t v78; // [rsp+168h] [rbp-178h]
  LARGE_INTEGER StartOffset; // [rsp+170h] [rbp-170h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+178h] [rbp-168h] BYREF
  unsigned __int64 v81; // [rsp+180h] [rbp-160h]
  _QWORD *v82; // [rsp+188h] [rbp-158h]
  __int64 v83[12]; // [rsp+198h] [rbp-148h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+1F8h] [rbp-E8h] BYREF
  _DWORD *v85; // [rsp+208h] [rbp-D8h]
  int v86; // [rsp+210h] [rbp-D0h]
  int v87; // [rsp+218h] [rbp-C8h] BYREF
  _QWORD Source1[2]; // [rsp+228h] [rbp-B8h] BYREF
  _BYTE v89[48]; // [rsp+238h] [rbp-A8h] BYREF

  v66 = a3;
  v77 = a1;
  v6 = 0;
  v62 = 0LL;
  v75 = 393220;
  Buf2 = L"$T";
  Bcb = 0LL;
  v7 = 0;
  memset(v83, 0, 0x58uLL);
  v8 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v8 + 6312) )
  {
    v39 = *(_QWORD *)(v8 + 6304);
    v68 = v39;
    if ( !v39 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741608, 3343464);
      ExRaiseStatus(-1073741608);
    }
  }
  else
  {
    v39 = *(_QWORD *)(a2 + 96);
    v68 = v39;
  }
  NtfsAcquireExclusiveScbEx((__int64)a1, v39, 0);
  v65 = TxfFlushAndInvalidateExistingStructures((__int64)a1, v39, v40, v41, &v62);
  if ( v65 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v65, 3343510);
    NtfsRaiseStatusInternal((__int64)a1, v65, 0, *(_QWORD *)(v68 + 168), 3343510LL);
  }
  if ( v62 )
  {
    NtfsReleaseFcb((__int64)a1, v62);
    v62 = 0LL;
  }
  v14 = NtfsInitializeFileInDirectory((__int64)a1, v39, 0LL, (unsigned __int16 *)&NtfsTopsName, 0, 0, 0, 1, 0, 0);
  v62 = v14;
  if ( v14 )
  {
    v63 = 0;
  }
  else
  {
    v6 = 1;
    v63 = 1;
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
          (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3343571);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v68 + 168), 3343571LL);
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
          (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3343590);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v68 + 168), 3343590LL);
    }
    v14 = NtfsInitializeFileInDirectory((__int64)a1, v39, 0LL, (unsigned __int16 *)&NtfsTopsName, 0, 0, 0, 1, 1, 0);
    v62 = v14;
  }
  if ( !*(_QWORD *)(v14 + 104) )
  {
    NtfsAddPagingIoToFcb((__int64)a1, v14, 1);
    if ( a1 )
    {
      for ( i = 0; ; ++i )
      {
        v74 = i;
        if ( i >= 2 )
          break;
        if ( *(_QWORD *)&a1[2 * i + 10] == v14 )
          *(_QWORD *)&a1[2 * i + 10] = 0LL;
      }
    }
  }
  v45 = *(_DWORD *)(v14 + 160);
  if ( (v45 & 0x4800) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (a1[3] & 0x100000) == 0) )
    {
      v53 = "encrypted";
      if ( (v45 & 0x4000) == 0 )
        v53 = "compressed";
      WPP_SF_sq_guid_s(*((_QWORD *)WPP_GLOBAL_Control + 3), (__int64)v53, v42, v43, a2, a2 + 672, (__int64)v53);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3343648);
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v68 + 168), 3343648LL);
  }
  *(_DWORD *)(v14 + 4) |= 0xA0000u;
  if ( *(_QWORD *)(v14 + 200) )
    NtfsClearPerFileQuota(a1, v14, 0LL);
  if ( !v6 )
  {
    if ( !NtfsLookupInFileRecord((__int64)a1, v14, (_DWORD *)(v14 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v83) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x15u,
          (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3343746);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v62, 3343746LL);
    }
    if ( *(_DWORD *)v83[0] != 16 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x14u,
          (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3343733);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v62, 3343733LL);
    }
    if ( (*(_BYTE *)(v83[1] + 22) & 0xA) != 0
      || (v83[5]
        ? (LODWORD(v59) = 0,
           v47 = NtfsLookupExternalAttribute((__int64)a1, v14, 0x30u, 0LL, 0LL, 0, 0LL, v59, (__int64)v83))
        : (v47 = NtfsLookupInFileRecord((__int64)a1, v14, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v83)),
          !v47) )
    {
LABEL_129:
      v7 = 1;
    }
    else
    {
      while ( 1 )
      {
        if ( v83[5] )
        {
          LODWORD(v60) = 0;
          v48 = NtfsLookupExternalAttribute((__int64)a1, v14, 0, 0LL, 0LL, 0, 0LL, v60, (__int64)v83);
        }
        else
        {
          v48 = NtfsLookupInFileRecord((__int64)a1, v14, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v83);
        }
        if ( !v48 )
          break;
        v49 = v83[0];
        v50 = *(unsigned __int8 *)(v83[0] + 9);
        v46 = 2 * (unsigned int)*(unsigned __int8 *)(v83[0] + 9);
        LOWORD(v81) = v46;
        WORD1(v81) = v46;
        v51 = (_QWORD *)(*(unsigned __int16 *)(v83[0] + 10) + v83[0]);
        v82 = v51;
        if ( *(_DWORD *)v83[0] != 256 || (_WORD)v46 != 18 )
          goto LABEL_266;
        v46 = *v51 - *(_QWORD *)L"$TXF_DATA";
        if ( *v51 == *(_QWORD *)L"$TXF_DATA" )
        {
          v46 = v51[1] - *(_QWORD *)L"_DATA";
          if ( !v46 )
            v46 = *((unsigned __int16 *)v51 + 8) - (unsigned __int64)aTxfData[8];
        }
        if ( !v46 )
        {
          if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6312LL) )
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "TxfTxfDir.c",
              1467,
              "Status",
              -1072103418);
        }
        else
        {
LABEL_266:
          if ( *(_DWORD *)v83[0] != 128
            || (_BYTE)v50 && (v50 != (unsigned __int16)v75 >> 1 || memcmp(v51, Buf2, (unsigned __int16)v75)) )
          {
            goto LABEL_129;
          }
          v52 = *(_WORD *)(v49 + 12);
          v46 = 16639LL;
          if ( (v52 & 0x40FF) != 0 )
            goto LABEL_129;
          if ( !*(_BYTE *)(v49 + 8) || !*(_QWORD *)(v49 + 16) )
          {
            v46 = 49407LL;
            if ( (v52 & 0xC0FF) != 0 )
              goto LABEL_129;
          }
        }
      }
    }
    NtfsCleanupAttributeContext(v46, v83);
    if ( v7 )
    {
      *(_DWORD *)(v14 + 4) &= ~0x20000u;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x16u,
          (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3343890);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v62, 3343890LL);
    }
  }
  memset(v83, 0, 0x58uLL);
  LOWORD(v87) = 0;
  v15 = (__int64 *)(a2 + 288);
  v69 = (__int64 *)(a2 + 288);
  Attribute = NtOfsCreateAttributeEx((int)a1, v14, (int)&v87, 128, v6 == 0 ? 2 : 0, 1, a2 + 288);
  v65 = Attribute;
  if ( Attribute )
  {
    if ( !v6 && Attribute == -1073741772 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x17u,
          (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3343945);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v62, 3343945LL);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v65, 3343950);
    NtfsRaiseStatusInternal((__int64)a1, v65, 0, v62, 3343950LL);
  }
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          *(_QWORD *)(*v15 + 168),
          (_DWORD *)(*(_QWORD *)(*v15 + 168) + 8LL),
          *(_DWORD *)(*v15 + 240),
          (PCUNICODE_STRING)(*v15 + 248),
          0LL,
          0,
          0LL,
          0,
          (__int64)v83)
    && (*(_DWORD *)(*v15 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 3343960, v17, *(_QWORD *)(*v15 + 168) + 8LL, *(_QWORD *)(*v15 + 168));
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900330658LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 3343960);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(*v15 + 168) + 8, *(_QWORD *)(*v15 + 168), 3343960LL);
  }
  NtfsMapAttributeValue((__int64)a1, v14, v64, &v72, &Bcb, (int **)v83);
  if ( v6 )
  {
    v35 = v89;
    *(_QWORD *)v64 = v89;
    if ( v83[2] )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v35 = *(_BYTE **)v64;
      }
    }
    else
    {
      v83[2] = (__int64)Bcb;
      Bcb = 0LL;
    }
    memset(v35, 0, 0x64uLL);
    **(_WORD **)v64 = 10;
    *(_WORD *)(*(_QWORD *)v64 + 2LL) = 100;
    *(_DWORD *)(*(_QWORD *)v64 + 80LL) = -1;
    *(_DWORD *)(*(_QWORD *)v64 + 84LL) = -1;
    *(_DWORD *)(*(_QWORD *)v64 + 88LL) = -1;
    *(_WORD *)(*(_QWORD *)v64 + 96LL) = -1;
    *(_WORD *)(*(_QWORD *)v64 + 98LL) = -1;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6312LL) )
    {
      ++*(_DWORD *)(a2 + 584);
      TxfUpdateTxfDataAttributeMembers(
        (int)a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL),
        (int)Timeout,
        0,
        0,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        a2 + 584);
      NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(a2 + 80), 0);
      TxfUpdateTxfDataAttributeMembers(
        (int)a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL),
        Timeouta,
        0,
        0,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        a2 + 584);
      v15 = v69;
    }
    *(_DWORD *)(*(_QWORD *)v64 + 4LL) = *(_DWORD *)(a2 + 584);
    *(CLFS_LSN *)(*(_QWORD *)v64 + 32LL) = CLFS_LSN_INVALID_EXT;
    *(CLFS_LSN *)(a2 + 408) = CLFS_LSN_INVALID_EXT;
    LODWORD(Timeout) = *(unsigned __int16 *)(*(_QWORD *)v64 + 2LL);
    NtfsChangeAttributeValue((__int64)a1, v14, 0, *(void **)v64, (SIZE_T)Timeout, 1, 1, 0, 0, v83);
    _InterlockedAnd((volatile signed __int32 *)(*v15 + 184), 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute((__int64)a1, *v15, v83[0], v36);
    v14 = v62;
    v6 = v63;
  }
  else
  {
    v18 = *(_WORD **)v64;
    v19 = (const void *)(*(_QWORD *)v64 + 8LL);
    v20 = a2 + 672;
    *(_OWORD *)(a2 + 672) = *(_OWORD *)(*(_QWORD *)v64 + 8LL);
    if ( v66 )
    {
      Source1[0] = 0LL;
      Source1[1] = 0LL;
      if ( RtlCompareMemory(Source1, v19, 0x10uLL) != 16 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x1Au,
            (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
            "TxfInitializeTopsStream",
            a2,
            v20);
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3344047);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v62, 3344047LL);
      }
    }
    else
    {
      if ( v72 != 100 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
            "TxfInitializeTopsStream",
            a2,
            v20);
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3344022);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v62, 3344022LL);
      }
      if ( *v18 != 10 || v18[1] != 100 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x18u,
            (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
            "TxfInitializeTopsStream",
            a2,
            v20);
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3344007);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v62, 3344007LL);
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v21 = *(_QWORD **)v64;
    *(_QWORD *)(a2 + 408) = *(_QWORD *)(*(_QWORD *)v64 + 32LL);
    *(_DWORD *)(a2 + 128) |= 2u;
    *(_QWORD *)(a2 + 432) = v21[6];
    KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
    *(_QWORD *)(a2 + 536) = *(_QWORD *)(*(_QWORD *)v64 + 56LL);
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
    *(_QWORD *)(a2 + 440) = *(_QWORD *)(*(_QWORD *)v64 + 56LL);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    *(_QWORD *)(a2 + 688) = *(_QWORD *)(*(_QWORD *)v64 + 40LL);
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    v22 = *(unsigned int *)(a2 + 584);
    if ( *(_DWORD *)(*(_QWORD *)v64 + 4LL) != (_DWORD)v22 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Bu,
          (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          v20);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3344120);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v62, 3344120LL);
    }
  }
  v61 = 0;
  NtfsCleanupAttributeContext(v22, v83);
  memset(v83, 0, 0x58uLL);
  v23 = NtOfsCreateAttributeEx((int)a1, v14, (int)&v75, 128, v6 == 0 ? 2 : 0, 1, a2 + 280);
  v65 = v23;
  if ( v23 )
  {
    if ( !v6 && v23 == -1073741772 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Cu,
          (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3344261);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v62, 3344261LL);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v65, 3344266);
    NtfsRaiseStatusInternal((__int64)a1, v65, 0, v62, 3344266LL);
  }
  v24 = *(_QWORD *)(a2 + 280);
  v70 = v24;
  if ( (*(_DWORD *)(v24 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute((__int64)a1, v24, 0LL, 0);
  if ( (*(_DWORD *)(v24 + 184) & 8) != 0 )
  {
    v61 = 1;
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(v24 + 168),
            (_DWORD *)(*(_QWORD *)(v24 + 168) + 8LL),
            *(_DWORD *)(v24 + 240),
            (PCUNICODE_STRING)(v24 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v83)
      && (*(_DWORD *)(v24 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 3344295, v37, *(_QWORD *)(v24 + 168) + 8LL, *(_QWORD *)(v24 + 168));
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9003307A7LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 3344295);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v24 + 168) + 8, *(_QWORD *)(v24 + 168), 3344295LL);
    }
    NtfsConvertToNonresident((__int64)a1, v14, v83[0], 1, v83);
  }
  NtfsPreloadAllocation((__int64)a1, v24, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  v25 = (struct _CC_FILE_SIZES *)(v24 + 24);
  v26 = *(_QWORD *)(v24 + 24);
  if ( v26 < 0x100000 )
  {
    v38 = *(_QWORD *)(a2 + 16);
    NtfsAddAllocation(
      (__int64)a1,
      0LL,
      v24,
      (*(unsigned int *)(v38 + 464) + v26) >> *(_BYTE *)(v38 + 472),
      ((*(unsigned int *)(v38 + 464) + 0x100000LL) >> *(_BYTE *)(v38 + 472))
    - ((*(unsigned int *)(v38 + 464) + v26) >> *(_BYTE *)(v38 + 472)),
      0,
      0LL);
  }
  v81 = ((v25->AllocationSize.QuadPart + 4095) / 4096) & 0xFFFFFFF8LL;
  v86 = v81;
  Size = v81 >> 3;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v81 >> 3, 0x62547854u);
  *(_QWORD *)(a2 + 312) = PoolWithTag;
  memset(PoolWithTag, 0, Size);
  v28 = ExAllocatePoolWithTag((POOL_TYPE)17, Size, 0x62547854u);
  v29 = v28;
  *(_QWORD *)(a2 + 328) = v28;
  v30 = Size;
  v85 = v28;
  v31 = Size >> 2;
  v78 = Size >> 2;
  if ( Size >> 2 )
  {
    if ( ((unsigned __int8)v28 & 4) != 0 )
    {
      *v28 = -1;
      v78 = --v31;
      if ( !v31 )
        goto LABEL_34;
      v29 = v28 + 1;
      v85 = v28 + 1;
    }
    memset(v29, 0xFFu, 8 * (v31 >> 1));
    v25 = (struct _CC_FILE_SIZES *)(v24 + 24);
    if ( (v31 & 1) != 0 )
      *((_DWORD *)v29 + v31 - 1) = -1;
  }
LABEL_34:
  v32 = ExAllocatePoolWithTag((POOL_TYPE)17, v30, 0x62547854u);
  *(_QWORD *)(a2 + 344) = v32;
  memset(v32, 0, Size);
  v33 = v81;
  *(_DWORD *)(a2 + 304) = v81;
  *(_DWORD *)(a2 + 320) = v33;
  *(_DWORD *)(a2 + 336) = v33;
  *(_DWORD *)(a2 + 300) = v33;
  *(_DWORD *)(a2 + 296) = 0;
  *(_WORD *)(a2 + 352) = -1;
  NtfsCreateInternalAttributeStream((__int64)a1, v24, 0, 8, 0LL, 0LL);
  CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(v24 + 264), 0, 1u);
  *(_QWORD *)(v24 + 32) = v25->AllocationSize.QuadPart;
  NtfsWriteFileSizes((__int64)a1, v24, 0LL, 1, 1, 1);
  NtfsCheckpointCurrentTransaction((__int64)a1);
  if ( v6 )
    CcSetFileSizesEx(*(PFILE_OBJECT *)(*(_QWORD *)(a2 + 288) + 264LL), (PCC_FILE_SIZES)(*(_QWORD *)(a2 + 288) + 24LL));
  CcSetFileSizesEx(*(PFILE_OBJECT *)(v24 + 264), v25);
  v11 = *(LARGE_INTEGER *)(v24 + 40);
  if ( v11.QuadPart != *(_QWORD *)(v24 + 32) )
  {
    FileOffset = *(LARGE_INTEGER *)(v24 + 40);
    v9 = *(_QWORD *)(v24 + 32) - 1LL;
    v69 = (__int64 *)v9;
    StartOffset = v11;
    while ( v11.QuadPart <= v9 )
    {
      v10.QuadPart = v11.QuadPart + 4095;
      EndOffset = v10;
      if ( v10.QuadPart > v9 )
        v10.QuadPart = v9;
      EndOffset = v10;
      CcZeroData(*(PFILE_OBJECT *)(v24 + 264), &StartOffset, &EndOffset, 1u);
      v11.QuadPart = EndOffset.QuadPart + 1;
      StartOffset.QuadPart = EndOffset.QuadPart + 1;
    }
    v69 = (__int64 *)(v9 + 1);
    FsRtlAcquireHeaderMutex(v24 + 104);
    _InterlockedIncrement((volatile signed __int32 *)(v24 + 144));
    if ( (*(_DWORD *)(v70 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -4, 3344477);
    *(_QWORD *)(v70 + 40) = *(_QWORD *)(v70 + 32);
    _InterlockedIncrement((volatile signed __int32 *)(v24 + 144));
    FsRtlReleaseHeaderMutex(v24 + 104);
    v12 = v70;
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v70 + 272) + 16LL),
      &FileOffset,
      (_DWORD)v69 - FileOffset.LowPart,
      &IoStatus);
    if ( IoStatus.Status < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, IoStatus.Status, 3344490);
      NtfsRaiseStatusInternal(
        (__int64)a1,
        IoStatus.Status,
        *(_QWORD *)(v70 + 168) + 8,
        *(_QWORD *)(v70 + 168),
        3344490LL);
    }
    NtfsWriteFileSizes((__int64)a1, v12, 0LL, 1, 1, 1);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v14 = v62;
  }
  v34 = (PVOID *)(v14 + 280);
  if ( *(_QWORD *)(v14 + 280) != a2 )
  {
    if ( a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 36));
      v14 = v62;
    }
    if ( *v34 )
    {
      _InterlockedDecrement((volatile signed __int32 *)*v34 + 9);
      v13 = (__int64)*v34;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v34 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*v34);
      v14 = v62;
    }
    *v34 = (PVOID)a2;
  }
  if ( a1 && a1[5] )
  {
    for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
    {
      v56 = *(_QWORD *)&a1[2 * (unsigned int)j + 10];
      if ( !v56 || v56 == v14 )
      {
        *(_QWORD *)&a1[2 * (unsigned int)j + 10] = v14;
        break;
      }
    }
  }
  else
  {
    NtfsReleasePagingResourcePriv(v13, v14);
    if ( a1 )
    {
      for ( k = 0; k < 2; ++k )
      {
        j = k;
        if ( *(_QWORD *)&a1[2 * k + 10] == v14 )
          *(_QWORD *)&a1[2 * k + 10] = 0LL;
      }
    }
  }
  if ( v61 )
    NtfsCleanupAttributeContext(j, v83);
  if ( Bcb )
    CcUnpinData(Bcb);
}
