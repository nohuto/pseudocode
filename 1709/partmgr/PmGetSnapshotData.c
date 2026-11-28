/*
 * XREFs of PmGetSnapshotData @ 0x1C00030CC
 * Callers:
 *     PmUpdateAttributes @ 0x1C001AC20 (PmUpdateAttributes.c)
 *     PmGetSnapshotInfo @ 0x1C001BE78 (PmGetSnapshotInfo.c)
 *     PmUpdateIds @ 0x1C00246D4 (PmUpdateIds.c)
 *     PmSetSnapshotInfo @ 0x1C0024D98 (PmSetSnapshotInfo.c)
 * Callees:
 *     memmove @ 0x1C0009BC0 (memmove.c)
 *     PmReadSnapshotData @ 0x1C001CCAC (PmReadSnapshotData.c)
 *     PmInitializeSnapshotData @ 0x1C002022C (PmInitializeSnapshotData.c)
 *     PmVerifySnapshotData @ 0x1C00203D0 (PmVerifySnapshotData.c)
 *     PmLookupId @ 0x1C0024D00 (PmLookupId.c)
 */

__int64 __fastcall PmGetSnapshotData(__int64 a1, __int64 a2, _QWORD *a3, unsigned int *a4)
{
  KSPIN_LOCK *v4; // r12
  int v8; // edi
  KIRQL v9; // al
  _DWORD *v10; // rbx
  unsigned int v11; // ebp
  PVOID PoolWithTag; // rax
  PVOID v13; // rsi
  _QWORD *v14; // rax
  KIRQL v15; // al
  unsigned int v17; // esi
  unsigned int v18; // eax
  unsigned int v19; // ebp
  _DWORD *v20; // rax
  _DWORD *v21; // rsi
  __int64 v22; // rcx
  unsigned int v23; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v24; // [rsp+70h] [rbp+18h]
  PVOID P; // [rsp+78h] [rbp+20h] BYREF

  v24 = a3;
  v4 = (KSPIN_LOCK *)(a1 + 120);
  v23 = 0;
  *a3 = 0LL;
  *a4 = 0;
  v8 = 0;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 120));
  P = *(PVOID *)(a1 + 1120);
  v10 = P;
  *(_QWORD *)(a1 + 1120) = 0LL;
  KeReleaseSpinLock(v4, v9);
  if ( v10 )
  {
LABEL_2:
    v11 = v10[3];
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v11, 0x44536D50u);
    v13 = PoolWithTag;
    if ( PoolWithTag )
    {
      memmove(PoolWithTag, v10, v11);
      v14 = v24;
      *a4 = v11;
      *v14 = v13;
      v15 = KeAcquireSpinLockRaiseToDpc(v4);
      *(_QWORD *)(a1 + 1120) = v10;
      KeReleaseSpinLock(v4, v15);
      return (unsigned int)v8;
    }
    goto LABEL_22;
  }
  v8 = PmReadSnapshotData(a1, a2, &P, &v23);
  if ( v8 == -1073741275 )
  {
    v17 = 112;
    v10 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x70uLL, 0x44536D50u);
    if ( v10 )
    {
      v8 = 0;
LABEL_8:
      PmInitializeSnapshotData((PUCHAR)v10, v17);
      goto LABEL_9;
    }
    v8 = -1073741670;
  }
  else
  {
    v17 = v23;
    v10 = P;
  }
  if ( v8 < 0 )
    goto LABEL_23;
  if ( !(unsigned __int8)PmVerifySnapshotData((PUCHAR)v10) )
    goto LABEL_8;
LABEL_9:
  if ( v10[5] == 1 )
  {
    v22 = *(_QWORD *)(a1 + 256);
    if ( !v22 )
    {
      v8 = -1073741275;
      goto LABEL_23;
    }
    if ( (unsigned __int8)PmLookupId(v22, (char *)v10 + (unsigned int)v10[24], *((unsigned __int16 *)v10 + 50)) )
      v10[5] = 0;
  }
  v18 = v10[3];
  if ( v17 <= v18 )
    goto LABEL_2;
  v19 = v10[3];
  v20 = ExAllocatePoolWithTag((POOL_TYPE)512, v18, 0x44536D50u);
  v21 = v20;
  if ( v20 )
  {
    memmove(v20, v10, v19);
    ExFreePoolWithTag(v10, 0);
    v10 = v21;
    goto LABEL_2;
  }
LABEL_22:
  v8 = -1073741670;
LABEL_23:
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  return (unsigned int)v8;
}
