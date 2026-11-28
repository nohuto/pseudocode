/*
 * XREFs of NtfsUpdateScbFromFileObject @ 0x1C000EC50
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1C0010F60 (NtfsPostWriteProcessing.c)
 *     NtfsZeroDaxRange @ 0x1C0035A5C (NtfsZeroDaxRange.c)
 *     NtfsSetBasicInfo @ 0x1C00A9718 (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A9E24 (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsSetAllocationInfo @ 0x1C00F57BC (NtfsSetAllocationInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C00F641C (NtfsUpdateAllInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F9428 (NtfsCommonFlushBuffers.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C01020C8 (NtfsSetValidDataLengthInfo.c)
 *     NtfsOffloadWrite @ 0x1C019960C (NtfsOffloadWrite.c)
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
  __int64 v10; // rax
  __int64 v11; // r8
  bool v12; // dl
  int v13; // edi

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
    _InterlockedAnd((volatile signed __int32 *)(v10 + 4), 0xFF8FFFFF);
  }
  v11 = MEMORY[0xFFFFF78000000014];
  result = *(unsigned int *)(a1 + 80);
  if ( (result & 0x1000) != 0 )
  {
    v12 = 1;
    result = 1LL;
    goto LABEL_25;
  }
  v12 = (result & 0x80000) != 0;
  if ( (v3 & 0x200000) != 0 )
  {
    result = (v3 & 0x100000) != 0;
    if ( (v3 & 0x400000) == 0 )
    {
LABEL_27:
      if ( (v3 & 0x20) == 0 )
      {
        *(_DWORD *)(v5 + 168) |= 0x80000000;
        *(_DWORD *)(v5 + 4) |= 0x10u;
        *(_QWORD *)(v5 + 128) = v11;
      }
      if ( (_BYTE)result )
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
    v13 = *(_DWORD *)(v5 + 160);
    if ( (v13 & 0x20) == 0 )
    {
      *(_DWORD *)(v5 + 168) |= 4u;
      *(_DWORD *)(v5 + 4) |= 0x10u;
      *(_DWORD *)(v5 + 160) = v13 | 0x20;
    }
    goto LABEL_27;
  }
LABEL_13:
  if ( v12 && (v3 & 0x40) == 0 )
  {
    result = (unsigned int)dword_1C0078E70;
    if ( (dword_1C0078E70 & 0x40) == 0 )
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
