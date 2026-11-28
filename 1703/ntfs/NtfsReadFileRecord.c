/*
 * XREFs of NtfsReadFileRecord @ 0x1C00BBE50
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00A569C (NtfsCreateAttributeWithAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsSetBitmapBits @ 0x1C01BF0E8 (NtfsSetBitmapBits.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pqqt @ 0x1C0041388 (Template_pqqt.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadMftRecord @ 0x1C00BC000 (NtfsReadMftRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01A2B74 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01C68FC (NtfsGetIndexEntryValueFromHint.c)
 */

PVOID __fastcall NtfsReadFileRecord(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4,
        _DWORD *a5,
        PVOID *a6,
        PVOID *a7,
        _QWORD *a8)
{
  int *v8; // rsi
  int v12; // eax
  int v13; // ecx
  PVOID *v14; // rdx
  __int16 v15; // ax
  PVOID result; // rax
  int v17; // eax
  __int64 v18; // r12
  PVOID v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  int v22; // eax
  int v23; // r12d
  __int128 *v24; // rax
  const GUID *v25; // r8
  __int128 *ActivityIdThread; // rax
  int v27; // edx
  int v28; // r9d
  PVOID v29; // rdi
  __int64 v30; // rsi
  int v31; // edx
  int v32; // r9d
  PVOID v33; // rdi
  __int64 v34; // rsi
  int v35; // [rsp+28h] [rbp-A1h]
  int v36; // [rsp+28h] [rbp-A1h]
  int v37; // [rsp+28h] [rbp-A1h]
  char v38; // [rsp+40h] [rbp-89h] BYREF
  char v39; // [rsp+41h] [rbp-88h] BYREF
  char v40; // [rsp+42h] [rbp-87h] BYREF
  char v41; // [rsp+43h] [rbp-86h] BYREF
  __int64 v42; // [rsp+48h] [rbp-81h] BYREF
  __int16 v43[2]; // [rsp+50h] [rbp-79h] BYREF
  __int16 v44; // [rsp+54h] [rbp-75h] BYREF
  __int64 v45; // [rsp+58h] [rbp-71h] BYREF
  PVOID P; // [rsp+60h] [rbp-69h] BYREF
  __int64 v47; // [rsp+68h] [rbp-61h] BYREF
  PVOID v48; // [rsp+70h] [rbp-59h] BYREF
  __int64 v49; // [rsp+78h] [rbp-51h] BYREF
  int v50; // [rsp+80h] [rbp-49h] BYREF
  __int64 v51; // [rsp+88h] [rbp-41h]
  __int64 v52; // [rsp+90h] [rbp-39h]
  const GUID *v53; // [rsp+A0h] [rbp-29h]
  __int128 v54; // [rsp+A8h] [rbp-21h] BYREF

  LODWORD(v8) = (_DWORD)a5;
  v42 = (__int64)a6;
  if ( !a5 || !*a5 )
  {
    v50 = 3;
    v8 = &v50;
    v51 = 0LL;
    v52 = a3;
  }
  v12 = *(_DWORD *)(a1 + 256);
  v13 = *a4;
  if ( !v12 )
    goto LABEL_4;
  v17 = v12 - 1;
  if ( !v17 )
    goto LABEL_10;
  v21 = v17 - 1;
  if ( !v21 )
    goto LABEL_66;
  v22 = v21 - 1;
  if ( !v22 )
    goto LABEL_67;
  if ( v22 != 1 )
  {
LABEL_4:
    NtfsReadMftRecord(a1, a2, (int)a4, a3 + 8, 1, a6, a7);
    if ( (*((_BYTE *)*a7 + 22) & 1) == 0 )
    {
      if ( *(_QWORD *)v42 )
      {
        CcUnpinData(*(PVOID *)v42);
        *(_QWORD *)v42 = 0LL;
      }
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (_DWORD)v8,
                               (unsigned int)&v42,
                               (unsigned int)&v39,
                               (__int64)&P,
                               (__int64)v43,
                               (__int64)&v38) )
      {
        NtfsAttachCorruptionSimple(a1, 2, 2, 1507536, 0, v36);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x89001700D0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1507536LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1507536LL);
      }
      v29 = P;
      v30 = v42;
      NtfsAttachCorruption_IndexEntry(a1, v27, 1507536, v28, v42, v43[0], P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x89001700D0LL);
      if ( v38 )
        ExFreePoolWithTag(v29, 0);
      if ( v39 )
      {
        v47 = *(_QWORD *)(*(_QWORD *)(v30 + 168) + 8LL);
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v30 + 168) + 28LL));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1507536LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v47, 0, 1507536LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1507536LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v42 + 168) + 8, *(_QWORD *)(v42 + 168), 1507536LL);
    }
    goto LABEL_5;
  }
  v18 = a1 + 312;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 312) + 44LL) != v13 )
  {
LABEL_67:
    v18 = a1 + 296;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 296) + 44LL) != v13 )
    {
LABEL_66:
      v18 = a1 + 280;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 280) + 44LL) != v13 )
      {
LABEL_10:
        v18 = a1 + 264;
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 264) + 44LL) != v13 )
          goto LABEL_4;
      }
    }
  }
  if ( !v18 )
    goto LABEL_4;
  v19 = CcRemapBcb(*(PVOID *)(v18 + 8));
  v14 = (PVOID *)v42;
  *(_QWORD *)v42 = v19;
  v20 = *(_QWORD *)v18;
  *a7 = *(PVOID *)v18;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x4000) == 0 )
    goto LABEL_6;
  if ( *(_QWORD *)(v20 + 32) )
    v23 = *(_DWORD *)(v20 + 32);
  else
    v23 = *a4;
  v24 = *(__int128 **)(a1 + 80);
  if ( v24 )
  {
    v25 = (const GUID *)&v54;
    v54 = *v24;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(v20);
    if ( ActivityIdThread )
    {
      v25 = (const GUID *)&v54;
      v54 = *ActivityIdThread;
    }
    else
    {
      v25 = 0LL;
    }
  }
  v35 = *a4;
  v53 = v25;
  Template_pqqt(v20, (__int64)v14, v25, a2, v23, v35, 1);
LABEL_5:
  v14 = (PVOID *)v42;
LABEL_6:
  v15 = *((_WORD *)a4 + 3);
  if ( v15 && v15 != *((_WORD *)*a7 + 8) )
  {
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *(_QWORD *)v42 = 0LL;
    }
    if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                             a1,
                             (_DWORD)v8,
                             (unsigned int)&v45,
                             (unsigned int)&v41,
                             (__int64)&v48,
                             (__int64)&v44,
                             (__int64)&v40) )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 1507578, 0, v37);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x149001700FALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1507578LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1507578LL);
    }
    v33 = v48;
    v34 = v45;
    NtfsAttachCorruption_IndexEntry(a1, v31, 1507578, v32, v45, v44, v48);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x149001700FALL);
    if ( v40 )
      ExFreePoolWithTag(v33, 0);
    if ( v41 )
    {
      v49 = *(_QWORD *)(*(_QWORD *)(v34 + 168) + 8LL);
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v34 + 168) + 28LL));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1507578LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)&v49, 0, 1507578LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1507578LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v45 + 168) + 8, *(_QWORD *)(v45 + 168), 1507578LL);
  }
  result = *a7;
  *a8 = (char *)*a7 + *((unsigned __int16 *)*a7 + 10);
  return result;
}
