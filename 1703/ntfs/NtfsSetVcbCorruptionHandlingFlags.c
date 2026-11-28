/*
 * XREFs of NtfsSetVcbCorruptionHandlingFlags @ 0x1C012352C
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C0159BC0 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSetVcbCorruptionHandlingFlags(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  if ( (dword_1C007EED4 & 1) == 0
    && (*(_DWORD *)(a1 + 4) & 0x8000823) == 1
    && (*(_DWORD *)(a1 + 4) & 0x12000004) == 0x10000000
    && *(_BYTE *)(a1 + 842) >= 3u
    && ((v1 = *(_QWORD *)(a1 + 176)) != 0 || *(_QWORD *)(a1 + 168)) )
  {
    if ( (dword_1C007EED4 & 2) != 0 || !v1 )
      *(_DWORD *)(a1 + 6976) |= 0x2000u;
    else
      *(_DWORD *)(a1 + 6976) &= ~0x2000u;
    if ( (dword_1C007EED4 & 4) != 0 || !v1 )
      *(_DWORD *)(a1 + 6976) |= 0x4000u;
    else
      *(_DWORD *)(a1 + 6976) &= ~0x4000u;
    if ( (dword_1C007EED4 & 8) != 0 || !*(_QWORD *)(a1 + 168) )
      *(_DWORD *)(a1 + 6976) |= 0x8000u;
    else
      *(_DWORD *)(a1 + 6976) &= ~0x8000u;
  }
  else
  {
    *(_DWORD *)(a1 + 6976) |= 0x1000u;
  }
  result = (unsigned int)dword_1C007EED8;
  if ( (dword_1C007EED8 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 6976) |= 0xE00u;
  }
  else
  {
    if ( (dword_1C007EED8 & 2) != 0 )
      *(_DWORD *)(a1 + 6976) |= 0x200u;
    else
      *(_DWORD *)(a1 + 6976) &= ~0x200u;
    if ( (dword_1C007EED8 & 4) != 0 )
      *(_DWORD *)(a1 + 6976) |= 0x400u;
    else
      *(_DWORD *)(a1 + 6976) &= ~0x400u;
    result = (unsigned int)dword_1C007EED8;
    if ( (dword_1C007EED8 & 8) != 0 )
      *(_DWORD *)(a1 + 6976) |= 0x800u;
    else
      *(_DWORD *)(a1 + 6976) &= ~0x800u;
  }
  return result;
}
