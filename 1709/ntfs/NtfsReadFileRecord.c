/*
 * XREFs of NtfsReadFileRecord @ 0x1C00BF710
 * Callers:
 *     NtfsSetBitmapBits @ 0x1C00A2CCC (NtfsSetBitmapBits.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00FB2C8 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C01AA320 (NtfsFillStatInfoFromMftRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pqqt @ 0x1C00457CC (McTemplateK0pqqt.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadMftRecord @ 0x1C00BFAA0 (NtfsReadMftRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01B56F4 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01DA284 (NtfsGetIndexEntryValueFromHint.c)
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
  __int64 v10; // r14
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // r9d
  __int16 v18; // cx
  PVOID result; // rax
  __int64 v20; // r14
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // r14d
  __int128 *v24; // rax
  const GUID *v25; // r8
  __int128 *ActivityIdThread; // rax
  int v27; // edx
  int v28; // r9d
  PVOID v29; // rsi
  __int64 v30; // r14
  int v31; // edx
  int v32; // r9d
  PVOID v33; // rsi
  __int64 v34; // r14
  int v35; // [rsp+20h] [rbp-A1h]
  int v36; // [rsp+20h] [rbp-A1h]
  int v37; // [rsp+28h] [rbp-99h]
  int v38; // [rsp+28h] [rbp-99h]
  int v39; // [rsp+28h] [rbp-99h]
  char v40; // [rsp+40h] [rbp-81h] BYREF
  char v41; // [rsp+41h] [rbp-80h] BYREF
  char v42; // [rsp+42h] [rbp-7Fh] BYREF
  char v43; // [rsp+43h] [rbp-7Eh] BYREF
  __int16 v44; // [rsp+44h] [rbp-7Dh] BYREF
  __int16 v45; // [rsp+48h] [rbp-79h] BYREF
  __int64 v46; // [rsp+50h] [rbp-71h] BYREF
  __int64 v47; // [rsp+58h] [rbp-69h] BYREF
  PVOID P; // [rsp+60h] [rbp-61h] BYREF
  __int64 v49; // [rsp+68h] [rbp-59h] BYREF
  PVOID v50; // [rsp+70h] [rbp-51h] BYREF
  __int64 v51; // [rsp+78h] [rbp-49h] BYREF
  int v52; // [rsp+80h] [rbp-41h] BYREF
  __int64 v53; // [rsp+88h] [rbp-39h]
  __int64 v54; // [rsp+90h] [rbp-31h]
  const GUID *v55; // [rsp+A0h] [rbp-21h]
  __int128 v56; // [rsp+A8h] [rbp-19h] BYREF

  LODWORD(v8) = (_DWORD)a5;
  v10 = a2;
  v46 = a2;
  if ( !a5 || !*a5 )
  {
    v52 = 3;
    v8 = &v52;
    v53 = 0LL;
    v54 = a3;
  }
  v12 = *(_DWORD *)(a1 + 256);
  v13 = *a4;
  v14 = v12 - 1;
  if ( v14 )
  {
    v15 = v14 - 1;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        if ( v16 != 1 )
          goto LABEL_7;
        v20 = a1 + 312;
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 312) + 44LL) == v13 )
          goto LABEL_16;
      }
      v20 = a1 + 296;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 296) + 44LL) == v13 )
        goto LABEL_16;
    }
    v20 = a1 + 280;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 280) + 44LL) == v13 )
      goto LABEL_16;
  }
  v20 = a1 + 264;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 264) + 44LL) == v13 )
  {
LABEL_16:
    if ( v20 )
    {
      *a6 = CcRemapBcb(*(PVOID *)(v20 + 8));
      v22 = *(_QWORD *)v20;
      *a7 = *(PVOID *)v20;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x4000) != 0 )
      {
        if ( *(_QWORD *)(v22 + 32) )
          v23 = *(_DWORD *)(v22 + 32);
        else
          v23 = *a4;
        v24 = *(__int128 **)(a1 + 80);
        if ( v24 )
        {
          v25 = (const GUID *)&v56;
          v56 = *v24;
        }
        else
        {
          ActivityIdThread = (__int128 *)IoGetActivityIdThread(v22, v21);
          if ( ActivityIdThread )
          {
            v25 = (const GUID *)&v56;
            v56 = *ActivityIdThread;
          }
          else
          {
            v25 = 0LL;
          }
        }
        v37 = *a4;
        v36 = v23;
        v10 = v46;
        v55 = v25;
        McTemplateK0pqqt(v22, v21, v25, v46, v36, v37, 1);
      }
      else
      {
        v10 = v46;
      }
      goto LABEL_10;
    }
  }
  v10 = a2;
LABEL_7:
  if ( a3 )
    v17 = a3 + 8;
  else
    v17 = 0;
  NtfsReadMftRecord(a1, v10, (int)a4, v17, v35, 8, a6, a7);
  if ( (*((_BYTE *)*a7 + 22) & 1) == 0 )
  {
    if ( *a6 )
    {
      CcUnpinData(*a6);
      *a6 = 0LL;
    }
    if ( *a4 == 1 )
      _InterlockedOr((volatile signed __int32 *)(v10 + 24), 0x400000u);
    if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                             a1,
                             (_DWORD)v8,
                             (unsigned int)&v46,
                             (unsigned int)&v41,
                             (__int64)&P,
                             (__int64)&v44,
                             (__int64)&v40) )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 1507555, 0, v38);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x89001700E3LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1507555LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1507555LL);
    }
    v29 = P;
    v30 = v46;
    NtfsAttachCorruption_IndexEntry(a1, v27, 1507555, v28, v46, v44, P);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x89001700E3LL);
    if ( v40 )
      ExFreePoolWithTag(v29, 0);
    if ( v41 )
    {
      v49 = *(_QWORD *)(*(_QWORD *)(v30 + 168) + 8LL);
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v30 + 168) + 28LL));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1507555LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)&v49, 0, 1507555LL);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1507555LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v46 + 168) + 8, *(_QWORD *)(v46 + 168), 1507555LL);
  }
LABEL_10:
  v18 = *((_WORD *)a4 + 3);
  if ( v18 && v18 != *((_WORD *)*a7 + 8) )
  {
    if ( *a6 )
    {
      CcUnpinData(*a6);
      *a6 = 0LL;
    }
    if ( *a4 == 1 )
      _InterlockedOr((volatile signed __int32 *)(v10 + 24), 0x400000u);
    if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                             a1,
                             (_DWORD)v8,
                             (unsigned int)&v47,
                             (unsigned int)&v43,
                             (__int64)&v50,
                             (__int64)&v45,
                             (__int64)&v42) )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 1507608, 0, v39);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14900170118LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1507608LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1507608LL);
    }
    v33 = v50;
    v34 = v47;
    NtfsAttachCorruption_IndexEntry(a1, v31, 1507608, v32, v47, v45, v50);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14900170118LL);
    if ( v42 )
      ExFreePoolWithTag(v33, 0);
    if ( v43 )
    {
      v51 = *(_QWORD *)(*(_QWORD *)(v34 + 168) + 8LL);
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v34 + 168) + 28LL));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1507608LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)&v51, 0, 1507608LL);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1507608LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v47 + 168) + 8, *(_QWORD *)(v47 + 168), 1507608LL);
  }
  result = *a7;
  *a8 = (char *)*a7 + *((unsigned __int16 *)*a7 + 10);
  return result;
}
