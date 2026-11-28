/*
 * XREFs of NtfsRepairCopies @ 0x1C019CAD4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     WPP_SF_qq @ 0x1C00368F4 (WPP_SF_qq.c)
 *     NtfsRepairCopiesInternal @ 0x1C019D388 (NtfsRepairCopiesInternal.c)
 */

__int64 __fastcall NtfsRepairCopies(__int64 a1, _IRP *a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r12
  int v9; // eax
  unsigned __int32 v10; // ebx
  __int64 v11; // r8
  unsigned int v12; // r9d
  bool v13; // r15
  unsigned int v14; // eax
  unsigned int v15; // r13d
  unsigned int *v16; // r14
  unsigned int v17; // ecx
  unsigned int v18; // r11d
  __int64 v19; // r8
  unsigned int v20; // r10d
  int v21; // ecx
  unsigned int v22; // eax
  unsigned int v23; // edx
  unsigned int v24; // ecx
  int v25; // eax
  struct _KEVENT Event; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v28; // [rsp+C8h] [rbp+10h]
  unsigned __int32 v29; // [rsp+C8h] [rbp+10h]
  unsigned int *PoolWithTag; // [rsp+D0h] [rbp+18h]
  __int64 v31; // [rsp+D8h] [rbp+20h]

  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 176);
    v8 = *(_QWORD *)(v5 + 32);
    if ( !v8 )
    {
LABEL_11:
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1221772LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1221773LL;
      goto LABEL_114;
    }
    v9 = *(unsigned __int8 *)(v8 + 88);
  }
  else
  {
    v8 = 0LL;
    v9 = 1;
    v7 = v31;
  }
  if ( v9 == 3 )
  {
    v10 = -1073740676;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000047C, 1221766LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740676, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1221767LL;
    goto LABEL_114;
  }
  if ( v9 != 2 )
    goto LABEL_11;
  v12 = *(_DWORD *)(v7 + 6820);
  if ( v12 < 2 )
  {
    v10 = -1073740679;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000479, 1221782LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740679, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1221783LL;
    goto LABEL_114;
  }
  v13 = (*(_BYTE *)(v5 + 80) & 2) != 0;
  v14 = *(_DWORD *)(v4 + 16);
  v15 = *(_DWORD *)(v4 + 8);
  if ( v14 < 0x1C )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1221804LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1221805LL;
    goto LABEL_114;
  }
  v16 = (unsigned int *)*((_QWORD *)a2 + 3);
  if ( *v16 != 32 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1221812LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1221813LL;
    goto LABEL_114;
  }
  v17 = v16[6];
  if ( !v17 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1221818LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1221819LL;
    goto LABEL_114;
  }
  if ( (v14 - 28) >> 2 < v17 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1221825LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1221826LL;
    goto LABEL_114;
  }
  if ( !v16[4] )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1221835LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1221836LL;
    goto LABEL_114;
  }
  v18 = v16[5];
  if ( v18 >= v12 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1221845LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1221846LL;
    goto LABEL_114;
  }
  if ( v17 >= v12 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1221852LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1221853LL;
LABEL_114:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  v19 = 0LL;
  do
  {
    v20 = v16[v19 + 7];
    if ( v20 == v18 )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1221864LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1221865LL;
        goto LABEL_114;
      }
      return v10;
    }
    if ( v20 >= v12 )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1221874LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1221875LL;
        goto LABEL_114;
      }
      return v10;
    }
    v19 = (unsigned int)(v19 + 1);
  }
  while ( (unsigned int)v19 < v17 );
  if ( v15 >= 0x10 )
  {
    if ( (*(_DWORD *)(v7 + 4) & 0xA000021) != 1 )
    {
      *((_QWORD *)a2 + 7) = 0LL;
      v21 = *(_DWORD *)(v7 + 4);
      if ( (v21 & 0x20) != 0 )
      {
        v10 = -1073741431;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 1221905LL);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, 1u, 0);
        if ( NtfsStatusDebugFlags )
        {
          v11 = 1221906LL;
          goto LABEL_114;
        }
        return v10;
      }
      if ( (v21 & 0x8000001) != 1 )
      {
        v10 = -1073741202;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 1221916LL);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, 1u, 0);
        if ( NtfsStatusDebugFlags )
        {
          v11 = 1221917LL;
          goto LABEL_114;
        }
        return v10;
      }
      if ( (v21 & 0x2000000) != 0 )
      {
        v10 = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 1221925LL);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, 1u, 0);
        if ( NtfsStatusDebugFlags )
        {
          v11 = 1221926LL;
          goto LABEL_114;
        }
        return v10;
      }
    }
    if ( (*(_DWORD *)(v6 + 496) & 0x1000000) != 0 )
    {
      *((_QWORD *)a2 + 7) = 0LL;
      v10 = -1073741816;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 1221937LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741816, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1221938LL;
        goto LABEL_114;
      }
    }
    else
    {
      if ( !*(_QWORD *)(v6 + 512) )
      {
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        v22 = v16[6];
        v23 = ((4 * v22 + 15) & 0xFFFFFFF8) + 48;
        v28 = v23;
        v24 = (4 * v22 + 35) & 0xFFFFFFF8;
        v25 = 56;
        if ( v23 > 0x38 )
          v25 = v23;
        PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)528, v25 + v24, 0x6646744Eu);
        memmove(PoolWithTag, v16, 4LL * v16[6] + 28);
        v29 = NtfsRepairCopiesInternal(
                a1,
                a2,
                v8,
                v6,
                v13,
                PoolWithTag,
                (char *)PoolWithTag + ((4LL * PoolWithTag[6] + 35) & 0xFFFFFFFFFFFFFFF8uLL),
                v28);
        ExFreePoolWithTag(PoolWithTag, 0);
        if ( NtfsStatusDebugFlags && v29 )
          NtfsStatusTraceAndDebugInternal(a1, v29, 1222050LL);
        NtfsExtendedCompleteRequestInternal(a1, a2, v29, 1u, (v29 & 0x80000000) == 0);
        if ( NtfsStatusDebugFlags && v29 )
          NtfsStatusTraceAndDebugInternal(0LL, v29, 1222052LL);
        return v29;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x2Bu,
          (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids,
          v6,
          *(_QWORD *)(v6 + 512));
      }
      v10 = -1073741637;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 1221956LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1221957LL;
        goto LABEL_114;
      }
    }
  }
  else
  {
    v10 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1221885LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1221886LL;
      goto LABEL_114;
    }
  }
  return v10;
}
