/*
 * XREFs of NtfsSetVcbCorruptionHandlingFlags @ 0x1C0108600
 * Callers:
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C013F640 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSetVcbCorruptionHandlingFlags(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  if ( (dword_1C0073C54 & 1) == 0
    && (*(_DWORD *)(a1 + 4) & 0x8000823) == 1
    && (*(_DWORD *)(a1 + 4) & 0x12000004) == 0x10000000
    && *(_BYTE *)(a1 + 786) >= 3u
    && ((v1 = *(_QWORD *)(a1 + 176)) != 0 || *(_QWORD *)(a1 + 168)) )
  {
    if ( (dword_1C0073C54 & 2) != 0 || !v1 )
      *(_DWORD *)(a1 + 6920) |= 0x2000u;
    else
      *(_DWORD *)(a1 + 6920) &= ~0x2000u;
    if ( (dword_1C0073C54 & 4) != 0 || !v1 )
      *(_DWORD *)(a1 + 6920) |= 0x4000u;
    else
      *(_DWORD *)(a1 + 6920) &= ~0x4000u;
    if ( (dword_1C0073C54 & 8) != 0 || !*(_QWORD *)(a1 + 168) )
      *(_DWORD *)(a1 + 6920) |= 0x8000u;
    else
      *(_DWORD *)(a1 + 6920) &= ~0x8000u;
  }
  else
  {
    *(_DWORD *)(a1 + 6920) |= 0x1000u;
  }
  result = (unsigned int)dword_1C0073C58;
  if ( (dword_1C0073C58 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 6920) |= 0xE00u;
  }
  else
  {
    if ( (dword_1C0073C58 & 2) != 0 )
      *(_DWORD *)(a1 + 6920) |= 0x200u;
    else
      *(_DWORD *)(a1 + 6920) &= ~0x200u;
    if ( (dword_1C0073C58 & 4) != 0 )
      *(_DWORD *)(a1 + 6920) |= 0x400u;
    else
      *(_DWORD *)(a1 + 6920) &= ~0x400u;
    result = (unsigned int)dword_1C0073C58;
    if ( (dword_1C0073C58 & 8) != 0 )
      *(_DWORD *)(a1 + 6920) |= 0x800u;
    else
      *(_DWORD *)(a1 + 6920) &= ~0x800u;
  }
  return result;
}
