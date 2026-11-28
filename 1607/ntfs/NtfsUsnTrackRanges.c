/*
 * XREFs of NtfsUsnTrackRanges @ 0x1C00EF4EC
 * Callers:
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 * Callees:
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsUsnDeleteRangeTrack @ 0x1C004F548 (NtfsUsnDeleteRangeTrack.c)
 *     FsLibRangeTrackAddEntry @ 0x1C020AE54 (FsLibRangeTrackAddEntry.c)
 *     FsLibRangeTrackInitialize @ 0x1C020B9C0 (FsLibRangeTrackInitialize.c)
 *     FsLibRangeTrackRemoveEntry @ 0x1C020C1E8 (FsLibRangeTrackRemoveEntry.c)
 *     FsLibRangeTrackUninitialize @ 0x1C020C2D4 (FsLibRangeTrackUninitialize.c)
 */

void __fastcall NtfsUsnTrackRanges(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rdx
  __int64 *PoolWithTag; // rdi
  int v11; // ecx
  __int64 v12; // r9
  __int64 v13; // rbp
  __int64 v14; // r14
  signed __int64 v15; // rax
  signed __int64 v16; // rbp
  __int64 v17; // r14
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rbx

  v6 = *(_QWORD *)(a1 + 264);
  PoolWithTag = *(__int64 **)(v6 + 48);
  if ( !a5 || !a2 || *(_DWORD *)(a2 + 240) != 128 || *(_WORD *)(a2 + 248) )
    return;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 24LL) & 0x40000) != 0
    && (*(_BYTE *)(a2 + 4) & 0x20) != 0
    && (*(_BYTE *)(a2 + 6) & 0x10) != 0 )
  {
    if ( PoolWithTag )
    {
      NtfsUsnDeleteRangeTrack((__int64)PoolWithTag);
      *(_QWORD *)(*(_QWORD *)(a1 + 264) + 48LL) = 0LL;
    }
    return;
  }
  if ( !PoolWithTag )
  {
    if ( (*(_DWORD *)(v6 + 200) & 0x10) != 0 )
    {
      PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x98uLL, 0x5546744Eu);
      *(_QWORD *)(*(_QWORD *)(a1 + 264) + 48LL) = PoolWithTag;
      memset(PoolWithTag, 0, 0x98uLL);
    }
    else
    {
      PoolWithTag = (__int64 *)(v6 + 56);
      *(_QWORD *)(v6 + 48) = v6 + 56;
    }
  }
  v11 = *((_DWORD *)PoolWithTag + 36);
  if ( (v11 & 1) == 0 && (v11 & 2) == 0 )
  {
    if ( (a3 & 3) != 0 )
    {
      v12 = *(_QWORD *)(a1 + 88);
      v13 = 0LL;
      v14 = a4 + a5;
      if ( *(_QWORD *)(a2 + 32) > a4 + a5 )
        v14 = *(_QWORD *)(a2 + 32);
      if ( (*(_BYTE *)(v12 + 8008) & 1) != 0 && a4 > PoolWithTag[17] )
      {
        v18 = 0LL;
        if ( (v11 & 4) == 0 )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(v12 + 8032), 1u);
          v19 = *(_QWORD *)(a1 + 88);
          v13 = *(_QWORD *)(v19 + 8024);
          v18 = *(_QWORD *)(v19 + 8016);
          ExReleaseResourceLite((PERESOURCE)(v19 + 8032));
        }
        if ( (PoolWithTag[18] & 4) != 0 || v14 >= v13 )
        {
          if ( !v18 )
          {
            ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 88) + 8032LL), 1u);
            v21 = *(_QWORD *)(a1 + 88);
            v18 = *(_QWORD *)(v21 + 8016);
            ExReleaseResourceLite((PERESOURCE)(v21 + 8032));
          }
          FsLibRangeTrackInitialize(PoolWithTag, PoolWithTag + 8, v18);
          *((_DWORD *)PoolWithTag + 36) |= 1u;
        }
        else
        {
          v20 = -v18 & (v18 + a4 + a5 - 1);
          if ( PoolWithTag[17] > v20 )
            v20 = PoolWithTag[17];
          PoolWithTag[17] = v20;
        }
        goto LABEL_17;
      }
      v15 = PoolWithTag[17];
      v16 = (a4 + a5 + 0x3FFF) & 0xFFFFFFFFFFFFC000uLL;
      if ( v15 > v16 )
        v16 = PoolWithTag[17];
      if ( (*(_BYTE *)(v12 + 8008) & 1) != 0 && (v11 & 4) == 0 && v16 != v15 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(v12 + 8032), 1u);
        v22 = *(_QWORD *)(a1 + 88);
        v23 = *(_QWORD *)(v22 + 8024);
        ExReleaseResourceLite((PERESOURCE)(v22 + 8032));
        if ( v14 >= v23 )
          *((_DWORD *)PoolWithTag + 36) |= 4u;
      }
      goto LABEL_16;
    }
    if ( (a3 & 4) != 0 && PoolWithTag[17] )
    {
      v16 = a4 + a5;
      v17 = a4 + a5;
      if ( *(_QWORD *)(a2 + 32) < a4 + a5 )
        v17 = *(_QWORD *)(a2 + 32);
      if ( v17 )
      {
        if ( (v11 & 4) != 0 )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 88) + 8032LL), 1u);
          if ( *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8024LL) > v17 )
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 264) + 48LL) + 144LL) &= ~4u;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 88) + 8032LL));
        }
        if ( PoolWithTag[17] < v16 )
          v16 = PoolWithTag[17];
LABEL_16:
        PoolWithTag[17] = v16;
        goto LABEL_17;
      }
      PoolWithTag[17] = 0LL;
      *((_DWORD *)PoolWithTag + 36) = v11 & 0xFFFFFFFB;
    }
  }
LABEL_17:
  if ( (PoolWithTag[18] & 1) != 0 )
  {
    if ( (a3 & 3) != 0 )
    {
      if ( PoolWithTag[17] )
      {
        if ( !(unsigned __int8)FsLibRangeTrackAddEntry(PoolWithTag, 0LL) )
        {
          FsLibRangeTrackUninitialize(PoolWithTag);
          *((_DWORD *)PoolWithTag + 36) = PoolWithTag[18] & 0xFFFFFFFC | 2;
        }
        *((_DWORD *)PoolWithTag + 36) &= ~4u;
        PoolWithTag[17] = 0LL;
      }
      if ( !(unsigned __int8)FsLibRangeTrackAddEntry(PoolWithTag, a4) )
      {
        FsLibRangeTrackUninitialize(PoolWithTag);
        *((_DWORD *)PoolWithTag + 36) = PoolWithTag[18] & 0xFFFFFFFC | 2;
      }
    }
    else if ( (a3 & 4) != 0 )
    {
      if ( a4 + a5 )
      {
        FsLibRangeTrackRemoveEntry(PoolWithTag, a4, a5);
      }
      else
      {
        FsLibRangeTrackUninitialize(PoolWithTag);
        *((_DWORD *)PoolWithTag + 36) &= ~1u;
      }
    }
  }
}
