/*
 * XREFs of PmGetSnapshotData @ 0x1C0001B90
 * Callers:
 *     PmUpdateAttributes @ 0x1C0018570 (PmUpdateAttributes.c)
 *     PmGetSnapshotInfo @ 0x1C0019958 (PmGetSnapshotInfo.c)
 *     PmUpdateIds @ 0x1C0022C94 (PmUpdateIds.c)
 *     PmSetSnapshotInfo @ 0x1C0023354 (PmSetSnapshotInfo.c)
 * Callees:
 *     memmove @ 0x1C00084C0 (memmove.c)
 *     PmReadSnapshotData @ 0x1C001A2E4 (PmReadSnapshotData.c)
 *     PmInitializeSnapshotData @ 0x1C001DE4C (PmInitializeSnapshotData.c)
 *     PmVerifySnapshotData @ 0x1C001DFE8 (PmVerifySnapshotData.c)
 *     PmLookupId @ 0x1C00232BC (PmLookupId.c)
 */

__int64 __fastcall PmGetSnapshotData(__int64 a1, __int64 a2, _QWORD *a3, unsigned int *a4)
{
  KIRQL v8; // al
  UCHAR *PoolWithTag; // rdi
  unsigned int v10; // esi
  PVOID v11; // rax
  PVOID v12; // rbx
  KIRQL v13; // al
  int v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  unsigned int v18; // eax
  unsigned int v19; // esi
  UCHAR *v20; // rax
  UCHAR *v21; // rbx
  __int64 v22; // rcx
  unsigned int v23; // [rsp+60h] [rbp+8h]
  size_t Size; // [rsp+70h] [rbp+18h] BYREF
  void *Src; // [rsp+78h] [rbp+20h] BYREF

  LODWORD(Size) = 0;
  v23 = 0;
  *a3 = 0LL;
  *a4 = 0;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
  Src = *(void **)(a1 + 1096);
  PoolWithTag = (UCHAR *)Src;
  *(_QWORD *)(a1 + 1096) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 104), v8);
  if ( PoolWithTag )
    goto LABEL_2;
  v15 = PmReadSnapshotData(a1, a2, &Src, &Size);
  v23 = v15;
  v16 = v15;
  if ( v15 == -1073741275 )
  {
    v17 = 112;
    PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x70uLL, 0x44536D50u);
    if ( !PoolWithTag )
      return 3221225626LL;
    v23 = 0;
LABEL_7:
    PmInitializeSnapshotData(PoolWithTag, v17);
    goto LABEL_8;
  }
  PoolWithTag = (UCHAR *)Src;
  if ( v15 < 0 )
    goto LABEL_20;
  v17 = Size;
  if ( !(unsigned __int8)PmVerifySnapshotData((PUCHAR)Src) )
    goto LABEL_7;
LABEL_8:
  if ( *((_DWORD *)PoolWithTag + 5) != 1 )
    goto LABEL_9;
  v22 = *(_QWORD *)(a1 + 240);
  if ( v22 )
  {
    if ( (unsigned __int8)PmLookupId(
                            v22,
                            &PoolWithTag[*((unsigned int *)PoolWithTag + 24)],
                            *((unsigned __int16 *)PoolWithTag + 50)) )
      *((_DWORD *)PoolWithTag + 5) = 0;
LABEL_9:
    v18 = *((_DWORD *)PoolWithTag + 3);
    if ( v17 > v18 )
    {
      v19 = *((_DWORD *)PoolWithTag + 3);
      v20 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v18, 0x44536D50u);
      v21 = v20;
      if ( !v20 )
      {
LABEL_19:
        v16 = -1073741670;
        goto LABEL_20;
      }
      memmove(v20, PoolWithTag, v19);
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = v21;
    }
LABEL_2:
    v10 = *((_DWORD *)PoolWithTag + 3);
    v11 = ExAllocatePoolWithTag((POOL_TYPE)512, v10, 0x44536D50u);
    v12 = v11;
    if ( v11 )
    {
      memmove(v11, PoolWithTag, v10);
      *a3 = v12;
      *a4 = v10;
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
      *(_QWORD *)(a1 + 1096) = PoolWithTag;
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 104), v13);
      return v23;
    }
    goto LABEL_19;
  }
  v16 = -1073741275;
LABEL_20:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v16;
}
