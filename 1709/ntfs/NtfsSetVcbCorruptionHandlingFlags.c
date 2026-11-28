/*
 * XREFs of NtfsSetVcbCorruptionHandlingFlags @ 0x1C0120834
 * Callers:
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C01203C0 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSetVcbCorruptionHandlingFlags(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rdx

  if ( (dword_1C0083EF4 & 1) == 0
    && (*(_DWORD *)(a1 + 4) & 0x8000823) == 1
    && (*(_DWORD *)(a1 + 4) & 0x12000004) == 0x10000000
    && *(_BYTE *)(a1 + 842) >= 3u
    && ((v2 = *(_QWORD *)(a1 + 176)) != 0 || *(_QWORD *)(a1 + 168)) )
  {
    if ( (dword_1C0083EF4 & 2) != 0 || !v2 )
      *(_DWORD *)(a1 + 6912) |= 0x2000u;
    else
      *(_DWORD *)(a1 + 6912) &= ~0x2000u;
    if ( (dword_1C0083EF4 & 4) != 0 || !v2 )
      *(_DWORD *)(a1 + 6912) |= 0x4000u;
    else
      *(_DWORD *)(a1 + 6912) &= ~0x4000u;
    if ( (dword_1C0083EF4 & 8) != 0 || !*(_QWORD *)(a1 + 168) )
      *(_DWORD *)(a1 + 6912) |= 0x8000u;
    else
      *(_DWORD *)(a1 + 6912) &= ~0x8000u;
  }
  else
  {
    *(_DWORD *)(a1 + 6912) |= 0x1000u;
  }
  result = (unsigned int)dword_1C0083EF8;
  if ( (dword_1C0083EF8 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 6912) |= 0xE00u;
  }
  else
  {
    if ( (dword_1C0083EF8 & 2) != 0 )
      *(_DWORD *)(a1 + 6912) |= 0x200u;
    else
      *(_DWORD *)(a1 + 6912) &= ~0x200u;
    if ( (dword_1C0083EF8 & 4) != 0 )
      *(_DWORD *)(a1 + 6912) |= 0x400u;
    else
      *(_DWORD *)(a1 + 6912) &= ~0x400u;
    result = (unsigned int)dword_1C0083EF8;
    if ( (dword_1C0083EF8 & 8) != 0 )
      *(_DWORD *)(a1 + 6912) |= 0x800u;
    else
      *(_DWORD *)(a1 + 6912) &= ~0x800u;
  }
  return result;
}
