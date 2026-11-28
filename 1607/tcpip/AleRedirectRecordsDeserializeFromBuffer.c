/*
 * XREFs of AleRedirectRecordsDeserializeFromBuffer @ 0x1C01443AC
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0076C04 (WfpAleProcessSocketOption.c)
 *     TlShimQueryNonTcpRedirectRecords @ 0x1C013B4DC (TlShimQueryNonTcpRedirectRecords.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpSizeTMultiply @ 0x1C00839B4 (WfpSizeTMultiply.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 *     AleRedirectRecordDereference @ 0x1C01391D8 (AleRedirectRecordDereference.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 */

__int64 __fastcall AleRedirectRecordsDeserializeFromBuffer(_QWORD *a1, unsigned __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 *v4; // r12
  __int64 v5; // r13
  unsigned __int64 v6; // r15
  unsigned __int16 *v7; // r14
  unsigned __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v11; // rbx
  __int64 v12; // rdx
  _OWORD *v13; // rcx
  unsigned __int16 *v14; // rax
  __int128 v15; // xmm1
  __int64 v16; // rax
  unsigned __int64 v17; // r12
  unsigned __int16 v18; // r13
  unsigned __int16 *v19; // rbx
  _QWORD *v20; // rcx
  __int64 v21; // [rsp+30h] [rbp-18h]
  __int64 v22; // [rsp+38h] [rbp-10h] BYREF
  __int64 v23; // [rsp+90h] [rbp+48h] BYREF
  unsigned __int64 v24; // [rsp+98h] [rbp+50h] BYREF
  _QWORD *v25; // [rsp+A0h] [rbp+58h]
  unsigned __int16 *v26; // [rsp+A8h] [rbp+60h] BYREF

  v25 = a3;
  v23 = 0LL;
  v4 = &v23;
  v5 = 0LL;
  v24 = 0LL;
  v26 = 0LL;
  if ( a2 < 8 )
    goto LABEL_6;
  v6 = *a1;
  v7 = (unsigned __int16 *)(a1 + 1);
  v8 = a2 - 8;
  if ( !EvaluateCurrentState((unsigned int **)&g_Feature_1539551546_61910728_FeatureDescriptorDetails) )
  {
    if ( !v6 || v8 < 392 * v6 )
      goto LABEL_6;
    goto LABEL_13;
  }
  v9 = WfpSizeTMultiply(v6, 0x188uLL, &v24);
  if ( v9 )
  {
LABEL_9:
    WfpReportError(v9, (int)"AleRedirectRecordsDeserializeFromBuffer");
    return v9;
  }
  if ( v6 && v8 >= v24 )
  {
LABEL_13:
    v24 = 0LL;
    while ( !EvaluateCurrentState((unsigned int **)&g_Feature_1539551546_61910728_FeatureDescriptorDetails)
         || v8 >= 0x188 )
    {
      v9 = WfpPoolAllocNonPaged(0x188uLL, 0x6C637241u, &v22);
      if ( v9 )
        goto LABEL_7;
      v11 = v22;
      v12 = 3LL;
      *v4 = v22;
      v13 = (_OWORD *)v11;
      v14 = v7;
      do
      {
        *v13 = *(_OWORD *)v14;
        v13[1] = *((_OWORD *)v14 + 1);
        v13[2] = *((_OWORD *)v14 + 2);
        v13[3] = *((_OWORD *)v14 + 3);
        v13[4] = *((_OWORD *)v14 + 4);
        v13[5] = *((_OWORD *)v14 + 5);
        v13[6] = *((_OWORD *)v14 + 6);
        v13 += 8;
        v15 = *((_OWORD *)v14 + 7);
        v14 += 64;
        *(v13 - 1) = v15;
        --v12;
      }
      while ( v12 );
      *(_QWORD *)v13 = *(_QWORD *)v14;
      *(_DWORD *)(v11 + 344) = 1;
      if ( EvaluateCurrentState((unsigned int **)&g_Feature_2009495866_63090627_FeatureDescriptorDetails) )
      {
        *(_QWORD *)v11 = 0LL;
        *(_QWORD *)(v11 + 8) = 0LL;
        *(_QWORD *)(v11 + 16) = 0LL;
        *(_BYTE *)(v11 + 24) = 0;
        *(_QWORD *)(v11 + 32) = 0LL;
        *(_QWORD *)(v11 + 40) = 0LL;
        *(_QWORD *)(v11 + 48) = 0LL;
        *(_QWORD *)(v11 + 328) = 0LL;
        *(_QWORD *)(v11 + 360) = 0LL;
        *(_QWORD *)(v11 + 368) = 0LL;
        *(_QWORD *)(v11 + 376) = 0LL;
        *(_QWORD *)(v11 + 384) = 0LL;
      }
      a1 = *(_QWORD **)(v11 + 336);
      v7 += 196;
      v8 -= 392LL;
      if ( a1 )
      {
        if ( v8 < (unsigned __int64)a1 )
          break;
        v9 = WfpPoolAllocNonPaged((SIZE_T)a1, 0x6C637241u, (_QWORD *)(v11 + 328));
        if ( v9 )
          goto LABEL_7;
        memmove(*(void **)(v11 + 328), v7, *(_QWORD *)(v11 + 336));
        v16 = *(_QWORD *)(v11 + 336);
        v7 = (unsigned __int16 *)((char *)v7 + v16);
        v8 -= v16;
      }
      v4 = (__int64 *)(v11 + 32);
      if ( v24 == v6 - 1 )
        v5 = v11;
      v21 = v5;
      if ( ++v24 >= v6 )
      {
        if ( v8 < 4 )
          break;
        v17 = v7[1];
        v18 = *v7;
        if ( v8 - 4 < v17 )
          break;
        v9 = WfpPoolAllocNonPaged(v17 + 16, 0x6C637241u, &v26);
        if ( v9 )
          goto LABEL_7;
        v19 = v26;
        *v26 = v18;
        v19[1] = v17;
        *((_QWORD *)v19 + 1) = v19 + 8;
        memmove(v19 + 8, v7 + 2, (unsigned int)v17);
        v20 = v25;
        *(_QWORD *)(v21 + 40) = v19;
        *v20 = v23;
        return v9;
      }
    }
  }
LABEL_6:
  v9 = WfpReportAppErrorAsNtStatus(a1, "AleRedirectRecordsDeserializeFromBuffer", 3221225507LL, a4);
  if ( v9 )
  {
LABEL_7:
    if ( v23 )
      AleRedirectRecordDereference(v23);
    goto LABEL_9;
  }
  return v9;
}
