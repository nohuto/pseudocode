/*
 * XREFs of LfsWrite @ 0x1C0103040
 * Callers:
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C000651C (LfsReleaseLch.c)
 *     LfsDeallocateLbcb @ 0x1C00AF5C4 (LfsDeallocateLbcb.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C01034B0 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsCheckSubsequentLogPage @ 0x1C012A4C0 (LfsCheckSubsequentLogPage.c)
 *     LfsWriteRestartArea @ 0x1C012B1C0 (LfsWriteRestartArea.c)
 *     LfsReadPage @ 0x1C01520D0 (LfsReadPage.c)
 *     LfsGetActiveLsnRangeInternal @ 0x1C0155614 (LfsGetActiveLsnRangeInternal.c)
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
        __int64 a11)
{
  _DWORD *v14; // rbx
  char v15; // r15
  __int64 v16; // rdi
  __int64 v17; // r14
  __int64 v18; // rdx
  unsigned int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // rdi
  __int64 v24; // rbx
  char v25; // bl
  unsigned int v26; // ecx
  void *v27; // rdi
  __int64 *v28; // r8
  __int64 *v29; // rdx
  __int64 **v30; // rcx
  int v31; // r9d
  int v32; // edx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 **v35; // rcx
  _BYTE v37[12]; // [rsp+64h] [rbp-64h] BYREF
  __int64 v38; // [rsp+70h] [rbp-58h] BYREF
  _QWORD v39[5]; // [rsp+78h] [rbp-50h] BYREF
  PMDL Mdl; // [rsp+D0h] [rbp+8h] BYREF
  int v41; // [rsp+E8h] [rbp+20h]

  v41 = a4;
  LOBYTE(v41) = 0;
  v39[3] = a1;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a1 + 56), 1u);
  v14 = a10;
  v15 = a9;
  v16 = a11;
  while ( 1 )
  {
    v17 = *(_QWORD *)(a1 + 24);
    v39[1] = v17;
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
      v33 = a1;
      if ( !(_BYTE)v41 )
        goto LABEL_37;
      LfsWriteRestartArea(a1, 0LL, 0LL, 0LL, v16);
    }
    if ( (v15 & 1) == 0 || (*(_DWORD *)(v17 + 428) & 0x14) != 0 )
      goto LABEL_11;
    *(_QWORD *)&v37[4] = 0LL;
    Mdl = 0LL;
    if ( (_BYTE)v41 )
      break;
    v33 = a1;
LABEL_37:
    LfsReleaseLch(v33);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
    LOBYTE(v41) = 1;
  }
  v20 = *(unsigned int *)(v17 + 80);
  v21 = *(_QWORD *)(v17 + 56);
  v22 = *(_QWORD *)(v17 + 104) << *(_DWORD *)(v17 + 124);
  v23 = v22 + ((unsigned __int64)(v21 + v20) >> 3);
  v24 = v22 + ((v20 + v21 + (unsigned __int64)*(unsigned int *)(v17 + 40)) >> 3);
  LfsGetActiveLsnRangeInternal(v17, &v38, v39);
  if ( v24 < v38 || v23 > v39[0] )
  {
    v39[0] = *(_QWORD *)(v17 + 64);
    v39[2] = v39[0];
    v25 = 0;
    *(_QWORD *)(v17 + 64) = *(_QWORD *)(v17 + 56);
    v26 = 0;
    *(_DWORD *)v37 = 0;
    v27 = *(void **)&v37[4];
    while ( v26 < 0x1E )
    {
      v38 = *(_QWORD *)(v17 + 56) + *(_DWORD *)(v17 + 40) * v26;
      LfsReadPage(v17, &v38, &Mdl, &v37[4]);
      v27 = *(void **)&v37[4];
      if ( **(_DWORD **)&v37[4] != 1145127234
        && (unsigned __int8)LfsCheckSubsequentLogPage(v17, *(_QWORD *)&v37[4], v38, *(_QWORD *)(v17 + 104) + 1LL) )
      {
        v25 = 1;
        break;
      }
      if ( Mdl )
      {
        IoFreeMdl(Mdl);
        Mdl = 0LL;
      }
      ExFreePoolWithTag(v27, 0);
      v27 = 0LL;
      *(_DWORD *)&v37[8] = 0;
      v26 = *(_DWORD *)v37 + 1;
      *(_QWORD *)v37 = (unsigned int)(*(_DWORD *)v37 + 1);
      v25 = 0;
    }
    *(_QWORD *)(v17 + 64) = v39[0];
    if ( Mdl )
    {
      IoFreeMdl(Mdl);
      Mdl = 0LL;
    }
    if ( v27 )
    {
      ExFreePoolWithTag(v27, 0);
      *(_QWORD *)&v37[4] = 0LL;
    }
    if ( !v25 )
    {
      while ( 1 )
      {
LABEL_28:
        v28 = *(__int64 **)(v17 + 144);
        if ( v28 == (__int64 *)(v17 + 144) )
        {
          *(_QWORD *)(v17 + 64) = *(_QWORD *)(v17 + 56);
          goto LABEL_11;
        }
        v29 = (__int64 *)*v28;
        v30 = (__int64 **)v28[1];
        if ( *(__int64 **)(*v28 + 8) != v28 || *v30 != v28 )
          __fastfail(3u);
        *v30 = v29;
        v29[1] = (__int64)v30;
        *((_DWORD *)v28 + 21) &= ~2u;
        v31 = *((_DWORD *)v28 + 21);
        v32 = -*(_DWORD *)(v17 + 40) & (*((_DWORD *)v28 + 10) + *(_DWORD *)(v17 + 40) - 1);
        *((_DWORD *)v28 + 10) = v32;
        *((_DWORD *)v28 + 6) = v32;
        if ( *((_DWORD *)v28 + 7) == v32 )
          break;
        if ( (v31 & 4) == 0 )
          goto LABEL_49;
      }
      v34 = *(v28 - 2);
      v35 = (__int64 **)*(v28 - 1);
      if ( *(__int64 **)(v34 + 8) != v28 - 2 || *v35 != v28 - 2 )
        __fastfail(3u);
      *v35 = (__int64 *)v34;
      *(_QWORD *)(v34 + 8) = v35;
LABEL_49:
      LfsDeallocateLbcb(v17, v28 - 3);
      goto LABEL_28;
    }
    if ( *(__int16 *)(v17 + 422) >= 2 )
      ExRaiseStatus(-1073741774);
  }
LABEL_11:
  v19 = LfsWriteLogRecordIntoLogPage(v17, a1, a2, a3, 1, a5, a6, a7, a8, v15 & 0xE, a11);
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v19;
}
