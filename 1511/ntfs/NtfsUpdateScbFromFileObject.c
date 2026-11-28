/*
 * XREFs of NtfsUpdateScbFromFileObject @ 0x1C0016A80
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1C000A670 (NtfsPostWriteProcessing.c)
 *     NtfsCommonFlushBuffers @ 0x1C00A4DE4 (NtfsCommonFlushBuffers.c)
 *     NtfsSetBasicInfo @ 0x1C00A8404 (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A8B1C (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C00F9BE0 (NtfsSetValidDataLengthInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00FF418 (NtfsSetAllocationInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C01023F4 (NtfsUpdateAllInformation.c)
 *     NtfsOffloadWrite @ 0x1C019EDA8 (NtfsOffloadWrite.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateScbFromFileObject(__int64 a1, __int64 a2, char a3)
{
  int v3; // r9d
  __int64 v5; // rbx
  unsigned int v6; // r11d
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // eax
  bool v13; // dl
  bool v14; // di

  v3 = 0;
  v5 = *(_QWORD *)(a2 + 168);
  v6 = 0;
  if ( (*(_DWORD *)(a2 + 184) & 0x10) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 80) & 0x2000) == 0 )
      goto LABEL_7;
    *(_DWORD *)(a2 + 496) |= 0x800u;
LABEL_20:
    v6 = 4;
    goto LABEL_7;
  }
  v7 = *(_QWORD *)(a2 + 32);
  if ( *(_QWORD *)(v5 + 152) != v7 )
  {
    *(_DWORD *)(v5 + 168) |= 8u;
    *(_QWORD *)(v5 + 152) = v7;
  }
  v8 = *(_QWORD *)(a2 + 456);
  if ( *(_QWORD *)(v5 + 144) != v8 )
  {
    *(_DWORD *)(v5 + 168) |= 0x40000000u;
    *(_QWORD *)(v5 + 144) = v8;
  }
  if ( (*(_DWORD *)(a1 + 80) & 0x2000) != 0 )
    goto LABEL_20;
LABEL_7:
  *(_DWORD *)(a1 + 80) &= ~0x2000u;
  result = *(unsigned int *)(a1 + 80);
  if ( !a3 || (result & 0x4000) != 0 )
    goto LABEL_15;
  v10 = *(_QWORD *)(a1 + 32);
  if ( v10 )
  {
    v3 = *(_DWORD *)(v10 + 4);
    *(_DWORD *)(v10 + 4) = v3 & 0xFF8FFFFF;
  }
  v11 = MEMORY[0xFFFFF78000000014];
  v12 = *(_DWORD *)(a1 + 80);
  if ( (v12 & 0x1000) != 0 )
  {
    v13 = 1;
    v14 = 1;
    goto LABEL_25;
  }
  result = v12 & 0x80000;
  v13 = (_DWORD)result != 0;
  if ( (v3 & 0x200000) != 0 )
  {
    result = v3 & 0x100000;
    v14 = (v3 & 0x100000) != 0;
    if ( (v3 & 0x400000) == 0 )
    {
LABEL_27:
      if ( (v3 & 0x20) == 0 )
      {
        *(_DWORD *)(v5 + 168) |= 0x80000000;
        *(_DWORD *)(v5 + 4) |= 0x10u;
        *(_QWORD *)(v5 + 128) = v11;
      }
      if ( v14 )
      {
        result = *(unsigned int *)(a2 + 184);
        if ( (result & 0x10) == 0 && *(_DWORD *)(a2 + 240) == 128 )
          *(_DWORD *)(a2 + 496) |= 0x1000u;
        if ( (v3 & 0x10) == 0 )
        {
          *(_DWORD *)(v5 + 168) |= 0x10u;
          *(_DWORD *)(v5 + 4) |= 0x10u;
          *(_QWORD *)(v5 + 120) = v11;
        }
      }
      goto LABEL_13;
    }
LABEL_25:
    result = *(unsigned int *)(v5 + 160);
    if ( (result & 0x20) == 0 )
    {
      *(_DWORD *)(v5 + 168) |= 4u;
      result = (unsigned int)result | 0x20;
      *(_DWORD *)(v5 + 4) |= 0x10u;
      *(_DWORD *)(v5 + 160) = result;
    }
    goto LABEL_27;
  }
LABEL_13:
  if ( v13 && (v3 & 0x40) == 0 )
  {
    result = (unsigned int)dword_1C0073F50;
    if ( (dword_1C0073F50 & 0x40) == 0 )
    {
      *(_DWORD *)(v5 + 168) |= 0x20000000u;
      *(_QWORD *)(v5 + 176) = v11;
    }
  }
  *(_DWORD *)(a1 + 80) &= 0xFFF7EFFF;
LABEL_15:
  if ( v6 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), v6);
  return result;
}
