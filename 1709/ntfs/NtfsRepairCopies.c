/*
 * XREFs of NtfsRepairCopies @ 0x1C01CF028
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     WPP_SF_qq @ 0x1C004404C (WPP_SF_qq.c)
 *     NtfsRepairCopiesInternal @ 0x1C01CF8D8 (NtfsRepairCopiesInternal.c)
 */

__int64 __fastcall NtfsRepairCopies(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r14
  int v6; // eax
  __int64 v7; // r9
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // edx
  bool v12; // r15
  unsigned int v13; // eax
  unsigned int v14; // r14d
  unsigned int *v15; // rbx
  unsigned int v16; // ecx
  unsigned int v17; // r11d
  unsigned int i; // r8d
  unsigned int v19; // r10d
  int v20; // eax
  __int64 v21; // r14
  unsigned int v22; // eax
  unsigned int v23; // r13d
  unsigned int v24; // edx
  int v25; // eax
  unsigned int *PoolWithTag; // r12
  __int64 v27; // r9
  int v29; // [rsp+20h] [rbp-A8h]
  _QWORD v30[2]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v31; // [rsp+70h] [rbp-58h] BYREF
  struct _KEVENT Event; // [rsp+78h] [rbp-50h] BYREF
  unsigned int v33; // [rsp+D8h] [rbp+10h]
  __int64 v34; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v35; // [rsp+E8h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = NtfsDecodeFileObject(a1, v5, (__int64)&v34, &v31, (__int64)&v35, (__int64)v30, 0);
  if ( v6 == 3 )
  {
    v8 = -1073740676;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226620LL, 1222976LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740676, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1222977LL;
    goto LABEL_111;
  }
  if ( v6 != 2 )
  {
    v8 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1222982LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1222983LL;
    goto LABEL_111;
  }
  v10 = v34;
  v11 = *(_DWORD *)(v34 + 6804);
  if ( v11 < 2 )
  {
    v8 = -1073740679;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226617LL, 1222992LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740679, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1222993LL;
    goto LABEL_111;
  }
  v12 = (*(_DWORD *)(v5 + 80) & 2) != 0;
  v13 = *(_DWORD *)(v4 + 16);
  v14 = *(_DWORD *)(v4 + 8);
  if ( v13 < 0x1C )
  {
    v8 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1223014LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1223015LL;
    goto LABEL_111;
  }
  v15 = (unsigned int *)*((_QWORD *)a2 + 3);
  if ( *v15 != 32 )
  {
    v8 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1223022LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1223023LL;
    goto LABEL_111;
  }
  v16 = v15[6];
  if ( !v16 )
  {
    v8 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1223028LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1223029LL;
    goto LABEL_111;
  }
  if ( (v13 - 28) >> 2 < v16 )
  {
    v8 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1223035LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1223036LL;
    goto LABEL_111;
  }
  if ( !v15[4] )
  {
    v8 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1223045LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1223046LL;
    goto LABEL_111;
  }
  v17 = v15[5];
  if ( v17 >= v11 )
  {
    v8 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1223055LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1223056LL;
    goto LABEL_111;
  }
  if ( v16 >= v11 )
  {
    v8 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1223062LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 1223063LL;
LABEL_111:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  for ( i = 0; i < v16; ++i )
  {
    v19 = v15[i + 7];
    if ( v19 == v17 )
    {
      v8 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1223074LL);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v10, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v9 = 1223075LL;
        goto LABEL_111;
      }
      return v8;
    }
    if ( v19 >= v11 )
    {
      v8 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1223084LL);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v10, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v9 = 1223085LL;
        goto LABEL_111;
      }
      return v8;
    }
  }
  if ( v14 >= 0x10 )
  {
    if ( (*(_DWORD *)(v34 + 4) & 0xA000021) != 1 )
    {
      *((_QWORD *)a2 + 7) = 0LL;
      v20 = *(_DWORD *)(v10 + 4);
      if ( (v20 & 0x20) != 0 )
      {
        v8 = -1073741431;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1223115LL);
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, v10, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v9 = 1223116LL;
          goto LABEL_111;
        }
        return v8;
      }
      if ( (v20 & 0x8000000) != 0 || (v20 & 1) == 0 )
      {
        v8 = -1073741202;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1223126LL);
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v10, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v9 = 1223127LL;
          goto LABEL_111;
        }
        return v8;
      }
      if ( (v20 & 0x2000000) != 0 )
      {
        v8 = -1073741662;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1223135LL);
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v10, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v9 = 1223136LL;
          goto LABEL_111;
        }
        return v8;
      }
    }
    v21 = v35;
    if ( (*(_DWORD *)(v35 + 496) & 0x1000000) != 0 )
    {
      *((_QWORD *)a2 + 7) = 0LL;
      v8 = -1073741816;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 1223147LL);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, v10, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v9 = 1223148LL;
        goto LABEL_111;
      }
    }
    else
    {
      if ( !*(_QWORD *)(v35 + 512) )
      {
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        v22 = v15[6];
        v23 = ((4 * v22 + 15) & 0xFFFFFFF8) + 48;
        v24 = (4 * v22 + 35) & 0xFFFFFFF8;
        v25 = 56;
        if ( v23 > 0x38 )
          v25 = v23;
        PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)528, v25 + v24, 0x6646744Eu);
        v30[1] = PoolWithTag;
        memmove(PoolWithTag, v15, 4LL * v15[6] + 28);
        LOBYTE(v29) = v12;
        v33 = NtfsRepairCopiesInternal(
                a1,
                a2,
                v30[0],
                v21,
                v29,
                PoolWithTag,
                (char *)PoolWithTag + ((4LL * PoolWithTag[6] + 35) & 0xFFFFFFFFFFFFFFF8uLL),
                v23);
        ExFreePoolWithTag(PoolWithTag, 0);
        if ( (_BYTE)NtfsStatusDebugFlags && v33 )
          NtfsStatusTraceAndDebugInternal(a1, v33, 1223260LL);
        LOBYTE(v27) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v33, v27, (v33 & 0x80000000) == 0);
        if ( (_BYTE)NtfsStatusDebugFlags && v33 )
          NtfsStatusTraceAndDebugInternal(0LL, v33, 1223262LL);
        return v33;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x2Du,
          (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids,
          v35,
          *(_QWORD *)(v35 + 512));
      }
      v8 = -1073741637;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1223166LL);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v10, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v9 = 1223167LL;
        goto LABEL_111;
      }
    }
  }
  else
  {
    v8 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1223095LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v10, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v9 = 1223096LL;
      goto LABEL_111;
    }
  }
  return v8;
}
