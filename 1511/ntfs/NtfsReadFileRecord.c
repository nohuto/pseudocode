/*
 * XREFs of NtfsReadFileRecord @ 0x1C00D2D80
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C009C2A0 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsSetBitmapBits @ 0x1C0131570 (NtfsSetBitmapBits.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pqqt @ 0x1C003EE80 (Template_pqqt.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadMftRecord @ 0x1C00D3100 (NtfsReadMftRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C018AEE8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C018BE68 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01ABFC4 (NtfsGetIndexEntryValueFromHint.c)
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
  int *v8; // r15
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int16 v19; // ax
  PVOID result; // rax
  int v21; // eax
  int v22; // esi
  __int128 *v23; // rax
  const GUID *v24; // r8
  __int128 *ActivityIdThread; // rax
  int v26; // edx
  int v27; // r9d
  PVOID v28; // rdi
  __int64 v29; // rsi
  int v30; // edx
  int v31; // r9d
  PVOID v32; // rdi
  __int64 v33; // rsi
  int v34; // [rsp+28h] [rbp-A1h]
  int v35; // [rsp+28h] [rbp-A1h]
  int v36; // [rsp+28h] [rbp-A1h]
  char v37; // [rsp+40h] [rbp-89h] BYREF
  char v38; // [rsp+41h] [rbp-88h] BYREF
  char v39; // [rsp+42h] [rbp-87h] BYREF
  char v40; // [rsp+43h] [rbp-86h] BYREF
  __int16 v41; // [rsp+44h] [rbp-85h] BYREF
  __int16 v42; // [rsp+48h] [rbp-81h] BYREF
  __int64 v43; // [rsp+50h] [rbp-79h] BYREF
  __int64 v44; // [rsp+58h] [rbp-71h] BYREF
  PVOID v45; // [rsp+60h] [rbp-69h] BYREF
  __int64 v46; // [rsp+68h] [rbp-61h] BYREF
  __int64 v47; // [rsp+70h] [rbp-59h] BYREF
  PVOID P; // [rsp+78h] [rbp-51h] BYREF
  int v49; // [rsp+80h] [rbp-49h] BYREF
  __int64 v50; // [rsp+88h] [rbp-41h]
  __int64 v51; // [rsp+90h] [rbp-39h]
  const GUID *v52; // [rsp+A0h] [rbp-29h]
  __int128 v53; // [rsp+A8h] [rbp-21h] BYREF

  LODWORD(v8) = (_DWORD)a5;
  v43 = (__int64)a6;
  if ( !a5 || !*a5 )
  {
    v49 = 3;
    v8 = &v49;
    v50 = 0LL;
    v51 = a3;
  }
  v12 = *(_DWORD *)(a1 + 256);
  v13 = *a4;
  if ( !v12 )
    goto LABEL_10;
  v14 = v12 - 1;
  if ( v14 )
  {
    v15 = v14 - 1;
    if ( v15 )
    {
      v21 = v15 - 1;
      if ( v21 )
      {
        if ( v21 != 1 )
          goto LABEL_10;
        v16 = a1 + 312;
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 312) + 44LL) == v13 )
          goto LABEL_7;
      }
      v16 = a1 + 296;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 296) + 44LL) == v13 )
        goto LABEL_7;
    }
    v16 = a1 + 280;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 280) + 44LL) == v13 )
      goto LABEL_7;
  }
  v16 = a1 + 264;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 264) + 44LL) == v13 )
  {
LABEL_7:
    if ( v16 )
    {
      *(_QWORD *)v43 = CcRemapBcb(*(PVOID *)(v16 + 8));
      v18 = *(_QWORD *)v16;
      *a7 = *(PVOID *)v16;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
      {
        if ( *(_QWORD *)(v18 + 32) )
          v22 = *(_DWORD *)(v18 + 32);
        else
          v22 = *a4;
        v23 = *(__int128 **)(a1 + 80);
        if ( v23 )
        {
          v24 = (const GUID *)&v53;
          v53 = *v23;
        }
        else
        {
          ActivityIdThread = (__int128 *)IoGetActivityIdThread(v18);
          if ( ActivityIdThread )
          {
            v24 = (const GUID *)&v53;
            v53 = *ActivityIdThread;
          }
          else
          {
            v24 = 0LL;
          }
        }
        v34 = *a4;
        v52 = v24;
        Template_pqqt(v18, v17, v24, a2, v22, v34, 1);
      }
      goto LABEL_11;
    }
  }
LABEL_10:
  NtfsReadMftRecord(a1, a2, (int)a4, a3 + 8, 1, a6, a7);
  if ( (*((_BYTE *)*a7 + 22) & 1) == 0 )
  {
    if ( *(_QWORD *)v43 )
    {
      CcUnpinData(*(PVOID *)v43);
      *(_QWORD *)v43 = 0LL;
    }
    if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                             a1,
                             (_DWORD)v8,
                             (unsigned int)&v43,
                             (unsigned int)&v39,
                             (__int64)&P,
                             (__int64)&v41,
                             (__int64)&v40) )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 1507536, 0, v35);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x89001700D0LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1507536);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1507536LL);
    }
    v28 = P;
    v29 = v43;
    NtfsAttachCorruption_IndexEntry(a1, v26, 1507536, v27, v43, v41, P);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x89001700D0LL);
    if ( v40 )
      ExFreePoolWithTag(v28, 0);
    if ( v39 )
    {
      v47 = *(_QWORD *)(*(_QWORD *)(v29 + 168) + 8LL);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
      --*(_DWORD *)(*(_QWORD *)(v29 + 168) + 28LL);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1507536);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)&v47, 0, 1507536LL);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1507536);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v43 + 168) + 8, *(_QWORD *)(v43 + 168), 1507536LL);
  }
LABEL_11:
  v19 = *((_WORD *)a4 + 3);
  if ( v19 && v19 != *((_WORD *)*a7 + 8) )
  {
    if ( *(_QWORD *)v43 )
    {
      CcUnpinData(*(PVOID *)v43);
      *(_QWORD *)v43 = 0LL;
    }
    if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                             a1,
                             (_DWORD)v8,
                             (unsigned int)&v44,
                             (unsigned int)&v38,
                             (__int64)&v45,
                             (__int64)&v42,
                             (__int64)&v37) )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 1507578, 0, v36);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x149001700FALL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1507578);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1507578LL);
    }
    v32 = v45;
    v33 = v44;
    NtfsAttachCorruption_IndexEntry(a1, v30, 1507578, v31, v44, v42, v45);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x149001700FALL);
    if ( v37 )
      ExFreePoolWithTag(v32, 0);
    if ( v38 )
    {
      v46 = *(_QWORD *)(*(_QWORD *)(v33 + 168) + 8LL);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
      --*(_DWORD *)(*(_QWORD *)(v33 + 168) + 28LL);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1507578);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)&v46, 0, 1507578LL);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1507578);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v44 + 168) + 8, *(_QWORD *)(v44 + 168), 1507578LL);
  }
  result = *a7;
  *a8 = (char *)*a7 + *((unsigned __int16 *)*a7 + 10);
  return result;
}
