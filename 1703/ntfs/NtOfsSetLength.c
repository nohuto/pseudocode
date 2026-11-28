/*
 * XREFs of NtOfsSetLength @ 0x1C00D73F8
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C003CA5C (NtfsSetDesiredStorageClass.c)
 *     NtOfsPutData @ 0x1C00D6EEC (NtOfsPutData.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00E9090 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     EfsEncryptDir @ 0x1C0212754 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02128AC (EfsEncryptFile.c)
 *     SetEfsData @ 0x1C02141D4 (SetEfsData.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C001211C (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00A2E84 (NtfsConvertToNonresident.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsAddAllocation @ 0x1C00DFC48 (NtfsAddAllocation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtOfsSetLength(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // r15
  int v8; // r9d
  __int64 v9; // r10
  __int64 v10; // rax
  int v11; // eax
  __int128 v12; // xmm2
  __int64 v13; // rcx
  struct _CC_FILE_SIZES *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r9
  char v17; // r8
  char v18; // bl
  __int64 v19; // rdx
  __int64 v20; // rdx
  int v21; // ecx
  __int64 v22; // r9
  __int64 v23; // r8
  int v24; // r8d
  __int64 v25; // r15
  __int64 v26; // r8
  int v27; // eax
  __int64 v28; // rdi
  int v29; // ecx
  signed __int64 v30; // rdx
  bool v31; // zf
  signed __int64 v32; // r15
  int v33; // ecx
  int v34; // edx
  signed __int64 v35; // rcx
  bool v36; // zf
  signed __int64 v37; // rdi
  int v38; // ecx
  signed __int64 v39; // rdx
  bool v40; // zf
  signed __int64 v41; // rdi
  __int64 v42; // rdi
  int v43; // edx
  signed __int64 v44; // rcx
  bool v45; // zf
  signed __int64 v46; // r15
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  size_t v48; // [rsp+40h] [rbp-E8h]
  char v49; // [rsp+50h] [rbp-D8h]
  _FILE_OBJECT *v50; // [rsp+60h] [rbp-C8h]
  __int64 v51[12]; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v52; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v53; // [rsp+E0h] [rbp-48h]

  v50 = *(_FILE_OBJECT **)(a2 + 264);
  v6 = *(_QWORD *)(a2 + 168);
  v7 = *(_QWORD *)(a2 + 176);
  v49 = 0;
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
  {
    memset(v51, 0, 0x58uLL);
    v49 = 1;
    LODWORD(v48) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            v6,
            (_DWORD *)(v6 + 8),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            v48,
            (__int64)v51)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2884264, v8, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C02A8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2884264LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2884264LL);
    }
    if ( a3 >= *(unsigned int *)(*(_QWORD *)(a2 + 176) + 352LL) )
    {
      NtfsConvertToNonresident(a1, v6, (int *)v51[0], 0, v51);
      goto LABEL_5;
    }
    v24 = a3;
    if ( (unsigned int)a3 > *(_DWORD *)(a2 + 32) )
      v24 = *(_DWORD *)(a2 + 32);
    LODWORD(Length) = a3 - v24;
    NtfsChangeAttributeValue(a1, v6, v24, 0, Length, 1, 0, 0, 0, (__int64)v51);
    v25 = a2 + 104;
    FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144, v26);
    v27 = *(_DWORD *)(a2 + 184);
    if ( (v27 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= a3 )
      goto LABEL_69;
    v28 = *(_QWORD *)(a2 + 448);
    if ( a3 < v28 )
      v28 = a3;
    if ( v28 <= *(_QWORD *)(a2 + 40) )
    {
LABEL_69:
      *(_QWORD *)(a2 + 32) = a3;
      v33 = *(_DWORD *)(a2 + 184);
      if ( (v33 & 8) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a2 + 184), 4u);
        goto LABEL_95;
      }
      *(_DWORD *)(a2 + 24) = (a3 + 7) & 0xFFFFFFF8;
      if ( *(_QWORD *)(a2 + 40) == 0x7FFFFFFFFFFFFFFFLL )
      {
LABEL_93:
        *(_QWORD *)(a2 + 456) = *(_QWORD *)(a2 + 24);
LABEL_95:
        FsRtlReleaseHeaderMutex(v25, a2 + 144);
        NtfsSetCcFileSizes(v50, (struct _CC_FILE_SIZES *)(a2 + 24));
        v15 = *(_QWORD *)(*(_QWORD *)(a2 + 272) + 24LL);
        *(_QWORD *)(v15 + 40) = a3;
        goto LABEL_151;
      }
      if ( (v33 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2884326LL);
      v34 = *(_DWORD *)(a2 + 184);
      if ( (v34 & 0x20000) != 0 )
      {
        v35 = *(_QWORD *)(a2 + 448);
        if ( v35 < a3 )
        {
          v36 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
          goto LABEL_88;
        }
        if ( *(_QWORD *)(a2 + 40) > a3 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v37 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v37 < v35 )
            {
              if ( (v34 & 0x200) != 0 && v35 != v37 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2884326LL);
              *(_QWORD *)(a2 + 448) = v37;
            }
            goto LABEL_92;
          }
          if ( (v34 & 0x200) == 0 )
            goto LABEL_91;
          v36 = v35 == a3;
LABEL_88:
          if ( !v36 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2884326LL);
LABEL_91:
          *(_QWORD *)(a2 + 448) = a3;
        }
      }
LABEL_92:
      *(_QWORD *)(a2 + 40) = a3;
      goto LABEL_93;
    }
    if ( (v27 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2884315LL);
    v29 = *(_DWORD *)(a2 + 184);
    if ( (v29 & 0x20000) != 0 )
    {
      v30 = *(_QWORD *)(a2 + 448);
      if ( v30 < v28 )
      {
        v31 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        goto LABEL_64;
      }
      if ( *(_QWORD *)(a2 + 40) > v28 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
        {
          if ( v28 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v29 & 0x200) != 0 && v30 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2884315LL);
            *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v32 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v32 < v30 )
            {
              if ( (v29 & 0x200) != 0 && v30 != v32 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2884315LL);
              *(_QWORD *)(a2 + 448) = v32;
            }
            v25 = a2 + 104;
          }
          goto LABEL_68;
        }
        if ( (v29 & 0x200) == 0 )
          goto LABEL_67;
        v31 = v30 == v28;
LABEL_64:
        if ( !v31 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2884315LL);
LABEL_67:
        *(_QWORD *)(a2 + 448) = v28;
      }
    }
LABEL_68:
    *(_QWORD *)(a2 + 40) = v28;
    goto LABEL_69;
  }
LABEL_5:
  v9 = *(_QWORD *)(a2 + 24);
  if ( a3 > v9 )
  {
    v16 = a3;
    v17 = 1;
    if ( a2 == *(_QWORD *)(v7 + 40) )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v7 + 8096), 1u);
      v18 = *(_BYTE *)(v7 + 8072);
      ExReleaseResourceLite((PERESOURCE)(v7 + 8096));
      if ( (v18 & 1) != 0 )
        v19 = *(_QWORD *)(v7 + 1968);
      else
        v19 = (unsigned int)(*(_DWORD *)(v7 + 348) << 7);
      if ( v19 > *(_QWORD *)(v7 + 296) << (*(_BYTE *)(v7 + 480) - 2) )
        v19 = *(_QWORD *)(v7 + 296) << (*(_BYTE *)(v7 + 480) - 2);
      if ( v19 > *(_QWORD *)(v7 + 1968) )
        v19 = *(_QWORD *)(v7 + 1968);
      v9 = *(_QWORD *)(a2 + 24);
      v20 = v9 + v19;
      if ( v20 < a3 )
        v20 = a3;
      if ( v20 > 0x7FFFFFFFFFFF0000LL )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 2884448LL);
        NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 2884448LL);
      }
      v21 = *(_DWORD *)(a2 + 436);
      v22 = v20 + v21 - 1;
    }
    else
    {
      if ( *(_QWORD *)(a2 + 16) )
        goto LABEL_26;
      v21 = *(_DWORD *)(a2 + 436);
      if ( !v21 )
      {
LABEL_25:
        v17 = 0;
LABEL_26:
        NtfsAddAllocation(
          a1,
          (v16 + *(unsigned int *)(*(_QWORD *)(a2 + 176) + 472LL) - v9) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 480LL),
          v17,
          0LL);
        FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144, v23);
        goto LABEL_8;
      }
      v22 = a3 + v21 - 1;
    }
    v16 = -v21 & (unsigned __int64)v22;
    goto LABEL_25;
  }
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144, a3);
  v10 = *(_QWORD *)(a2 + 40);
  if ( a3 < v10 && v10 != 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2884564LL);
    v38 = *(_DWORD *)(a2 + 184);
    if ( (v38 & 0x20000) == 0 )
      goto LABEL_122;
    v39 = *(_QWORD *)(a2 + 448);
    if ( v39 >= a3 )
    {
      if ( *(_QWORD *)(a2 + 40) <= a3 )
      {
LABEL_122:
        *(_QWORD *)(a2 + 40) = a3;
        goto LABEL_7;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v41 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v41 < v39 )
        {
          if ( (v38 & 0x200) != 0 && v39 != v41 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2884564LL);
          *(_QWORD *)(a2 + 448) = v41;
        }
        goto LABEL_122;
      }
      if ( (v38 & 0x200) == 0 )
      {
LABEL_121:
        *(_QWORD *)(a2 + 448) = a3;
        goto LABEL_122;
      }
      v40 = v39 == a3;
    }
    else
    {
      v40 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v40 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2884564LL);
    goto LABEL_121;
  }
LABEL_7:
  if ( *(_BYTE *)(a2 + 444) && a3 < *(_QWORD *)(a2 + 448) )
    *(_QWORD *)(a2 + 448) = a3;
LABEL_8:
  v11 = *(_DWORD *)(a2 + 184);
  if ( (v11 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= a3 )
    goto LABEL_9;
  v42 = *(_QWORD *)(a2 + 448);
  if ( a3 < v42 )
    v42 = a3;
  if ( v42 <= *(_QWORD *)(a2 + 40) )
    goto LABEL_9;
  if ( (v11 & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2884580LL);
  v43 = *(_DWORD *)(a2 + 184);
  if ( (v43 & 0x20000) != 0 )
  {
    v44 = *(_QWORD *)(a2 + 448);
    if ( v44 < v42 )
    {
      v45 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
      goto LABEL_146;
    }
    if ( *(_QWORD *)(a2 + 40) > v42 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v42 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v46 = (v42 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v46 < v44 )
        {
          if ( (v43 & 0x200) != 0 && v44 != v46 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2884580LL);
          *(_QWORD *)(a2 + 448) = v46;
        }
        goto LABEL_150;
      }
      if ( (v43 & 0x200) == 0 )
        goto LABEL_149;
      v45 = v44 == v42;
LABEL_146:
      if ( !v45 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2884580LL);
LABEL_149:
      *(_QWORD *)(a2 + 448) = v42;
    }
  }
LABEL_150:
  *(_QWORD *)(a2 + 40) = v42;
LABEL_9:
  *(_QWORD *)(a2 + 32) = a3;
  FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
  NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
  if ( (*(_DWORD *)(a2 + 496) & 1) != 0 )
  {
    v12 = *(_OWORD *)(a2 + 24);
    v52 = v12;
    v53 = *(_QWORD *)(a2 + 40);
    v13 = *(_QWORD *)(a2 + 176);
    *(_QWORD *)&v52 = v12;
    *(_QWORD *)&v52 = v12 - *(_QWORD *)(v13 + 2016);
    *((_QWORD *)&v52 + 1) = *((_QWORD *)&v12 + 1) - *(_QWORD *)(v13 + 2016);
    v14 = (struct _CC_FILE_SIZES *)&v52;
  }
  else
  {
    v14 = (struct _CC_FILE_SIZES *)(a2 + 24);
  }
  NtfsSetCcFileSizes(v50, v14);
LABEL_151:
  if ( v49 )
    NtfsCleanupAttributeContext(v15, v51);
}
