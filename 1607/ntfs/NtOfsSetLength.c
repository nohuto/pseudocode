/*
 * XREFs of NtOfsSetLength @ 0x1C00E8FC8
 * Callers:
 *     NtOfsPutData @ 0x1C00E98EC (NtOfsPutData.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C010C3F4 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     EfsEncryptDir @ 0x1C0206F2C (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C0207078 (EfsEncryptFile.c)
 *     SetEfsData @ 0x1C020899C (SetEfsData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsSetCcFileSizes @ 0x1C0010B94 (NtfsSetCcFileSizes.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtOfsSetLength(__int64 a1, __int64 a2, __int64 a3)
{
  _FILE_OBJECT *v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // r15
  int v9; // r9d
  int v10; // r8d
  __int64 v11; // r15
  int v12; // eax
  __int64 v13; // rdi
  int v14; // ecx
  signed __int64 v15; // rdx
  bool v16; // zf
  signed __int64 v17; // r15
  int v18; // ecx
  int v19; // edx
  signed __int64 v20; // rcx
  bool v21; // zf
  signed __int64 v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // r9
  unsigned __int64 v25; // r8
  char v26; // al
  char v27; // bl
  __int64 v28; // rdx
  __int64 v29; // rdx
  int v30; // ecx
  char v31; // r10
  __int64 v32; // rax
  int v33; // ecx
  signed __int64 v34; // rdx
  bool v35; // zf
  signed __int64 v36; // rdi
  int v37; // eax
  __int64 v38; // rdi
  int v39; // edx
  signed __int64 v40; // rcx
  bool v41; // zf
  signed __int64 v42; // r15
  __int128 v43; // xmm0
  __int64 v44; // rcx
  struct _CC_FILE_SIZES *v45; // rdx
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  int v47; // [rsp+38h] [rbp-F0h]
  size_t v48; // [rsp+40h] [rbp-E8h]
  char v49; // [rsp+50h] [rbp-D8h]
  _FILE_OBJECT *v50; // [rsp+60h] [rbp-C8h]
  __int64 v51[12]; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v52; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v53; // [rsp+E0h] [rbp-48h]

  v6 = *(_FILE_OBJECT **)(a2 + 264);
  v50 = v6;
  v7 = *(_QWORD *)(a2 + 168);
  v8 = *(_QWORD *)(a2 + 176);
  v49 = 0;
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
  {
    memset(v51, 0, 0x58uLL);
    v49 = 1;
    LODWORD(v48) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            v7,
            (_DWORD *)(v7 + 8),
            *(_DWORD *)(a2 + 240),
            (const UNICODE_STRING *)(a2 + 248),
            0LL,
            0,
            0LL,
            v48,
            (__int64)v51)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2884264, v9, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C02A8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2884264LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2884264LL);
    }
    if ( a3 >= *(unsigned int *)(*(_QWORD *)(a2 + 176) + 352LL) )
    {
      NtfsConvertToNonresident(a1, v7, v51[0], 0, v51);
      goto LABEL_71;
    }
    v10 = a3;
    if ( (unsigned int)a3 > *(_DWORD *)(a2 + 32) )
      v10 = *(_DWORD *)(a2 + 32);
    LOBYTE(v47) = 0;
    LODWORD(Length) = a3 - v10;
    NtfsChangeAttributeValue(a1, v7, Length, 1, 0, v47, 0, (__int64)v51);
    v11 = a2 + 104;
    FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
    v12 = *(_DWORD *)(a2 + 184);
    if ( (v12 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= a3 )
      goto LABEL_44;
    v13 = *(_QWORD *)(a2 + 448);
    if ( a3 < v13 )
      v13 = a3;
    if ( v13 <= *(_QWORD *)(a2 + 40) )
    {
LABEL_44:
      *(_QWORD *)(a2 + 32) = a3;
      v18 = *(_DWORD *)(a2 + 184);
      if ( (v18 & 8) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a2 + 184), 4u);
        goto LABEL_70;
      }
      *(_DWORD *)(a2 + 24) = (a3 + 7) & 0xFFFFFFF8;
      if ( *(_QWORD *)(a2 + 40) == 0x7FFFFFFFFFFFFFFFLL )
      {
LABEL_68:
        *(_QWORD *)(a2 + 456) = *(_QWORD *)(a2 + 24);
LABEL_70:
        FsRtlReleaseHeaderMutex(v11, a2 + 144);
        NtfsSetCcFileSizes(v50, (struct _CC_FILE_SIZES *)(a2 + 24));
        v23 = *(_QWORD *)(*(_QWORD *)(a2 + 272) + 24LL);
        *(_QWORD *)(v23 + 40) = a3;
        goto LABEL_153;
      }
      if ( (v18 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2884326LL);
      v19 = *(_DWORD *)(a2 + 184);
      if ( (v19 & 0x20000) != 0 )
      {
        v20 = *(_QWORD *)(a2 + 448);
        if ( v20 < a3 )
        {
          v21 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
          goto LABEL_63;
        }
        if ( *(_QWORD *)(a2 + 40) > a3 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v22 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v22 < v20 )
            {
              if ( (v19 & 0x200) != 0 && v20 != v22 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2884326LL);
              *(_QWORD *)(a2 + 448) = v22;
            }
            goto LABEL_67;
          }
          if ( (v19 & 0x200) == 0 )
            goto LABEL_66;
          v21 = v20 == a3;
LABEL_63:
          if ( !v21 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2884326LL);
LABEL_66:
          *(_QWORD *)(a2 + 448) = a3;
        }
      }
LABEL_67:
      *(_QWORD *)(a2 + 40) = a3;
      goto LABEL_68;
    }
    if ( (v12 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2884315LL);
    v14 = *(_DWORD *)(a2 + 184);
    if ( (v14 & 0x20000) != 0 )
    {
      v15 = *(_QWORD *)(a2 + 448);
      if ( v15 < v13 )
      {
        v16 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        goto LABEL_39;
      }
      if ( *(_QWORD *)(a2 + 40) > v13 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
        {
          if ( v13 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v14 & 0x200) != 0 && v15 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2884315LL);
            *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v17 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v17 < v15 )
            {
              if ( (v14 & 0x200) != 0 && v15 != v17 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2884315LL);
              *(_QWORD *)(a2 + 448) = v17;
            }
            v11 = a2 + 104;
          }
          goto LABEL_43;
        }
        if ( (v14 & 0x200) == 0 )
          goto LABEL_42;
        v16 = v15 == v13;
LABEL_39:
        if ( !v16 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2884315LL);
LABEL_42:
        *(_QWORD *)(a2 + 448) = v13;
      }
    }
LABEL_43:
    *(_QWORD *)(a2 + 40) = v13;
    goto LABEL_44;
  }
LABEL_71:
  v24 = *(_QWORD *)(a2 + 24);
  if ( a3 > v24 )
  {
    v25 = a3;
    v26 = 1;
    if ( a2 == *(_QWORD *)(v8 + 40) )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v8 + 8032), 1u);
      v27 = *(_BYTE *)(v8 + 8008);
      ExReleaseResourceLite((PERESOURCE)(v8 + 8032));
      if ( (v27 & 1) != 0 )
        v28 = *(_QWORD *)(v8 + 1920);
      else
        v28 = (unsigned int)(*(_DWORD *)(v8 + 348) << 7);
      if ( v28 > *(_QWORD *)(v8 + 296) << (*(_BYTE *)(v8 + 480) - 2) )
        v28 = *(_QWORD *)(v8 + 296) << (*(_BYTE *)(v8 + 480) - 2);
      if ( v28 > *(_QWORD *)(v8 + 1920) )
        v28 = *(_QWORD *)(v8 + 1920);
      v24 = *(_QWORD *)(a2 + 24);
      v29 = v24 + v28;
      if ( v29 < a3 )
        v29 = a3;
      if ( v29 > 0x7FFFFFFFFFFF0000LL )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 2884448LL);
        NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 2884448LL);
      }
      v25 = -*(_DWORD *)(a2 + 436) & (unsigned __int64)(v29 + *(_DWORD *)(a2 + 436) - 1);
    }
    else
    {
      if ( !*(_QWORD *)(a2 + 16) )
      {
        v30 = *(_DWORD *)(a2 + 436);
        if ( v30 )
          v25 = -v30 & (unsigned __int64)(a3 + v30 - 1);
        v26 = 0;
      }
      if ( v26 )
      {
        v31 = 1;
LABEL_94:
        NtfsAddAllocation(
          a1,
          v6,
          a2,
          (*(unsigned int *)(*(_QWORD *)(a2 + 176) + 472LL) + v24) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 480LL),
          (__int64)(v25 + *(unsigned int *)(*(_QWORD *)(a2 + 176) + 472LL) - v24) >> *(_BYTE *)(*(_QWORD *)(a2 + 176)
                                                                                              + 480LL),
          v31,
          0LL);
        FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
        goto LABEL_122;
      }
    }
    v31 = 0;
    goto LABEL_94;
  }
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  v32 = *(_QWORD *)(a2 + 40);
  if ( a3 < v32 && v32 != 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2884564LL);
    v33 = *(_DWORD *)(a2 + 184);
    if ( (v33 & 0x20000) == 0 )
      goto LABEL_118;
    v34 = *(_QWORD *)(a2 + 448);
    if ( v34 >= a3 )
    {
      if ( *(_QWORD *)(a2 + 40) <= a3 )
      {
LABEL_118:
        *(_QWORD *)(a2 + 40) = a3;
        goto LABEL_119;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v36 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v36 < v34 )
        {
          if ( (v33 & 0x200) != 0 && v34 != v36 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2884564LL);
          *(_QWORD *)(a2 + 448) = v36;
        }
        goto LABEL_118;
      }
      if ( (v33 & 0x200) == 0 )
      {
LABEL_117:
        *(_QWORD *)(a2 + 448) = a3;
        goto LABEL_118;
      }
      v35 = v34 == a3;
    }
    else
    {
      v35 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v35 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2884564LL);
    goto LABEL_117;
  }
LABEL_119:
  if ( *(_BYTE *)(a2 + 444) && a3 < *(_QWORD *)(a2 + 448) )
    *(_QWORD *)(a2 + 448) = a3;
LABEL_122:
  v37 = *(_DWORD *)(a2 + 184);
  if ( (v37 & 0x20000) == 0 || *(_QWORD *)(a2 + 32) >= a3 )
    goto LABEL_149;
  v38 = *(_QWORD *)(a2 + 448);
  if ( a3 < v38 )
    v38 = a3;
  if ( v38 <= *(_QWORD *)(a2 + 40) )
    goto LABEL_149;
  if ( (v37 & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2884580LL);
  v39 = *(_DWORD *)(a2 + 184);
  if ( (v39 & 0x20000) != 0 )
  {
    v40 = *(_QWORD *)(a2 + 448);
    if ( v40 < v38 )
    {
      v41 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
      goto LABEL_144;
    }
    if ( *(_QWORD *)(a2 + 40) > v38 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v38 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v42 = (v38 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v42 < v40 )
        {
          if ( (v39 & 0x200) != 0 && v40 != v42 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2884580LL);
          *(_QWORD *)(a2 + 448) = v42;
        }
        goto LABEL_148;
      }
      if ( (v39 & 0x200) == 0 )
        goto LABEL_147;
      v41 = v40 == v38;
LABEL_144:
      if ( !v41 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2884580LL);
LABEL_147:
      *(_QWORD *)(a2 + 448) = v38;
    }
  }
LABEL_148:
  *(_QWORD *)(a2 + 40) = v38;
LABEL_149:
  *(_QWORD *)(a2 + 32) = a3;
  FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
  NtfsWriteFileSizes(a1, 1, 1);
  if ( (*(_DWORD *)(a2 + 496) & 1) != 0 )
  {
    v43 = *(_OWORD *)(a2 + 24);
    v52 = v43;
    v53 = *(_QWORD *)(a2 + 40);
    v44 = *(_QWORD *)(a2 + 176);
    *(_QWORD *)&v52 = v43;
    *(_QWORD *)&v52 = v43 - *(_QWORD *)(v44 + 1968);
    *((_QWORD *)&v52 + 1) = *((_QWORD *)&v43 + 1) - *(_QWORD *)(v44 + 1968);
    v45 = (struct _CC_FILE_SIZES *)&v52;
  }
  else
  {
    v45 = (struct _CC_FILE_SIZES *)(a2 + 24);
  }
  NtfsSetCcFileSizes(v50, v45);
LABEL_153:
  if ( v49 )
    NtfsCleanupAttributeContext(v23, v51);
}
