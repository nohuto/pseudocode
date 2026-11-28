/*
 * XREFs of PartitionIoctlDsm @ 0x1C0013610
 * Callers:
 *     PmPartitionDeviceControl @ 0x1C00021C0 (PmPartitionDeviceControl.c)
 * Callees:
 *     PcEnumerateOverlaps @ 0x1C0002500 (PcEnumerateOverlaps.c)
 *     PartitionLength @ 0x1C00025E4 (PartitionLength.c)
 *     memmove @ 0x1C0005900 (memmove.c)
 */

NTSTATUS __fastcall PartitionIoctlDsm(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  __int64 v3; // rsi
  unsigned int v5; // r9d
  _DWORD *v6; // rbp
  int v7; // r8d
  int v8; // edx
  unsigned int v9; // ecx
  unsigned int v10; // edi
  unsigned __int64 *v11; // rbx
  _QWORD **v12; // r14
  int v13; // esi
  int v14; // ecx
  int v15; // ebx
  unsigned int v16; // ebx
  unsigned int v17; // r15d
  _DWORD *PoolWithTag; // rax
  _DWORD *v19; // r14
  __int64 v20; // rcx
  unsigned int v21; // eax
  unsigned __int64 *v22; // rbx
  unsigned __int64 v23; // rdi
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rax
  unsigned int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // r9d
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rax
  _QWORD v34[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v35; // [rsp+40h] [rbp-48h]
  __int64 v36; // [rsp+48h] [rbp-40h]
  __int64 v37; // [rsp+90h] [rbp+8h]
  char *v38; // [rsp+98h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = *(_QWORD *)(a1 + 64);
  v34[0] = 0LL;
  v34[1] = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v38 = 0LL;
  v5 = *(_DWORD *)(v2 + 16);
  v37 = v3;
  if ( v5 < 0x1C )
    goto LABEL_42;
  v6 = *(_DWORD **)(a2 + 24);
  v7 = v6[4];
  if ( v7 )
  {
    v29 = v6[3];
    if ( v29 < 0x1C || v5 < v7 + v29 )
      goto LABEL_42;
  }
  v8 = v6[6];
  if ( v8 )
  {
    if ( (v6[2] & 1) != 0 )
      goto LABEL_42;
    v9 = v6[5];
    if ( !v9 || (v8 & 0xF) != 0 || v9 < 0x1C || v5 < v9 + v8 || (((_BYTE)v6 + (_BYTE)v9) & 7) != 0 )
      goto LABEL_42;
  }
  if ( v7 && v8 )
  {
    v30 = v6[3];
    v31 = v6[5];
    if ( v30 >= v31 )
    {
      if ( v31 + v8 > v30 )
      {
        v13 = -1073741811;
        goto LABEL_48;
      }
    }
    else if ( v30 + v7 > v31 )
    {
LABEL_42:
      v13 = -1073741811;
LABEL_48:
      *(_DWORD *)(a2 + 48) = v13;
      IofCompleteRequest((PIRP)a2, 0);
      return v13;
    }
  }
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(v3 + 32) + 48LL), Executive, 0, 0, 0LL);
  if ( (v6[2] & 1) != 0 )
  {
    v32 = PartitionLength(v3, 1);
    v13 = PcEnumerateOverlaps(
            (_QWORD **)(v3 + 256),
            0LL,
            v32,
            (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
            (__int64)v34);
    if ( v13 < 0 )
      goto LABEL_47;
LABEL_16:
    v3 = v37;
  }
  else
  {
    v10 = v6[6];
    v11 = (unsigned __int64 *)((char *)v6 + (unsigned int)v6[5]);
    if ( v10 >= 0x10 )
    {
      v12 = (_QWORD **)(v3 + 256);
      while ( 1 )
      {
        v13 = PcEnumerateOverlaps(
                v12,
                *v11,
                v11[1],
                (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
                (__int64)v34);
        if ( v13 < 0 )
          goto LABEL_47;
        v10 -= 16;
        v11 += 2;
        if ( v10 < 0x10 )
          goto LABEL_16;
      }
    }
  }
  if ( !(_DWORD)v35 )
  {
    v13 = -1073741811;
LABEL_47:
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v37 + 32) + 48LL), 0);
    goto LABEL_48;
  }
  v14 = v6[4];
  if ( v14 )
    v15 = v14 + v6[3];
  else
    v15 = 28;
  v16 = (v15 + 7) & 0xFFFFFFF8;
  v17 = v16 + 16 * v35;
  if ( v17 < *(_DWORD *)(v2 + 8) )
    v17 = *(_DWORD *)(v2 + 8);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, v17, 0x42496D50u);
  v19 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v13 = -1073741670;
    goto LABEL_47;
  }
  *PoolWithTag = 28;
  PoolWithTag[1] = v6[1];
  PoolWithTag[2] = v6[2] & 0xFFFFFFFE;
  v20 = (unsigned int)v6[3];
  PoolWithTag[3] = v20;
  PoolWithTag[4] = v6[4];
  PoolWithTag[5] = v16;
  PoolWithTag[6] = 16 * v35;
  if ( v6[4] )
    memmove((char *)PoolWithTag + v20, (char *)v6 + (unsigned int)v6[3], (unsigned int)v6[4]);
  v38 = (char *)v19 + (unsigned int)v19[5];
  if ( (v6[2] & 1) != 0 )
  {
    v33 = PartitionLength(v3, 1);
    PcEnumerateOverlaps(
      (_QWORD **)(v3 + 256),
      0LL,
      v33,
      (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapDsm,
      (__int64)&v38);
  }
  else
  {
    v21 = v6[6];
    v22 = (unsigned __int64 *)((char *)v6 + (unsigned int)v6[5]);
    if ( v21 >= 0x10 )
    {
      v23 = (unsigned __int64)v21 >> 4;
      do
      {
        PcEnumerateOverlaps(
          (_QWORD **)(v3 + 256),
          *v22,
          v22[1],
          (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapDsm,
          (__int64)&v38);
        v22 += 2;
        --v23;
      }
      while ( v23 );
      v3 = v37;
    }
  }
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v3 + 32) + 48LL), 0);
  v24 = *(_QWORD *)(a2 + 184);
  *(_OWORD *)(v24 - 72) = *(_OWORD *)v24;
  *(_OWORD *)(v24 - 56) = *(_OWORD *)(v24 + 16);
  *(_OWORD *)(v24 - 40) = *(_OWORD *)(v24 + 32);
  *(_QWORD *)(v24 - 24) = *(_QWORD *)(v24 + 48);
  *(_BYTE *)(v24 - 69) = 0;
  v25 = *(_QWORD *)(a2 + 184);
  *(_BYTE *)(v25 - 70) |= 0x12u;
  *(_DWORD *)(v25 - 56) = v17;
  v26 = *(_QWORD *)(a2 + 24);
  v27 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(a2 + 24) = v19;
  *(_QWORD *)(v27 - 8) = v26;
  *(_QWORD *)(v27 - 16) = PartitionIoctlDsmCompletion;
  *(_BYTE *)(v27 - 69) = -32;
  return IofCallDriver(*(PDEVICE_OBJECT *)(v3 + 24), (PIRP)a2);
}
