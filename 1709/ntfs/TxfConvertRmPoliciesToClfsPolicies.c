/*
 * XREFs of TxfConvertRmPoliciesToClfsPolicies @ 0x1C012882C
 * Callers:
 *     TxfStartRm @ 0x1C01267D0 (TxfStartRm.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfUpdateTopsExceptionFilter @ 0x1C0053190 (TxfUpdateTopsExceptionFilter.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0123FEC (TxfUpdateTopsMetadataStream.c)
 *     TxfScaleLogSize @ 0x1C01290B0 (TxfScaleLogSize.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall TxfConvertRmPoliciesToClfsPolicies(__int64 a1, __int64 a2, int *a3)
{
  NTSTATUS v6; // ebx
  unsigned __int64 v7; // rcx
  unsigned int v8; // eax
  ULONG v9; // eax
  unsigned int v10; // eax
  ULONG v11; // eax
  int v12; // r8d
  __int64 v13; // r8
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  unsigned int v19; // ecx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  int v25; // ecx
  int v26; // edx
  __int16 *v27; // r8
  ULONG *p_Containers; // rdx
  int *v29; // rcx
  int *v30; // rax
  __int16 v32; // [rsp+94h] [rbp-A4h] BYREF
  ULONG Containers; // [rsp+98h] [rbp-A0h] BYREF
  int v34; // [rsp+9Ch] [rbp-9Ch] BYREF
  int v35; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v36; // [rsp+A4h] [rbp-94h] BYREF
  unsigned int v37; // [rsp+ACh] [rbp-8Ch] BYREF
  _QWORD v38[2]; // [rsp+B0h] [rbp-88h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-78h]
  int *v40; // [rsp+C8h] [rbp-70h]
  __int64 v41; // [rsp+D0h] [rbp-68h]
  int *v42; // [rsp+D8h] [rbp-60h]
  _CLFS_MGMT_POLICY Policy; // [rsp+E0h] [rbp-58h] BYREF

  v38[1] = a1;
  v41 = a2;
  v42 = a3;
  v40 = a3;
  v37 = 10485760;
  v38[0] = 20LL;
  v6 = TxfScaleLogSize(a2, &v37, v38);
  if ( v6 )
    return (unsigned int)v6;
  LODWORD(v7) = v37;
  v39 = v37;
  if ( (*a3 & 4) != 0 )
  {
    v7 = *((_QWORD *)a3 + 1);
    if ( v7 < 0x40000 )
    {
      v6 = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return (unsigned int)v6;
      v13 = 2647812LL;
      goto LABEL_34;
    }
    v39 = *((_QWORD *)a3 + 1);
  }
  Policy.PolicyFlags = 0;
  Policy.Version = 1;
  Policy.LengthInBytes = 24;
  Policy.PolicyType = ClfsMgmtPolicyNewContainerSize;
  Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = (unsigned int)v7;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v6 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v6 == -1072037868 )
    v6 = 0;
  if ( v6 >= 0 )
  {
    v35 = -1;
    if ( (*a3 & 1) != 0 )
    {
      v8 = a3[5];
      if ( v8 < 2 )
      {
        v6 = -1073741811;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return (unsigned int)v6;
        v13 = 2647861LL;
        goto LABEL_34;
      }
    }
    else
    {
      v8 = -1;
      if ( (*a3 & 0x40) != 0 )
        v8 = 0;
    }
    v35 = v8;
    Policy.PolicyFlags = 0;
    Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
    Policy.Version = 1;
    Policy.LengthInBytes = 24;
    Policy.PolicyType = ClfsMgmtPolicyMaximumSize;
    if ( v8 == -1 )
    {
      v9 = v38[0];
    }
    else
    {
      v9 = v35;
      if ( !v35 )
        v9 = -1;
    }
    Policy.PolicyParameters.MaximumSize.Containers = v9;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v6 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v6 == -1072037868 )
      v6 = 0;
    if ( v6 >= 0 )
    {
      v34 = -1;
      if ( (*a3 & 2) != 0 )
      {
        v10 = a3[4];
        if ( v10 < 2 )
        {
          v6 = -1073741811;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return (unsigned int)v6;
          v13 = 2647940LL;
          goto LABEL_34;
        }
      }
      else
      {
        v10 = -1;
        if ( (*a3 & 0x80u) != 0 )
          v10 = 0;
      }
      v34 = v10;
      Policy.PolicyFlags = 0;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyMinimumSize;
      v11 = 2;
      if ( v34 != -1 )
        v11 = v34;
      Policy.PolicyParameters.MaximumSize.Containers = v11;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v6 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( v6 == -1072037868 )
        v6 = 0;
      if ( v6 >= 0 )
      {
        Policy.PolicyFlags = 0;
        Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
        Policy.Version = 1;
        Policy.LengthInBytes = 24;
        Policy.PolicyType = ClfsMgmtPolicyGrowthRate;
        if ( (*a3 & 8) != 0 )
        {
          Policy.PolicyParameters.MaximumSize.Containers = a3[6];
          Containers = Policy.PolicyParameters.MaximumSize.Containers;
        }
        else if ( (*a3 & 0x10) != 0 )
        {
          Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage = a3[6];
          Containers = Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage | 0x80000000;
        }
        else
        {
          Policy.PolicyParameters.MaximumSize.Containers = 2;
          Containers = -1;
        }
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v6 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( v6 == -1072037868 )
          v6 = 0;
        if ( v6 >= 0 )
        {
          v32 = -1;
          if ( (*a3 & 0x20) != 0 )
          {
            v19 = a3[7];
            if ( v19 <= 0x64 )
              v32 = a3[7];
            if ( v32 != -1 )
            {
              Policy.PolicyFlags = 0;
              Policy.Version = 1;
              Policy.LengthInBytes = 24;
              Policy.PolicyType = ClfsMgmtPolicyAutoShrink;
              Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v19;
              NtfsPurgeFileRecordCache(a1);
              *(_DWORD *)(a1 + 4) |= 0x200u;
              v6 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
              *(_DWORD *)(a1 + 4) &= ~0x200u;
              if ( v6 == -1072037868 )
                v6 = 0;
              if ( v6 < 0 )
              {
                if ( v6 == -1073741801
                  || (v20 = (unsigned int)(v6 + 1073741697), (unsigned int)v20 <= 0x22)
                  && (v21 = 0x408000001LL, _bittest64(&v21, v20)) )
                {
                  ++*((_DWORD *)TxfData + 3);
                }
                else if ( v6 == -1072037845
                       || v6 == -1073741202
                       || v6 == -1073741435
                       || v6 == -1073741496
                       || (v22 = (unsigned int)(v6 + 1073741667), (unsigned int)v22 <= 0x23)
                       && (v23 = 0x800000041LL, _bittest64(&v23, v22))
                       || (unsigned int)(v6 + 1073741811) <= 0x15 && (v24 = 2097219, _bittest(&v24, v6 + 1073741811))
                       || v6 == -2147483626
                       || v6 == -1072037841 )
                {
                  ++*((_DWORD *)TxfData + 4);
                }
                return (unsigned int)v6;
              }
            }
          }
          v12 = *a3;
          if ( (*a3 & 0x800) == 0 )
            return (unsigned int)v6;
          v25 = 0;
          v26 = 0;
          v36 = 0LL;
          if ( (v12 & 0x3000) != 0x3000 )
          {
            if ( (v12 & 0x1000) != 0 )
            {
              v25 = 4;
              v26 = 8;
              v36 = 0x400000008LL;
            }
            if ( (v12 & 0x2000) != 0 )
            {
              HIDWORD(v36) = v25 | 8;
              LODWORD(v36) = v26 | 4;
            }
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 288), 0);
            v27 = &v32;
            if ( v32 == -1 )
              v27 = 0LL;
            p_Containers = &Containers;
            if ( Containers == -1 )
              p_Containers = 0LL;
            v29 = &v34;
            if ( v34 == -1 )
              v29 = 0LL;
            v30 = &v35;
            if ( v35 == -1 )
              v30 = 0LL;
            TxfUpdateTopsMetadataStream(
              a1,
              *(_QWORD *)(a2 + 288),
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              v30,
              v29,
              p_Containers,
              v27,
              (_WORD *)(((unsigned __int64)v40 + 38) & -(__int64)((*a3 & 0x400) != 0)),
              (_DWORD *)&v36 + 1,
              &v36);
            NtfsCheckpointCurrentTransaction(a1);
            *(_DWORD *)(a1 + 4) |= 0x400u;
            NtfsCleanupIrpContext(a1, 0LL);
            v6 = 0;
            *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
            return (unsigned int)v6;
          }
          v6 = -1073741811;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return (unsigned int)v6;
          v13 = 2648118LL;
LABEL_34:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v13);
          return (unsigned int)v6;
        }
      }
    }
  }
  if ( v6 == -1073741801
    || (v14 = (unsigned int)(v6 + 1073741697), (unsigned int)v14 <= 0x22)
    && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( v6 == -1072037845
         || v6 == -1073741202
         || v6 == -1073741435
         || v6 == -1073741496
         || (v16 = (unsigned int)(v6 + 1073741667), (unsigned int)v16 <= 0x23)
         && (v17 = 0x800000041LL, _bittest64(&v17, v16))
         || (unsigned int)(v6 + 1073741811) <= 0x15 && (v18 = 2097219, _bittest(&v18, v6 + 1073741811))
         || v6 == -2147483626
         || v6 == -1072037841 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
  return (unsigned int)v6;
}
