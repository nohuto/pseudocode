/*
 * XREFs of NtfsCheckFileForDelete @ 0x1C00EE4B8
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00EDDAC (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C00139E4 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateLcb @ 0x1C00C2D70 (NtfsCreateLcb.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00E7B04 (NtfsLoadSecurityDescriptor.c)
 *     TxfAccessCheck @ 0x1C00F23D0 (TxfAccessCheck.c)
 *     TxfCheckForLockConflict @ 0x1C00F6000 (TxfCheckForLockConflict.c)
 *     NtfsEffectiveMode @ 0x1C00F9040 (NtfsEffectiveMode.c)
 */

__int64 __fastcall NtfsCheckFileForDelete(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        unsigned __int8 *a8,
        char a9)
{
  __int64 v11; // r12
  __int64 v12; // rbx
  __int64 v13; // r10
  __int64 v14; // rdx
  unsigned __int8 *v15; // r15
  __int64 v16; // rdi
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // ecx
  __int64 i; // rdx
  volatile signed __int32 *NextChildScb; // rax
  volatile signed __int32 *v25; // rbx
  __int64 v26; // rcx
  char v27; // cl
  __int64 v28; // r8
  __int64 Lcb; // rax
  __int64 v30; // rcx
  __int64 v31; // rbx
  __int64 v32; // rax
  __int64 v33; // rbx
  unsigned int v34; // [rsp+84h] [rbp-54h]
  const void *v35[9]; // [rsp+90h] [rbp-48h] BYREF
  char v37; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v38; // [rsp+F8h] [rbp+20h]

  v38 = a4;
  v11 = *(_QWORD *)(a3 + 168);
  v12 = *(_QWORD *)(a2 + 184);
  v13 = 0LL;
  v37 = 0;
  v34 = 0;
  v14 = *(_QWORD *)(a1 + 360);
  v15 = a8;
  v16 = a5;
  if ( *(_DWORD *)(a5 + 260) )
  {
    if ( !a9 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v18 = 2034494LL;
        goto LABEL_68;
      }
      return 3221225506LL;
    }
    if ( v14 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 2034484LL);
      return 3222863873LL;
    }
    if ( !a6 || !*(_DWORD *)(a6 + 236) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v18 = 2034488LL;
LABEL_68:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v18);
        return 3221225506LL;
      }
      return 3221225506LL;
    }
  }
  if ( v14 )
  {
    v19 = TxfCheckForLockConflict(a1, *(_QWORD *)(v14 + 232), a5, 0x10000, 7, 0, 0);
    v34 = v19;
    v13 = 0LL;
    if ( v19 >= 0 )
    {
      v20 = *(_QWORD *)(v16 + 304);
      if ( v20 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 136), 1u);
        v21 = *(_QWORD *)(v16 + 304);
        if ( *(_QWORD *)(v21 + 24) && *(_WORD *)(v21 + 144) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 2034529LL);
          v34 = -1073741790;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v16 + 304) + 136LL));
        v19 = v34;
        v13 = 0LL;
      }
    }
    if ( v19 < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v18 = 2034541LL;
        goto LABEL_68;
      }
      return 3221225506LL;
    }
  }
  v22 = *(_DWORD *)(v16 + 160);
  if ( (v22 & 0x10000000) != 0 || (v22 & 1) != 0 && (*(_BYTE *)(v12 + 2) & 0x40) == 0 || (v22 & 0x20000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v18 = 2034554LL;
      goto LABEL_68;
    }
    return 3221225506LL;
  }
  if ( *(_WORD *)(v16 + 172) == 1 )
  {
    for ( i = 0LL; ; i = (__int64)v25 )
    {
      NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v16, i, 0);
      v25 = NextChildScb;
      if ( !NextChildScb )
        break;
      _InterlockedAdd(NextChildScb + 49, 1u);
      if ( *((_DWORD *)NextChildScb + 60) == 128 && (NextChildScb[124] & 0x40) == 0 )
      {
        if ( TxfCantFlushDefaultReaderImageSection((__int64)NextChildScb, MmFlushForDelete)
          || (v26 = *((_QWORD *)v25 + 34), *(_QWORD *)(v26 + 32))
          && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v26 + 16), MmFlushForDelete) )
        {
          _InterlockedDecrement(v25 + 49);
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v18 = 2034586LL;
          goto LABEL_68;
        }
      }
      _InterlockedDecrement(v25 + 49);
    }
  }
  if ( a7 != (_BYTE)v13 )
  {
    v27 = v15[81];
    if ( (v27 & 3) != 0 )
    {
      if ( (*(_DWORD *)(v16 + 4) & 0x20) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225558LL;
        v28 = 2034608LL;
LABEL_45:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, v28);
        return 3221225558LL;
      }
    }
    else
    {
      LOWORD(v35[0]) = 2 * v15[80];
      WORD1(v35[0]) = v35[0];
      v35[1] = v15 + 82;
      Lcb = NtfsCreateLcb(a1, a3, v16, v35, v27, (__int64)&v37);
      v13 = 0LL;
      if ( Lcb && (*(_DWORD *)(Lcb + 4) & 1) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225558LL;
        v28 = 2034638LL;
        goto LABEL_45;
      }
    }
  }
  if ( (*(_BYTE *)(v38 + 104) & 0x10) != 0 )
    return 0LL;
  if ( *(_QWORD *)(v16 + 192) == v13 )
    NtfsLoadSecurityDescriptor(a1, v16);
  NtfsEffectiveMode(a2);
  SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 168));
  v30 = *(_QWORD *)(a1 + 360);
  if ( v30 )
    v31 = *(_QWORD *)(v30 + 232);
  else
    LODWORD(v31) = 0;
  IoGetFileObjectGenericMapping();
  if ( !(unsigned __int8)TxfAccessCheck(a1, v31, v16, *(_QWORD *)(a1 + 168)) )
  {
    if ( !*(_QWORD *)(v11 + 192) )
      NtfsLoadSecurityDescriptor(a1, v11);
    v32 = *(_QWORD *)(a1 + 360);
    if ( v32 )
      v33 = *(_QWORD *)(v32 + 232);
    else
      LODWORD(v33) = 0;
    IoGetFileObjectGenericMapping();
    TxfAccessCheck(a1, v33, v11, *(_QWORD *)(a1 + 168));
  }
  SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 168));
  return v34;
}
