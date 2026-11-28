/*
 * XREFs of PmGetSnapshotData @ 0x1C0003730
 * Callers:
 *     PmUpdateAttributes @ 0x1C0014680 (PmUpdateAttributes.c)
 *     PmGetSnapshotInfo @ 0x1C00166D4 (PmGetSnapshotInfo.c)
 *     PmUpdateIds @ 0x1C001B1B8 (PmUpdateIds.c)
 *     PmSetSnapshotInfo @ 0x1C001B7F8 (PmSetSnapshotInfo.c)
 * Callees:
 *     memmove @ 0x1C0005900 (memmove.c)
 *     PmQueryStorageProperty @ 0x1C0015694 (PmQueryStorageProperty.c)
 *     PmReadSnapshotData @ 0x1C00157B4 (PmReadSnapshotData.c)
 *     PmInitializeSnapshotData @ 0x1C00167FC (PmInitializeSnapshotData.c)
 *     PmVerifySnapshotData @ 0x1C001691C (PmVerifySnapshotData.c)
 *     PmLookupId @ 0x1C001B768 (PmLookupId.c)
 */

__int64 __fastcall PmGetSnapshotData(__int64 a1, __int64 a2, _QWORD *a3, unsigned int *a4)
{
  void *v5; // rsi
  unsigned int v6; // ebp
  KIRQL v8; // al
  UCHAR *PoolWithTag; // rdi
  unsigned int v10; // r14d
  PVOID v11; // rax
  PVOID v12; // rbx
  KIRQL v13; // al
  int v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // eax
  unsigned int v18; // r14d
  UCHAR *v19; // rax
  UCHAR *v20; // rbx
  int v21; // eax
  void *v22; // [rsp+20h] [rbp-48h] BYREF
  void *Src; // [rsp+28h] [rbp-40h] BYREF
  size_t Size; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v25; // [rsp+80h] [rbp+18h]
  unsigned int *v26; // [rsp+88h] [rbp+20h]

  v26 = a4;
  v25 = a3;
  v22 = 0LL;
  v5 = 0LL;
  LODWORD(Size) = 0;
  v6 = 0;
  *a3 = 0LL;
  *a4 = 0;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
  Src = *(void **)(a1 + 808);
  PoolWithTag = (UCHAR *)Src;
  *(_QWORD *)(a1 + 808) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 104), v8);
  if ( PoolWithTag )
    goto LABEL_2;
  v15 = PmReadSnapshotData(a1, a2, &Src, &Size);
  v6 = v15;
  if ( v15 == -1073741275 )
  {
    v16 = 112;
    PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x70uLL, 0x44536D50u);
    if ( !PoolWithTag )
      return 3221225626LL;
    v6 = 0;
LABEL_12:
    PmInitializeSnapshotData(PoolWithTag, v16);
LABEL_13:
    if ( *((_DWORD *)PoolWithTag + 5) == 1 )
    {
      v21 = PmQueryStorageProperty(a1, 2LL, 16LL, &v22);
      v5 = v22;
      v6 = v21;
      if ( v21 < 0 )
        goto LABEL_4;
      if ( (unsigned __int8)PmLookupId(
                              v22,
                              &PoolWithTag[*((unsigned int *)PoolWithTag + 24)],
                              *((unsigned __int16 *)PoolWithTag + 50)) )
        *((_DWORD *)PoolWithTag + 5) = 0;
    }
    v17 = *((_DWORD *)PoolWithTag + 3);
    if ( v16 > v17 )
    {
      v18 = *((_DWORD *)PoolWithTag + 3);
      v19 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v17, 0x44536D50u);
      v20 = v19;
      if ( !v19 )
      {
        v6 = -1073741670;
        goto LABEL_4;
      }
      memmove(v19, PoolWithTag, v18);
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = v20;
    }
LABEL_2:
    v10 = *((_DWORD *)PoolWithTag + 3);
    v11 = ExAllocatePoolWithTag((POOL_TYPE)512, v10, 0x44536D50u);
    v12 = v11;
    if ( v11 )
    {
      memmove(v11, PoolWithTag, v10);
      *v25 = v12;
      *v26 = v10;
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
      *(_QWORD *)(a1 + 808) = PoolWithTag;
      PoolWithTag = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 104), v13);
    }
    else
    {
      v6 = -1073741670;
    }
LABEL_4:
    if ( v5 )
      ExFreePoolWithTag(v5, 0);
    goto LABEL_6;
  }
  PoolWithTag = (UCHAR *)Src;
  if ( v15 >= 0 )
  {
    v16 = Size;
    if ( (unsigned __int8)PmVerifySnapshotData((PUCHAR)Src) )
      goto LABEL_13;
    goto LABEL_12;
  }
LABEL_6:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v6;
}
