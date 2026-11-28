/*
 * XREFs of LfsWrite @ 0x1C00D63E0
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00ABC20 (NtfsCheckpointVolume.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C0005468 (LfsReleaseLch.c)
 *     LfsWriteRestartArea @ 0x1C009F828 (LfsWriteRestartArea.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00D6860 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsDeallocateLbcb @ 0x1C00FCB20 (LfsDeallocateLbcb.c)
 *     LfsReadPage @ 0x1C01460C8 (LfsReadPage.c)
 *     LfsGetActiveLsnRangeInternal @ 0x1C01492B8 (LfsGetActiveLsnRangeInternal.c)
 *     LfsCheckSubsequentLogPage @ 0x1C0149D60 (LfsCheckSubsequentLogPage.c)
 */

__int64 __fastcall LfsWrite(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        char a9,
        _DWORD *a10,
        __int64 *a11)
{
  __int16 v13; // r12
  _DWORD *v14; // rbx
  char v15; // r15
  __int64 *v16; // rdi
  __int64 v17; // r14
  __int64 v18; // rdx
  unsigned int v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rdi
  __int64 v25; // rbx
  char v26; // bl
  unsigned int v27; // ecx
  void *v28; // rdi
  _QWORD *v29; // r8
  _QWORD *v30; // r8
  __int64 v31; // rdx
  _QWORD *v32; // rcx
  int v33; // r9d
  int v34; // edx
  __int64 v35; // rdx
  _QWORD *v36; // rcx
  _BYTE v38[12]; // [rsp+64h] [rbp-74h] BYREF
  __int64 v39; // [rsp+70h] [rbp-68h] BYREF
  _QWORD v40[12]; // [rsp+78h] [rbp-60h] BYREF
  PMDL Mdl; // [rsp+E0h] [rbp+8h] BYREF
  int v42; // [rsp+E8h] [rbp+10h]
  int v43; // [rsp+F8h] [rbp+20h]

  v43 = a4;
  v42 = a2;
  LOBYTE(v43) = 0;
  v40[3] = a1;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a1 + 56), 1u);
  v13 = 0;
  v14 = a10;
  v15 = a9;
  v16 = a11;
  while ( 1 )
  {
    v17 = *(_QWORD *)(a1 + 24);
    v40[1] = v17;
    if ( v14 )
      *v14 = *(_DWORD *)(v17 + 552);
    if ( !v17 )
      ExRaiseStatus(-1073741790);
    v18 = *(_QWORD *)(v17 + 200);
    if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(v18 + 8)
      || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v17 + 208) + 20LL) )
    {
      ExRaiseStatus(-1073741790);
    }
    if ( (*(_BYTE *)(v18 + 14) & 2) != 0 )
    {
      v20 = a1;
      if ( !(_BYTE)v43 )
        goto LABEL_17;
      LfsWriteRestartArea(a1, 0, 0LL, 0, v16);
    }
    if ( (v15 & 1) == 0 || (*(_DWORD *)(v17 + 428) & 0x14) != 0 )
      goto LABEL_11;
    *(_QWORD *)&v38[4] = 0LL;
    Mdl = 0LL;
    if ( (_BYTE)v43 )
      break;
    v20 = a1;
LABEL_17:
    LfsReleaseLch(v20);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
    LOBYTE(v43) = 1;
  }
  v21 = *(unsigned int *)(v17 + 80);
  v22 = *(_QWORD *)(v17 + 56);
  v23 = *(_QWORD *)(v17 + 104) << *(_DWORD *)(v17 + 124);
  v24 = v23 + ((unsigned __int64)(v22 + v21) >> 3);
  v25 = v23 + ((v21 + v22 + (unsigned __int64)*(unsigned int *)(v17 + 40)) >> 3);
  LfsGetActiveLsnRangeInternal(v17, &v39, v40);
  if ( v25 < v39 || v24 > v40[0] )
  {
    v40[0] = *(_QWORD *)(v17 + 64);
    v40[2] = v40[0];
    v26 = 0;
    *(_QWORD *)(v17 + 64) = *(_QWORD *)(v17 + 56);
    v27 = 0;
    *(_DWORD *)v38 = 0;
    v28 = *(void **)&v38[4];
    while ( v27 < 0x1E )
    {
      v39 = *(_QWORD *)(v17 + 56) + *(_DWORD *)(v17 + 40) * v27;
      LfsReadPage(v17, &v39, &Mdl, &v38[4]);
      v28 = *(void **)&v38[4];
      if ( **(_DWORD **)&v38[4] != 1145127234
        && (unsigned __int8)LfsCheckSubsequentLogPage(v17, *(_QWORD *)&v38[4], v39, *(_QWORD *)(v17 + 104) + 1LL) )
      {
        v26 = 1;
        break;
      }
      if ( Mdl )
      {
        IoFreeMdl(Mdl);
        Mdl = 0LL;
      }
      ExFreePoolWithTag(v28, 0);
      v28 = 0LL;
      *(_DWORD *)&v38[8] = 0;
      v27 = *(_DWORD *)v38 + 1;
      *(_QWORD *)v38 = (unsigned int)(*(_DWORD *)v38 + 1);
      v26 = 0;
    }
    *(_QWORD *)(v17 + 64) = v40[0];
    if ( Mdl )
    {
      IoFreeMdl(Mdl);
      Mdl = 0LL;
    }
    if ( v28 )
    {
      ExFreePoolWithTag(v28, 0);
      *(_QWORD *)&v38[4] = 0LL;
    }
    if ( !v26 )
    {
      while ( 1 )
      {
LABEL_34:
        v29 = (_QWORD *)(v17 + 144);
        if ( (_QWORD *)*v29 == v29 )
        {
          *(_QWORD *)(v17 + 64) = *(_QWORD *)(v17 + 56);
          goto LABEL_11;
        }
        v30 = (_QWORD *)*v29;
        v31 = *v30;
        v32 = (_QWORD *)v30[1];
        if ( *(_QWORD **)(*v30 + 8LL) != v30 || (_QWORD *)*v32 != v30 )
          __fastfail(3u);
        *v32 = v31;
        *(_QWORD *)(v31 + 8) = v32;
        *((_DWORD *)v30 + 21) &= ~2u;
        v33 = *((_DWORD *)v30 + 21);
        v34 = -*(_DWORD *)(v17 + 40) & (*((_DWORD *)v30 + 10) + *(_DWORD *)(v17 + 40) - 1);
        *((_DWORD *)v30 + 10) = v34;
        *((_DWORD *)v30 + 6) = v34;
        if ( *((_DWORD *)v30 + 7) == v34 )
          break;
        if ( (v33 & 4) == 0 )
          goto LABEL_51;
      }
      v35 = *(v30 - 2);
      v36 = (_QWORD *)*(v30 - 1);
      if ( *(_QWORD **)(v35 + 8) != v30 - 2 || (_QWORD *)*v36 != v30 - 2 )
        __fastfail(3u);
      *v36 = v35;
      *(_QWORD *)(v35 + 8) = v36;
LABEL_51:
      LfsDeallocateLbcb(v17, v30 - 3);
      goto LABEL_34;
    }
    if ( *(__int16 *)(v17 + 422) >= 2 )
      ExRaiseStatus(-1073741774);
  }
LABEL_11:
  if ( (v15 & 2) != 0 )
    v13 = 2;
  v19 = LfsWriteLogRecordIntoLogPage(v17, a1, v42, a3, 1, a5, a6, a7, a8, v15 & 8 | v15 & 4u | v13, (__int64)a11);
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v19;
}
