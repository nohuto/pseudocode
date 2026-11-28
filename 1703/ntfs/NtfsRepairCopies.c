/*
 * XREFs of NtfsRepairCopies @ 0x1C01BB730
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     WPP_SF_qq @ 0x1C003A30C (WPP_SF_qq.c)
 *     NtfsRepairCopiesInternal @ 0x1C01BBFE8 (NtfsRepairCopiesInternal.c)
 */

__int64 __fastcall NtfsRepairCopies(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r12
  int v11; // eax
  unsigned __int32 v12; // ebx
  __int64 v13; // r8
  __int64 v14; // r9
  bool v15; // r15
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
  struct _KEVENT Event; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v31; // [rsp+C8h] [rbp+10h]
  unsigned __int32 v32; // [rsp+C8h] [rbp+10h]
  unsigned int *PoolWithTag; // [rsp+D0h] [rbp+18h]
  __int64 v34; // [rsp+D8h] [rbp+20h]

  v6 = *((_QWORD *)a2 + 23);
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
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1222072LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v12;
      v13 = 1222073LL;
      goto LABEL_114;
    }
    v11 = *(unsigned __int8 *)(v10 + 88);
  }
  else
  {
    v10 = 0LL;
    v11 = 1;
    v9 = v34;
  }
  if ( v11 == 3 )
  {
    v12 = -1073740676;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000047C, 1222066LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740676, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1222067LL;
    goto LABEL_114;
  }
  if ( v11 != 2 )
    goto LABEL_11;
  v14 = *(unsigned int *)(v9 + 6868);
  if ( (unsigned int)v14 < 2 )
  {
    v12 = -1073740679;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000479, 1222082LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740679, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1222083LL;
    goto LABEL_114;
  }
  v15 = (*(_DWORD *)(v7 + 80) & 2) != 0;
  v16 = *(_DWORD *)(v6 + 16);
  v17 = *(_DWORD *)(v6 + 8);
  if ( v16 < 0x1C )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1222104LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1222105LL;
    goto LABEL_114;
  }
  v18 = (unsigned int *)*((_QWORD *)a2 + 3);
  if ( *v18 != 32 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1222112LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1222113LL;
    goto LABEL_114;
  }
  v19 = v18[6];
  if ( !v19 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1222118LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1222119LL;
    goto LABEL_114;
  }
  if ( (v16 - 28) >> 2 < v19 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1222125LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1222126LL;
    goto LABEL_114;
  }
  if ( !v18[4] )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1222135LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1222136LL;
    goto LABEL_114;
  }
  v20 = v18[5];
  if ( v20 >= (unsigned int)v14 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1222145LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1222146LL;
    goto LABEL_114;
  }
  if ( v19 >= (unsigned int)v14 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1222152LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1222153LL;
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
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1222164LL);
      LOBYTE(v14) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v14, 0);
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1222165LL;
        goto LABEL_114;
      }
      return v12;
    }
    if ( v22 >= (unsigned int)v14 )
    {
      v12 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1222174LL);
      LOBYTE(v14) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v14, 0);
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1222175LL;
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
      *((_QWORD *)a2 + 7) = 0LL;
      v23 = *(_DWORD *)(v9 + 4);
      if ( (v23 & 0x20) != 0 )
      {
        v12 = -1073741431;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 1222205LL);
        LOBYTE(v14) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, v14, 0);
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1222206LL;
          goto LABEL_114;
        }
        return v12;
      }
      if ( (v23 & 0x8000001) != 1 )
      {
        v12 = -1073741202;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 1222216LL);
        LOBYTE(v14) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v14, 0);
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1222217LL;
          goto LABEL_114;
        }
        return v12;
      }
      if ( (v23 & 0x2000000) != 0 )
      {
        v12 = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 1222225LL);
        LOBYTE(v14) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v14, 0);
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1222226LL;
          goto LABEL_114;
        }
        return v12;
      }
    }
    if ( (*(_DWORD *)(v8 + 496) & 0x1000000) != 0 )
    {
      *((_QWORD *)a2 + 7) = 0LL;
      v12 = -1073741816;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 1222237LL);
      LOBYTE(v14) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, v14, 0);
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1222238LL;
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
        v31 = v25;
        v26 = (4 * v24 + 35) & 0xFFFFFFF8;
        v27 = 56;
        if ( v25 > 0x38 )
          v27 = v25;
        PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)528, v27 + v26, 0x6646744Eu);
        memmove(PoolWithTag, v18, 4LL * v18[6] + 28);
        v32 = NtfsRepairCopiesInternal(
                a1,
                a2,
                v10,
                v8,
                v15,
                PoolWithTag,
                (char *)PoolWithTag + ((4LL * PoolWithTag[6] + 35) & 0xFFFFFFFFFFFFFFF8uLL),
                v31);
        ExFreePoolWithTag(PoolWithTag, 0);
        if ( NtfsStatusDebugFlags && v32 )
          NtfsStatusTraceAndDebugInternal(a1, v32, 1222350LL);
        LOBYTE(v28) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v32, v28, (v32 & 0x80000000) == 0);
        if ( NtfsStatusDebugFlags && v32 )
          NtfsStatusTraceAndDebugInternal(0LL, v32, 1222352LL);
        return v32;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x2Bu,
          (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
          v8,
          *(_QWORD *)(v8 + 512));
      }
      v12 = -1073741637;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 1222256LL);
      LOBYTE(v14) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v14, 0);
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1222257LL;
        goto LABEL_114;
      }
    }
  }
  else
  {
    v12 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1222185LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v14, 0);
    if ( NtfsStatusDebugFlags )
    {
      v13 = 1222186LL;
      goto LABEL_114;
    }
  }
  return v12;
}
