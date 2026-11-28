/*
 * XREFs of PartitionIoctlDsm @ 0x1C0016E20
 * Callers:
 *     PmPartitionDeviceControl @ 0x1C0002488 (PmPartitionDeviceControl.c)
 * Callees:
 *     PartitionLength @ 0x1C00017E4 (PartitionLength.c)
 *     RtlULongAdd @ 0x1C0003528 (RtlULongAdd.c)
 *     PcEnumerateOverlaps @ 0x1C0003540 (PcEnumerateOverlaps.c)
 *     memmove @ 0x1C0005DC0 (memmove.c)
 *     EvaluateCurrentState @ 0x1C0007E48 (EvaluateCurrentState.c)
 *     QuadAlignOffset @ 0x1C00083DC (QuadAlignOffset.c)
 *     RtlULongMult @ 0x1C0008418 (RtlULongMult.c)
 */

NTSTATUS __fastcall PartitionIoctlDsm(__int64 a1, _IRP *a2)
{
  __int64 v2; // r13
  ULONG v3; // r15d
  PIRP v4; // r14
  ULONG v5; // r10d
  ULONG v6; // r12d
  __int64 v7; // rax
  unsigned int v8; // r11d
  _DWORD *v9; // rdi
  ULONG v10; // esi
  unsigned int v11; // ecx
  int v12; // ebx
  ULONG v13; // r11d
  ULONG v14; // edx
  unsigned int v15; // r9d
  ULONG v16; // r11d
  ULONG v17; // ecx
  ULONG v18; // eax
  unsigned __int64 v19; // rax
  unsigned int v21; // r14d
  unsigned __int64 *v22; // rsi
  _QWORD **v23; // rax
  ULONG v24; // ecx
  ULONG v25; // edx
  ULONG v26; // r14d
  ULONG v27; // r12d
  unsigned int *PoolWithTag; // rax
  unsigned int *v29; // rsi
  unsigned int v30; // eax
  unsigned __int64 v31; // rax
  unsigned int v32; // eax
  unsigned __int64 *v33; // rbx
  unsigned __int64 v34; // rdi
  PIRP v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rax
  ULONG v40; // [rsp+30h] [rbp-48h] BYREF
  char *v41; // [rsp+38h] [rbp-40h] BYREF
  __int64 v42; // [rsp+40h] [rbp-38h]
  _QWORD v43[2]; // [rsp+48h] [rbp-30h] BYREF
  ULONG ulMultiplicand[2]; // [rsp+58h] [rbp-20h]
  __int64 v45; // [rsp+60h] [rbp-18h]
  ULONG pulResult; // [rsp+C0h] [rbp+48h] BYREF
  PIRP Irp; // [rsp+C8h] [rbp+50h]
  ULONG v48; // [rsp+D0h] [rbp+58h] BYREF
  ULONG v49; // [rsp+D8h] [rbp+60h] BYREF

  Irp = a2;
  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  v43[0] = 0LL;
  v43[1] = 0LL;
  v4 = a2;
  *(_QWORD *)ulMultiplicand = 0LL;
  v5 = 0;
  v45 = 0LL;
  v6 = 0;
  v7 = *((_QWORD *)a2 + 23);
  v41 = 0LL;
  v49 = 0;
  v42 = v7;
  v8 = *(_DWORD *)(v7 + 16);
  v48 = 0;
  v40 = 0;
  pulResult = 0;
  if ( v8 < 0x1C )
    goto LABEL_18;
  v9 = (_DWORD *)*((_QWORD *)a2 + 3);
  v10 = v9[4];
  if ( v10 )
  {
    v12 = RtlULongAdd(v9[3], v10, &pulResult);
    if ( v12 < 0 )
      goto LABEL_24;
    if ( v11 < 0x1C )
      goto LABEL_18;
    v6 = pulResult;
    if ( v13 < pulResult )
      goto LABEL_18;
  }
  v14 = v9[6];
  if ( !v14 )
    goto LABEL_14;
  if ( (v9[2] & 1) != 0 )
  {
LABEL_18:
    v12 = -1073741811;
    goto LABEL_24;
  }
  v12 = RtlULongAdd(v9[5], v14, &v49);
  if ( v12 < 0 )
  {
LABEL_24:
    *((_DWORD *)v4 + 12) = v12;
    IofCompleteRequest(v4, 0);
    return v12;
  }
  if ( !v15 )
    goto LABEL_18;
  if ( (v14 & 0xF) != 0 )
    goto LABEL_18;
  if ( v15 < 0x1C )
    goto LABEL_18;
  v5 = v49;
  if ( v16 < v49 || (((_BYTE)v9 + (_BYTE)v15) & 7) != 0 )
    goto LABEL_18;
LABEL_14:
  if ( v10 && v14 )
  {
    v17 = v9[3];
    v18 = v9[5];
    if ( v17 >= v18 )
    {
      if ( v5 > v17 )
      {
        v12 = -1073741811;
        goto LABEL_24;
      }
    }
    else if ( v6 > v18 )
    {
      goto LABEL_18;
    }
  }
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(v2 + 32) + 48LL), Executive, 0, 0, 0LL);
  if ( (v9[2] & 1) != 0 )
  {
    v19 = PartitionLength(v2, 1);
    v12 = PcEnumerateOverlaps(
            (_QWORD **)(v2 + 256),
            0LL,
            v19,
            (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
            (__int64)v43);
    if ( v12 < 0 )
    {
LABEL_23:
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v2 + 32) + 48LL), 0);
      v4 = Irp;
      goto LABEL_24;
    }
  }
  else
  {
    v21 = v9[6];
    v22 = (unsigned __int64 *)((char *)v9 + (unsigned int)v9[5]);
    if ( v21 >= 0x10 )
    {
      v23 = (_QWORD **)(v2 + 256);
      do
      {
        v12 = PcEnumerateOverlaps(
                v23,
                *v22,
                v22[1],
                (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
                (__int64)v43);
        if ( v12 < 0 )
          goto LABEL_23;
        v21 -= 16;
        v23 = (_QWORD **)(v2 + 256);
        v22 += 2;
      }
      while ( v21 >= 0x10 );
    }
  }
  if ( !ulMultiplicand[0] )
  {
    v12 = -1073741811;
    goto LABEL_23;
  }
  v24 = 28;
  if ( v9[4] )
    v24 = v6;
  pulResult = v24;
  v12 = QuadAlignOffset(v24, &pulResult);
  if ( v12 < 0 )
    goto LABEL_23;
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_826691899_63442834_FeatureDescriptorDetails) )
  {
    v12 = RtlULongMult(ulMultiplicand[0], 0x10u, &v40);
    if ( v12 < 0 )
      goto LABEL_23;
    v3 = v40;
    v25 = v40;
  }
  else
  {
    v25 = 16 * ulMultiplicand[0];
  }
  v26 = pulResult;
  v12 = RtlULongAdd(pulResult, v25, &v48);
  if ( v12 < 0 )
    goto LABEL_23;
  v27 = v48;
  if ( v48 < *(_DWORD *)(v42 + 8) )
    v27 = *(_DWORD *)(v42 + 8);
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)516, v27, 0x42496D50u);
  v29 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v12 = -1073741670;
    goto LABEL_23;
  }
  *PoolWithTag = 28;
  PoolWithTag[1] = v9[1];
  PoolWithTag[2] = v9[2] & 0xFFFFFFFE;
  PoolWithTag[3] = v9[3];
  PoolWithTag[4] = v9[4];
  PoolWithTag[5] = v26;
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_826691899_63442834_FeatureDescriptorDetails) )
    v29[6] = v3;
  else
    v29[6] = 16 * ulMultiplicand[0];
  v30 = v9[4];
  if ( v30 )
    memmove((char *)v29 + v29[3], (char *)v9 + (unsigned int)v9[3], v30);
  v41 = (char *)v29 + v29[5];
  if ( (v9[2] & 1) != 0 )
  {
    v31 = PartitionLength(v2, 1);
    PcEnumerateOverlaps(
      (_QWORD **)(v2 + 256),
      0LL,
      v31,
      (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapDsm,
      (__int64)&v41);
  }
  else
  {
    v32 = v9[6];
    v33 = (unsigned __int64 *)((char *)v9 + (unsigned int)v9[5]);
    if ( v32 >= 0x10 )
    {
      v34 = (unsigned __int64)v32 >> 4;
      do
      {
        PcEnumerateOverlaps(
          (_QWORD **)(v2 + 256),
          *v33,
          v33[1],
          (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapDsm,
          (__int64)&v41);
        v33 += 2;
        --v34;
      }
      while ( v34 );
    }
  }
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v2 + 32) + 48LL), 0);
  v35 = Irp;
  v36 = *((_QWORD *)Irp + 23);
  *(_OWORD *)(v36 - 72) = *(_OWORD *)v36;
  *(_OWORD *)(v36 - 56) = *(_OWORD *)(v36 + 16);
  *(_OWORD *)(v36 - 40) = *(_OWORD *)(v36 + 32);
  *(_QWORD *)(v36 - 24) = *(_QWORD *)(v36 + 48);
  *(_BYTE *)(v36 - 69) = 0;
  v37 = *((_QWORD *)v35 + 23);
  *(_BYTE *)(v37 - 70) |= 0x12u;
  *(_DWORD *)(v37 - 56) = v27;
  v38 = *((_QWORD *)v35 + 3);
  v39 = *((_QWORD *)v35 + 23);
  *((_QWORD *)v35 + 3) = v29;
  *(_QWORD *)(v39 - 8) = v38;
  *(_QWORD *)(v39 - 16) = PartitionIoctlDsmCompletion;
  *(_BYTE *)(v39 - 69) = -32;
  return IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), v35);
}
