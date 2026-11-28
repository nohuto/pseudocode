/*
 * XREFs of NtfsRepairCopies @ 0x1C01A1ECC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qq @ 0x1C0038718 (WPP_SF_qq.c)
 *     NtfsRepairCopiesInternal @ 0x1C01A2780 (NtfsRepairCopiesInternal.c)
 */

__int64 __fastcall NtfsRepairCopies(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r12
  int v11; // eax
  unsigned __int32 v12; // ebx
  int v13; // r8d
  __int64 v14; // r9
  char v15; // r15
  unsigned int v16; // eax
  unsigned int v17; // r13d
  unsigned int *v18; // r14
  unsigned int v19; // ecx
  unsigned int v20; // r11d
  __int64 v21; // r8
  unsigned int v22; // r10d
  int v23; // ecx
  unsigned int v24; // eax
  unsigned int v25; // edx
  unsigned int v26; // ecx
  int v27; // eax
  __int64 v28; // r9
  int v30; // [rsp+40h] [rbp-78h]
  struct _KEVENT Event; // [rsp+60h] [rbp-58h] BYREF
  int v32; // [rsp+C8h] [rbp+10h]
  NTSTATUS v33; // [rsp+C8h] [rbp+10h]
  unsigned int *PoolWithTag; // [rsp+D0h] [rbp+18h]
  __int64 v35; // [rsp+D8h] [rbp+20h]

  v6 = a2[23];
  v7 = *(_QWORD *)(v6 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v10 = *(_QWORD *)(v7 + 32);
    if ( !v10 )
    {
LABEL_11:
      v12 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1220947);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v12;
      v13 = 1220948;
      goto LABEL_114;
    }
    v11 = *(unsigned __int8 *)(v10 + 88);
  }
  else
  {
    LODWORD(v10) = 0;
    v11 = 1;
    v9 = v35;
  }
  if ( v11 == 3 )
  {
    v12 = -1073740676;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073740676, 1220941);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073740676, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v13 = 1220942;
    goto LABEL_114;
  }
  if ( v11 != 2 )
    goto LABEL_11;
  v14 = *(unsigned int *)(v9 + 6812);
  if ( (unsigned int)v14 < 2 )
  {
    v12 = -1073740679;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073740679, 1220957);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073740679, v14, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v13 = 1220958;
    goto LABEL_114;
  }
  v15 = (*(_BYTE *)(v7 + 80) & 2) != 0;
  v16 = *(_DWORD *)(v6 + 16);
  v17 = *(_DWORD *)(v6 + 8);
  if ( v16 < 0x1C )
  {
    v12 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1220979);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v14, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v13 = 1220980;
    goto LABEL_114;
  }
  v18 = (unsigned int *)a2[3];
  if ( *v18 != 32 )
  {
    v12 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1220987);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v14, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v13 = 1220988;
    goto LABEL_114;
  }
  v19 = v18[6];
  if ( !v19 )
  {
    v12 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1220993);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v14, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v13 = 1220994;
    goto LABEL_114;
  }
  if ( (v16 - 28) >> 2 < v19 )
  {
    v12 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1221000);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v14, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v13 = 1221001;
    goto LABEL_114;
  }
  if ( !v18[4] )
  {
    v12 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1221010);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v14, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v13 = 1221011;
    goto LABEL_114;
  }
  v20 = v18[5];
  if ( v20 >= (unsigned int)v14 )
  {
    v12 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1221020);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v14, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v13 = 1221021;
    goto LABEL_114;
  }
  if ( v19 >= (unsigned int)v14 )
  {
    v12 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1221027);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v14, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v13 = 1221028;
LABEL_114:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  v21 = 0LL;
  do
  {
    v22 = v18[v21 + 7];
    if ( v22 == v20 )
    {
      v12 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1221039);
      LOBYTE(v14) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v14, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v13 = 1221040;
        goto LABEL_114;
      }
      return v12;
    }
    if ( v22 >= (unsigned int)v14 )
    {
      v12 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1221049);
      LOBYTE(v14) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v14, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v13 = 1221050;
        goto LABEL_114;
      }
      return v12;
    }
    v21 = (unsigned int)(v21 + 1);
  }
  while ( (unsigned int)v21 < v19 );
  if ( v17 >= 0x10 )
  {
    if ( (*(_DWORD *)(v9 + 4) & 0xA000021) != 1 )
    {
      a2[7] = 0LL;
      v23 = *(_DWORD *)(v9 + 4);
      if ( (v23 & 0x20) != 0 )
      {
        v12 = -1073741431;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741431, 1221080);
        LOBYTE(v14) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741431, v14, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v13 = 1221081;
          goto LABEL_114;
        }
        return v12;
      }
      if ( (v23 & 0x8000001) != 1 )
      {
        v12 = -1073741202;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741202, 1221091);
        LOBYTE(v14) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741202, v14, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v13 = 1221092;
          goto LABEL_114;
        }
        return v12;
      }
      if ( (v23 & 0x2000000) != 0 )
      {
        v12 = -1073741662;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741662, 1221100);
        LOBYTE(v14) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741662, v14, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v13 = 1221101;
          goto LABEL_114;
        }
        return v12;
      }
    }
    if ( (*(_DWORD *)(v8 + 496) & 0x1000000) != 0 )
    {
      a2[7] = 0LL;
      v12 = -1073741816;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741816, 1221112);
      LOBYTE(v14) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741816, v14, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v13 = 1221113;
        goto LABEL_114;
      }
    }
    else
    {
      if ( !*(_QWORD *)(v8 + 512) )
      {
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        v24 = v18[6];
        v25 = ((4 * v24 + 15) & 0xFFFFFFF8) + 48;
        v32 = v25;
        v26 = (4 * v24 + 35) & 0xFFFFFFF8;
        v27 = 56;
        if ( v25 > 0x38 )
          v27 = v25;
        PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)528, v27 + v26, 0x6646744Eu);
        memmove(PoolWithTag, v18, 4LL * v18[6] + 28);
        v33 = NtfsRepairCopiesInternal(
                a1,
                (int)a2,
                v10,
                v8,
                v15,
                (__int64)PoolWithTag,
                (__int64)PoolWithTag + ((4LL * PoolWithTag[6] + 35) & 0xFFFFFFFFFFFFFFF8uLL),
                v32,
                v30,
                a2[3],
                &Event);
        ExFreePoolWithTag(PoolWithTag, 0);
        if ( (_BYTE)NtfsStatusDebugFlags && v33 )
          NtfsStatusTraceAndDebugInternal(a1, v33, 1221225);
        LOBYTE(v28) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v33, v28, v33 >= 0);
        if ( (_BYTE)NtfsStatusDebugFlags && v33 )
          NtfsStatusTraceAndDebugInternal(0LL, v33, 1221227);
        return (unsigned int)v33;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x2Bu,
          (__int64)&WPP_de7d072315a3b783e0b0d8caeb73dfc8_Traceguids,
          v8,
          *(_QWORD *)(v8 + 512));
      }
      v12 = -1073741637;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741637, 1221131);
      LOBYTE(v14) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741637, v14, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v13 = 1221132;
        goto LABEL_114;
      }
    }
  }
  else
  {
    v12 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1221060);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, v14, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v13 = 1221061;
      goto LABEL_114;
    }
  }
  return v12;
}
