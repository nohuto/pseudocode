/*
 * XREFs of NtfsReadFileRecord @ 0x1C00BA330
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00A09EC (NtfsCreateAttributeWithAllocation.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsSetBitmapBits @ 0x1C01A0480 (NtfsSetBitmapBits.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pqqt @ 0x1C003E27C (Template_pqqt.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadMftRecord @ 0x1C00BA690 (NtfsReadMftRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C018330C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01A7D9C (NtfsGetIndexEntryValueFromHint.c)
 */

PVOID __fastcall NtfsReadFileRecord(
        __int64 a1,
        int a2,
        __int64 a3,
        int *a4,
        _DWORD *a5,
        PVOID *a6,
        PVOID *a7,
        _QWORD *a8)
{
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // rcx
  __int16 v18; // ax
  PVOID result; // rax
  int v20; // eax
  int v21; // esi
  __int128 *v22; // rax
  const GUID *v23; // r8
  __int128 *ActivityIdThread; // rax
  int v25; // edx
  int v26; // r9d
  PVOID v27; // rdi
  __int64 v28; // rsi
  int v29; // edx
  int v30; // r9d
  PVOID v31; // rdi
  __int64 v32; // rsi
  char v33; // [rsp+28h] [rbp-A1h]
  int v34; // [rsp+28h] [rbp-A1h]
  int v35; // [rsp+28h] [rbp-A1h]
  _BYTE v36[2]; // [rsp+40h] [rbp-89h] BYREF
  _BYTE v37[2]; // [rsp+42h] [rbp-87h] BYREF
  __int16 v38; // [rsp+44h] [rbp-85h] BYREF
  __int64 v39; // [rsp+48h] [rbp-81h] BYREF
  __int64 v40; // [rsp+50h] [rbp-79h]
  __int64 v41; // [rsp+58h] [rbp-71h]
  PVOID P; // [rsp+60h] [rbp-69h] BYREF
  __int64 v43; // [rsp+68h] [rbp-61h] BYREF
  PVOID v44; // [rsp+70h] [rbp-59h] BYREF
  __int64 v45; // [rsp+78h] [rbp-51h] BYREF
  int v46; // [rsp+80h] [rbp-49h]
  __int64 v47; // [rsp+88h] [rbp-41h]
  __int64 v48; // [rsp+90h] [rbp-39h]
  const GUID *v49; // [rsp+A0h] [rbp-29h]
  __int128 v50; // [rsp+A8h] [rbp-21h] BYREF

  if ( !a5 || !*a5 )
  {
    v46 = 3;
    v47 = 0LL;
    v48 = a3;
  }
  v10 = *(_DWORD *)(a1 + 256);
  v11 = *a4;
  if ( !v10 )
    goto LABEL_11;
  v12 = v10 - 1;
  if ( !v12 )
    goto LABEL_7;
  v13 = v12 - 1;
  if ( !v13 )
    goto LABEL_64;
  v20 = v13 - 1;
  if ( !v20 )
    goto LABEL_65;
  if ( v20 != 1 )
    goto LABEL_11;
  v14 = a1 + 312;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 312) + 44LL) != v11 )
  {
LABEL_65:
    v14 = a1 + 296;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 296) + 44LL) != v11 )
    {
LABEL_64:
      v14 = a1 + 280;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 280) + 44LL) != v11 )
      {
LABEL_7:
        v14 = a1 + 264;
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 264) + 44LL) != v11 )
          goto LABEL_11;
      }
    }
  }
  if ( v14 )
  {
    *a6 = CcRemapBcb(*(PVOID *)(v14 + 8));
    v17 = *(_QWORD *)v14;
    *a7 = *(PVOID *)v14;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x4000) != 0 )
    {
      if ( *(_QWORD *)(v17 + 32) )
        v21 = *(_DWORD *)(v17 + 32);
      else
        v21 = *a4;
      v22 = *(__int128 **)(a1 + 80);
      if ( v22 )
      {
        v23 = (const GUID *)&v50;
        v50 = *v22;
      }
      else
      {
        ActivityIdThread = (__int128 *)IoGetActivityIdThread(v17);
        if ( ActivityIdThread )
        {
          v23 = (const GUID *)&v50;
          v50 = *ActivityIdThread;
        }
        else
        {
          v23 = 0LL;
        }
      }
      v33 = *a4;
      v49 = v23;
      Template_pqqt(v17, v15, v23, v16, v21, v33, 1);
    }
    goto LABEL_12;
  }
LABEL_11:
  NtfsReadMftRecord(a1, a2, (int)a4, a3 + 8, 1, a6, a7);
  if ( (*((_BYTE *)*a7 + 22) & 1) == 0 )
  {
    if ( *a6 )
    {
      CcUnpinData(*a6);
      *a6 = 0LL;
    }
    if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(a1, (__int64)&P, (__int64)&v38, (__int64)v36) )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 1507538, 0, v34);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x89001700D2LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1507538LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1507538LL);
    }
    v27 = P;
    v28 = v40;
    NtfsAttachCorruption_IndexEntry(a1, v25, 1507538, v26, v40, v38, P);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x89001700D2LL);
    if ( v36[0] )
      ExFreePoolWithTag(v27, 0);
    if ( v36[1] )
    {
      v43 = *(_QWORD *)(*(_QWORD *)(v28 + 168) + 8LL);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
      --*(_DWORD *)(*(_QWORD *)(v28 + 168) + 28LL);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1507538LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)&v43, 0, 1507538LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1507538LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v40 + 168) + 8, *(_QWORD *)(v40 + 168), 1507538LL);
  }
LABEL_12:
  v18 = *((_WORD *)a4 + 3);
  if ( v18 && v18 != *((_WORD *)*a7 + 8) )
  {
    if ( *a6 )
    {
      CcUnpinData(*a6);
      *a6 = 0LL;
    }
    if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(a1, (__int64)&v44, (__int64)&v39, (__int64)v37) )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 1507580, 0, v35);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x149001700FCLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1507580LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1507580LL);
    }
    v31 = v44;
    v32 = v41;
    NtfsAttachCorruption_IndexEntry(a1, v29, 1507580, v30, v41, v39, v44);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x149001700FCLL);
    if ( v37[0] )
      ExFreePoolWithTag(v31, 0);
    if ( v37[1] )
    {
      v45 = *(_QWORD *)(*(_QWORD *)(v32 + 168) + 8LL);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
      --*(_DWORD *)(*(_QWORD *)(v32 + 168) + 28LL);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1507580LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)&v45, 0, 1507580LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1507580LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v41 + 168) + 8, *(_QWORD *)(v41 + 168), 1507580LL);
  }
  result = *a7;
  *a8 = (char *)*a7 + *((unsigned __int16 *)*a7 + 10);
  return result;
}
