/*
 * XREFs of NtfsAllocateAttribute @ 0x1C00FAE98
 * Callers:
 *     PushIndexRoot @ 0x1C00E6F1C (PushIndexRoot.c)
 *     NtfsCreateAttribute @ 0x1C00F09FC (NtfsCreateAttribute.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00FC31C (NtfsCreateNonresidentWithValue.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0122A58 (NtfsInitializeDeletedDirectory.c)
 *     NtfsRenameAttributePriv @ 0x1C01ACA44 (NtfsRenameAttributePriv.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScbInternal @ 0x1C000AC50 (NtfsSnapshotScbInternal.c)
 *     NtfsConditionallyUpdateQuota @ 0x1C000E58C (NtfsConditionallyUpdateQuota.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00FB2C8 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 *     NtfsAllocateClusters @ 0x1C010946C (NtfsAllocateClusters.c)
 */

char __fastcall NtfsAllocateAttribute(
        _QWORD *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        char a6,
        unsigned __int8 a7,
        unsigned __int64 a8,
        _QWORD *a9)
{
  __int64 v11; // r13
  unsigned int v12; // edx
  _QWORD *v13; // r12
  char v14; // r14
  int v15; // r8d
  __int64 v16; // rsi
  __int64 v17; // r13
  __int64 v18; // rdx
  __int64 v19; // r15
  char AttributeWithAllocation; // al
  __int64 v21; // rcx
  char v22; // r15
  int v23; // r8d
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  signed __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v30; // rax
  unsigned int v31; // eax
  __int64 v32; // [rsp-20h] [rbp-C0h] BYREF
  _QWORD v33[12]; // [rsp+40h] [rbp-60h] BYREF
  char v34; // [rsp+A0h] [rbp+0h]
  char v35; // [rsp+A1h] [rbp+1h]
  int v36; // [rsp+A4h] [rbp+4h]
  __int64 v37; // [rsp+A8h] [rbp+8h]
  __int64 v38; // [rsp+B0h] [rbp+10h] BYREF
  int v39[2]; // [rsp+B8h] [rbp+18h]
  _QWORD v40[2]; // [rsp+C0h] [rbp+20h] BYREF

  v40[1] = a4;
  v36 = a3;
  *(_QWORD *)v39 = a1;
  v11 = *(_QWORD *)(a2 + 168);
  v37 = v11;
  v38 = *(int *)(*(_QWORD *)(v11 + 88) + 352LL);
  if ( a3 == 128 )
  {
    v12 = *(_DWORD *)(a2 + 436);
    if ( !v12 )
    {
      if ( (a5 & 0x80FF) == 0 )
        goto LABEL_4;
      v30 = *(_QWORD *)(a2 + 176);
      v12 = 16 << *(_DWORD *)(v30 + 480);
      v31 = *(_DWORD *)(v30 + 4808);
      if ( v31 < v12 )
        v12 = v31;
    }
    a8 = -v12 & (a8 + (int)(v12 - 1));
  }
LABEL_4:
  v13 = a9;
  if ( a9 )
  {
    v14 = 1;
    v34 = 1;
  }
  else
  {
    v34 = 0;
    v13 = v33;
    if ( &v32 == (__int64 *)-96LL )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225626LL, 67164LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741670, 0, 0, 67164LL);
    }
    memset(v33, 0, 0x58uLL);
    v14 = 1;
  }
  v15 = *(_DWORD *)(a2 + 184);
  if ( (v15 & 0x200) == 0 )
  {
    if ( *(_BYTE *)(a2 + 444) != 0 || (*(_BYTE *)(a2 + 496) & 1) != 0 )
      *(_QWORD *)(a2 + 448) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    v23 = v15 & 0x20000;
    if ( v23 && *(__int64 *)(a2 + 32) < 0 )
    {
      v24 = *(_QWORD *)(a2 + 448);
      v25 = v24;
      if ( v24 > 0 )
        v25 = 0LL;
      v26 = *(_QWORD *)(a2 + 40);
      if ( v25 > v26 )
      {
        if ( v24 >= v25 )
        {
          if ( v26 > v25 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v25 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(a2 + 448) = v25;
            }
            else
            {
              v27 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v27 < v24 )
                *(_QWORD *)(a2 + 448) = v27;
            }
          }
        }
        else
        {
          *(_QWORD *)(a2 + 448) = v25;
        }
        *(_QWORD *)(a2 + 40) = v25;
      }
    }
    *(_QWORD *)(a2 + 32) = 0LL;
    if ( v23 )
    {
      v28 = *(_QWORD *)(a2 + 448);
      if ( v28 < 0 || *(__int64 *)(a2 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v28 > 0) )
        *(_QWORD *)(a2 + 448) = 0LL;
    }
    *(_QWORD *)(a2 + 40) = 0LL;
  }
  NtfsSnapshotScbInternal(a1, a2, 1);
  _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x220u);
  v16 = (__int64)(a8 + *(unsigned int *)(*(_QWORD *)(v11 + 88) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(v11 + 88) + 480LL);
  v40[0] = v16;
  v17 = v16;
  *(_QWORD *)(a2 + 456) = 0LL;
  v18 = v37;
  if ( a8 )
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 480) + 64LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a2 + 480) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
    v33[10] = v40;
    LOBYTE(v33[9]) = 0;
    LOBYTE(v33[8]) = 0;
    LOBYTE(v33[7]) = 0;
    v33[6] = 0LL;
    v33[5] = v16;
    LOBYTE(v33[4]) = v36 != 128;
    v19 = *(_QWORD *)v39;
    NtfsAllocateClusters(v39[0], *(_QWORD *)(v18 + 88), a2, 0, v36 != 128, v16, 0LL, 0, 0, 0, (__int64)v40);
    v18 = v37;
    v16 = v40[0];
    v38 += v40[0] << *(_BYTE *)(*(_QWORD *)(v37 + 88) + 480LL);
  }
  else
  {
    v19 = *(_QWORD *)v39;
  }
  if ( (*(_DWORD *)(a2 + 496) & 0x80u) != 0 )
    NtfsConditionallyUpdateQuota(v19, v18, (__int64)&v38, a7, 1);
  AttributeWithAllocation = NtfsCreateAttributeWithAllocation(v19, a5, a7, v34, v13);
  v22 = AttributeWithAllocation;
  v35 = AttributeWithAllocation;
  if ( a6 && (!AttributeWithAllocation || v16 < v17) )
  {
    NtfsAddAllocation(v39[0], v17 - v16, 0, 0LL);
    v16 = v17;
    v40[0] = v17;
    v22 = 1;
    v35 = 1;
  }
  if ( !v34 )
    NtfsCleanupAttributeContext(v21, v13);
  if ( !v22 || v17 > v16 )
    return 0;
  return v14;
}
