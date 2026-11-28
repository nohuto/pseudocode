/*
 * XREFs of NtfsUpdateScbFromFileObject @ 0x1C000D530
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1C0018400 (NtfsPostWriteProcessing.c)
 *     NtfsZeroDaxRange @ 0x1C003D344 (NtfsZeroDaxRange.c)
 *     NtfsCommonFlushBuffers @ 0x1C00B0164 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsUpdateAllInformation @ 0x1C00E9CF4 (NtfsUpdateAllInformation.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F3E90 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F4FAC (NtfsSetAllocationInfo.c)
 *     NtfsSetBasicInfo @ 0x1C013E124 (NtfsSetBasicInfo.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C0151A80 (NtfsSetValidDataLengthInfo.c)
 *     NtfsOffloadWrite @ 0x1C01CA50C (NtfsOffloadWrite.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsUpdateScbFromFileObject(__int64 a1, __int64 a2, char a3)
{
  int v3; // r10d
  __int64 v4; // r11
  unsigned int v5; // r9d
  __int64 v6; // rax
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rbx
  char v11; // r8
  bool v12; // di

  v3 = 0;
  v4 = *(_QWORD *)(a2 + 168);
  v5 = 0;
  if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
  {
    v6 = *(_QWORD *)(a2 + 32);
    if ( *(_QWORD *)(v4 + 152) != v6 )
    {
      *(_DWORD *)(v4 + 168) |= 8u;
      *(_QWORD *)(v4 + 152) = v6;
    }
    v7 = *(_QWORD *)(a2 + 456);
    if ( *(_QWORD *)(v4 + 144) != v7 )
    {
      *(_DWORD *)(v4 + 168) |= 0x40000000u;
      *(_QWORD *)(v4 + 144) = v7;
    }
    v5 = (*(_DWORD *)(a1 + 80) >> 11) & 4;
  }
  else if ( (*(_DWORD *)(a1 + 80) & 0x2000) != 0 )
  {
    *(_DWORD *)(a2 + 496) |= 0x800u;
    v5 = 4;
  }
  *(_DWORD *)(a1 + 80) &= ~0x2000u;
  v8 = *(_DWORD *)(a1 + 80);
  if ( a3 && (v8 & 0x4000) == 0 )
  {
    v9 = *(_QWORD *)(a1 + 32);
    if ( v9 )
    {
      v3 = *(_DWORD *)(v9 + 4);
      _InterlockedAnd((volatile signed __int32 *)(v9 + 4), 0xFF8FFFFF);
    }
    v10 = MEMORY[0xFFFFF78000000014];
    v8 = *(_DWORD *)(a1 + 80);
    if ( (v8 & 0x1000) != 0 )
    {
      v11 = 1;
      v12 = 1;
    }
    else
    {
      LOBYTE(v8) = (v8 & 0x80000) != 0;
      v11 = v8;
      if ( (v3 & 0x200000) == 0 )
      {
LABEL_13:
        if ( v11 )
        {
          if ( (v3 & 0x40) == 0 )
          {
            LOBYTE(v8) = dword_1C00841F0;
            if ( (dword_1C00841F0 & 0x40) == 0 )
            {
              *(_DWORD *)(v4 + 168) |= 0x20000000u;
              *(_QWORD *)(v4 + 176) = v10;
            }
          }
        }
        *(_DWORD *)(a1 + 80) &= 0xFFF7EFFF;
        goto LABEL_15;
      }
      v11 = v8;
      v12 = (v3 & 0x100000) != 0;
      if ( (v3 & 0x400000) == 0 )
      {
        v11 = v8;
LABEL_26:
        if ( (v3 & 0x20) == 0 )
        {
          *(_DWORD *)(v4 + 168) |= 0x80000000;
          *(_DWORD *)(v4 + 4) |= 0x10u;
          *(_QWORD *)(v4 + 128) = v10;
        }
        if ( v12 )
        {
          v8 = *(_DWORD *)(a2 + 184);
          if ( (v8 & 0x10) == 0 && *(_DWORD *)(a2 + 240) == 128 )
            *(_DWORD *)(a2 + 496) |= 0x1000u;
          if ( (v3 & 0x10) == 0 )
          {
            *(_DWORD *)(v4 + 168) |= 0x10u;
            *(_DWORD *)(v4 + 4) |= 0x10u;
            *(_QWORD *)(v4 + 120) = v10;
          }
        }
        goto LABEL_13;
      }
    }
    v8 = *(_DWORD *)(v4 + 160);
    if ( (v8 & 0x20) == 0 )
    {
      *(_DWORD *)(v4 + 168) |= 4u;
      v8 |= 0x20u;
      *(_DWORD *)(v4 + 4) |= 0x10u;
      *(_DWORD *)(v4 + 160) = v8;
    }
    goto LABEL_26;
  }
LABEL_15:
  if ( v5 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), v5);
  return v8;
}
