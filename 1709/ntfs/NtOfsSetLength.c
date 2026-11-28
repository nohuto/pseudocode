/*
 * XREFs of NtOfsSetLength @ 0x1C00F18B4
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C0040ECC (NtfsSetDesiredStorageClass.c)
 *     NtOfsPutData @ 0x1C00F05C8 (NtOfsPutData.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C011A920 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     EfsSetStreamTransition @ 0x1C021EE20 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x1C0221778 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02218D0 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0221C90 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C0223D44 (SetEfsData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsSetCcFileSizes @ 0x1C000E144 (NtfsSetCcFileSizes.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsConvertToNonresident @ 0x1C00FBBA8 (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

int __fastcall NtOfsSetLength(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // r15
  int v8; // r9d
  __int64 v9; // r10
  __int64 v10; // rax
  int v11; // eax
  __int128 v12; // xmm2
  __int64 v13; // rcx
  struct _CC_FILE_SIZES *v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r9
  unsigned __int8 v18; // r8
  int v19; // ecx
  char v20; // bl
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // r9
  unsigned int v24; // eax
  __int64 v25; // r8
  __int64 v26; // r15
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
  int v48; // [rsp+28h] [rbp-100h]
  int v49; // [rsp+30h] [rbp-F8h]
  int v50; // [rsp+38h] [rbp-F0h]
  int v51; // [rsp+40h] [rbp-E8h]
  char v52; // [rsp+50h] [rbp-D8h]
  _FILE_OBJECT *v53; // [rsp+60h] [rbp-C8h]
  _QWORD v54[12]; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v55; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v56; // [rsp+E0h] [rbp-48h]

  v53 = *(_FILE_OBJECT **)(a2 + 264);
  v6 = *(_QWORD *)(a2 + 168);
  v7 = *(_QWORD *)(a2 + 176);
  v52 = 0;
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
  {
    memset(v54, 0, 0x58uLL);
    v52 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            v6,
            (_DWORD *)(v6 + 8),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v54)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2884264, v8, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C02A8LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2884264LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2884264LL);
    }
    if ( a3 >= *(unsigned int *)(*(_QWORD *)(a2 + 176) + 352LL) )
    {
      NtfsConvertToNonresident(a1, v6, (__int64)v54);
      goto LABEL_5;
    }
    v24 = *(_DWORD *)(a2 + 32);
    v25 = (unsigned int)a3;
    if ( (unsigned int)a3 > v24 )
      v25 = v24;
    LOBYTE(v51) = 0;
    LOBYTE(v50) = 0;
    LOBYTE(v49) = 0;
    LOBYTE(v48) = 1;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, v6, v25, 0LL, a3 - v25, v48, v49, v50, v51, v54);
    v26 = a2 + 104;
    FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
    v27 = *(_DWORD *)(a2 + 184);
    if ( (v27 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= a3 )
      goto LABEL_68;
    v28 = *(_QWORD *)(a2 + 448);
    if ( a3 < v28 )
      v28 = a3;
    if ( v28 <= *(_QWORD *)(a2 + 40) )
    {
LABEL_68:
      *(_QWORD *)(a2 + 32) = a3;
      v33 = *(_DWORD *)(a2 + 184);
      if ( (v33 & 8) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a2 + 184), 4u);
        goto LABEL_94;
      }
      *(_DWORD *)(a2 + 24) = (a3 + 7) & 0xFFFFFFF8;
      if ( *(_QWORD *)(a2 + 40) == 0x7FFFFFFFFFFFFFFFLL )
      {
LABEL_92:
        *(_QWORD *)(a2 + 456) = *(_QWORD *)(a2 + 24);
LABEL_94:
        FsRtlReleaseHeaderMutex(v26, a2 + 144);
        NtfsSetCcFileSizes(v53, a2, (struct _CC_FILE_SIZES *)(a2 + 24));
        v15 = *(_QWORD *)(a2 + 272);
        v16 = *(_QWORD *)(v15 + 24);
        *(_QWORD *)(v16 + 40) = a3;
        goto LABEL_151;
      }
      if ( (v33 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2884326LL);
      v34 = *(_DWORD *)(a2 + 184);
      if ( (v34 & 0x20000) != 0 )
      {
        v35 = *(_QWORD *)(a2 + 448);
        if ( v35 < a3 )
        {
          v36 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
          goto LABEL_87;
        }
        if ( *(_QWORD *)(a2 + 40) > a3 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v37 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v37 < v35 )
            {
              if ( (v34 & 0x200) != 0 && v35 != v37 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884326LL);
              *(_QWORD *)(a2 + 448) = v37;
            }
            goto LABEL_91;
          }
          if ( (v34 & 0x200) == 0 )
            goto LABEL_90;
          v36 = v35 == a3;
LABEL_87:
          if ( !v36 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884326LL);
LABEL_90:
          *(_QWORD *)(a2 + 448) = a3;
        }
      }
LABEL_91:
      *(_QWORD *)(a2 + 40) = a3;
      goto LABEL_92;
    }
    if ( (v27 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2884315LL);
    v29 = *(_DWORD *)(a2 + 184);
    if ( (v29 & 0x20000) != 0 )
    {
      v30 = *(_QWORD *)(a2 + 448);
      if ( v30 < v28 )
      {
        v31 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        goto LABEL_63;
      }
      if ( *(_QWORD *)(a2 + 40) > v28 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
        {
          if ( v28 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v29 & 0x200) != 0 && v30 != 0x7FFFFFFFFFFFFFFFLL && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884315LL);
            *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v32 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v32 < v30 )
            {
              if ( (v29 & 0x200) != 0 && v30 != v32 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884315LL);
              *(_QWORD *)(a2 + 448) = v32;
            }
            v26 = a2 + 104;
          }
          goto LABEL_67;
        }
        if ( (v29 & 0x200) == 0 )
          goto LABEL_66;
        v31 = v30 == v28;
LABEL_63:
        if ( !v31 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884315LL);
LABEL_66:
        *(_QWORD *)(a2 + 448) = v28;
      }
    }
LABEL_67:
    *(_QWORD *)(a2 + 40) = v28;
    goto LABEL_68;
  }
LABEL_5:
  v9 = *(_QWORD *)(a2 + 24);
  if ( a3 > v9 )
  {
    v17 = a3;
    v18 = 1;
    if ( a2 == *(_QWORD *)(v7 + 40) )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v7 + 8032), 1u);
      v20 = *(_BYTE *)(v7 + 8008);
      ExReleaseResourceLite((PERESOURCE)(v7 + 8032));
      if ( (v20 & 1) != 0 )
        v21 = *(_QWORD *)(v7 + 1968);
      else
        v21 = (unsigned int)(*(_DWORD *)(v7 + 348) << 7);
      if ( v21 > *(_QWORD *)(v7 + 296) << (*(_BYTE *)(v7 + 480) - 2) )
        v21 = *(_QWORD *)(v7 + 296) << (*(_BYTE *)(v7 + 480) - 2);
      if ( v21 > *(_QWORD *)(v7 + 1968) )
        v21 = *(_QWORD *)(v7 + 1968);
      v9 = *(_QWORD *)(a2 + 24);
      v22 = v9 + v21;
      if ( v22 < a3 )
        v22 = a3;
      if ( v22 > 0x7FFFFFFFFFFF0000LL )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 2884450LL);
        NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 2884450LL);
      }
      v19 = *(_DWORD *)(a2 + 436);
      v23 = v22 + v19 - 1;
    }
    else
    {
      if ( *(_QWORD *)(a2 + 16) )
      {
LABEL_17:
        NtfsAddAllocation(
          a1,
          (v17 + *(unsigned int *)(*(_QWORD *)(a2 + 176) + 472LL) - v9) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 480LL),
          v18,
          0LL);
        FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
        goto LABEL_8;
      }
      v19 = *(_DWORD *)(a2 + 436);
      if ( !v19 )
      {
LABEL_16:
        v18 = 0;
        goto LABEL_17;
      }
      v23 = a3 + v19 - 1;
    }
    v17 = -v19 & (unsigned __int64)v23;
    goto LABEL_16;
  }
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  v10 = *(_QWORD *)(a2 + 40);
  if ( a3 < v10 && v10 != 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2884566LL);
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
          if ( (v38 & 0x200) != 0 && v39 != v41 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884566LL);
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
    if ( !v40 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884566LL);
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
  if ( (v11 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2884582LL);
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
          if ( (v43 & 0x200) != 0 && v44 != v46 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884582LL);
          *(_QWORD *)(a2 + 448) = v46;
        }
        goto LABEL_150;
      }
      if ( (v43 & 0x200) == 0 )
        goto LABEL_149;
      v45 = v44 == v42;
LABEL_146:
      if ( !v45 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2884582LL);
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
    v55 = v12;
    v56 = *(_QWORD *)(a2 + 40);
    v13 = *(_QWORD *)(a2 + 176);
    *(_QWORD *)&v55 = v12;
    *(_QWORD *)&v55 = v12 - *(_QWORD *)(v13 + 2016);
    *((_QWORD *)&v55 + 1) = *((_QWORD *)&v12 + 1) - *(_QWORD *)(v13 + 2016);
    v14 = (struct _CC_FILE_SIZES *)&v55;
  }
  else
  {
    v14 = (struct _CC_FILE_SIZES *)(a2 + 24);
  }
  LODWORD(v15) = NtfsSetCcFileSizes(v53, a2, v14);
LABEL_151:
  if ( v52 )
    LODWORD(v15) = NtfsCleanupAttributeContext(v16, v54);
  return v15;
}
