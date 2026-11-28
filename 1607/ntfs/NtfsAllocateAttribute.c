/*
 * XREFs of NtfsAllocateAttribute @ 0x1C00A0508
 * Callers:
 *     NtfsCreateNonresidentWithValue @ 0x1C009FB1C (NtfsCreateNonresidentWithValue.c)
 *     NtfsCreateAttribute @ 0x1C00DECE4 (NtfsCreateAttribute.c)
 *     PushIndexRoot @ 0x1C010F670 (PushIndexRoot.c)
 *     NtfsRenameAttributePriv @ 0x1C0178A50 (NtfsRenameAttributePriv.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScbInternal @ 0x1C0006D50 (NtfsSnapshotScbInternal.c)
 *     NtfsConditionallyUpdateQuota @ 0x1C000FA9C (NtfsConditionallyUpdateQuota.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_ @ 0x1C003459C (WPP_SF_.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00A09EC (NtfsCreateAttributeWithAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 *     NtfsAllocateClusters @ 0x1C00E4E8C (NtfsAllocateClusters.c)
 */

char __fastcall NtfsAllocateAttribute(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        char a6,
        unsigned __int8 a7,
        unsigned __int64 a8,
        void **a9)
{
  unsigned int v12; // edx
  __int64 v13; // rax
  unsigned int v14; // eax
  void **v15; // r13
  char v16; // r14
  int v17; // r8d
  int v18; // r8d
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  signed __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rsi
  int v28; // r12d
  __int64 v29; // rcx
  char AttributeWithAllocation; // r12
  __int64 v31; // rdi
  void *v33[11]; // [rsp+30h] [rbp-60h] BYREF
  char v34; // [rsp+90h] [rbp+0h]
  char v35; // [rsp+91h] [rbp+1h]
  int v36; // [rsp+94h] [rbp+4h]
  __int64 v37; // [rsp+98h] [rbp+8h]
  __int64 v38; // [rsp+A0h] [rbp+10h] BYREF
  __int64 v39; // [rsp+A8h] [rbp+18h] BYREF
  __int64 v40; // [rsp+B0h] [rbp+20h]
  int v41[2]; // [rsp+B8h] [rbp+28h]

  *(_QWORD *)v41 = a4;
  v36 = a3;
  v40 = *(_QWORD *)(a2 + 168);
  v38 = *(int *)(*(_QWORD *)(v40 + 88) + 352LL);
  if ( a3 == 128 )
  {
    v12 = *(_DWORD *)(a2 + 436);
    if ( !v12 )
    {
      if ( (a5 & 0x80FF) == 0 )
        goto LABEL_18;
      v13 = *(_QWORD *)(a2 + 176);
      v12 = 16 << *(_DWORD *)(v13 + 480);
      v14 = *(_DWORD *)(v13 + 4760);
      if ( v14 < v12 )
        v12 = v14;
    }
    a8 = -v12 & (a8 + (int)(v12 - 1));
  }
  else if ( a3 == 160 && a2 == *(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_cb6f20781096388ef60900e90788b5c4_Traceguids);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 67184LL);
    NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 67184LL);
  }
LABEL_18:
  v15 = a9;
  if ( a9 )
  {
    v16 = 1;
    v34 = 1;
  }
  else
  {
    v34 = 0;
    v15 = v33;
    if ( !v33 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 67202LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 67202LL);
    }
    memset(v33, 0, sizeof(v33));
    v16 = 1;
  }
  v17 = *(_DWORD *)(a2 + 184);
  if ( (v17 & 0x200) == 0 )
  {
    if ( *(_BYTE *)(a2 + 444) || (*(_DWORD *)(a2 + 496) & 1) != 0 )
      *(_QWORD *)(a2 + 448) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    v18 = v17 & 0x20000;
    if ( v18 && *(__int64 *)(a2 + 32) < 0 )
    {
      v19 = *(_QWORD *)(a2 + 448);
      v20 = v19;
      if ( v19 > 0 )
        v20 = 0LL;
      v21 = *(_QWORD *)(a2 + 40);
      if ( v20 > v21 )
      {
        if ( v19 >= v20 )
        {
          if ( v21 > v20 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v20 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(a2 + 448) = v20;
            }
            else
            {
              v22 = (v20 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v22 < v19 )
                *(_QWORD *)(a2 + 448) = v22;
            }
          }
        }
        else
        {
          *(_QWORD *)(a2 + 448) = v20;
        }
        *(_QWORD *)(a2 + 40) = v20;
      }
    }
    *(_QWORD *)(a2 + 32) = 0LL;
    if ( v18 )
    {
      v23 = *(_QWORD *)(a2 + 448);
      if ( v23 < 0 || *(__int64 *)(a2 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v23 > 0) )
        *(_QWORD *)(a2 + 448) = 0LL;
    }
    *(_QWORD *)(a2 + 40) = 0LL;
  }
  NtfsSnapshotScbInternal((_QWORD *)a1, a2, 1);
  _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x220u);
  v24 = v40;
  v25 = *(_QWORD *)(v40 + 88);
  if ( v40 == *(_QWORD *)(*(_QWORD *)(v25 + 48) + 168LL) )
  {
    v26 = a8;
    if ( a3 == 32 )
      v26 = 0x40000LL;
    a8 = v26;
  }
  v27 = (__int64)(a8 + *(unsigned int *)(v25 + 472)) >> *(_BYTE *)(v25 + 480);
  v39 = v27;
  v37 = v27;
  *(_QWORD *)(a2 + 456) = 0LL;
  if ( a8 )
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 480) + 64LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a2 + 480) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
    v28 = v36;
    NtfsAllocateClusters(a1, *(_QWORD *)(v24 + 88), a2, 0, v36 != 128, v27, 0LL, 0, 0, (__int64)&v39);
    v24 = v40;
    v27 = v39;
    v38 += v39 << *(_BYTE *)(*(_QWORD *)(v40 + 88) + 480LL);
  }
  else
  {
    v28 = v36;
  }
  if ( (*(_DWORD *)(a2 + 496) & 0x80u) != 0 )
    NtfsConditionallyUpdateQuota(a1, v24, (__int64)&v38, a7, 1);
  AttributeWithAllocation = NtfsCreateAttributeWithAllocation(a1, a2, v28, v41[0], a5, a7, v34, v15);
  v35 = AttributeWithAllocation;
  if ( !a6 || AttributeWithAllocation && v27 >= v37 )
  {
    v31 = v37;
  }
  else
  {
    NtfsAddAllocation(a1, v37 - v27, 0, 0LL);
    v31 = v37;
    v27 = v37;
    v39 = v37;
    AttributeWithAllocation = 1;
    v35 = 1;
  }
  if ( !v34 )
    NtfsCleanupAttributeContext(v29, v15);
  if ( !AttributeWithAllocation || v31 > v27 )
    return 0;
  return v16;
}
