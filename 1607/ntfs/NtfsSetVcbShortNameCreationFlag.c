/*
 * XREFs of NtfsSetVcbShortNameCreationFlag @ 0x1C014A2D8
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsUpdateShortNameCreationVolumeSetting @ 0x1C01A9B10 (NtfsUpdateShortNameCreationVolumeSetting.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSetVcbShortNameCreationFlag(__int64 a1, char a2)
{
  __int64 result; // rax

  result = (unsigned int)dword_1C0078B70;
  if ( dword_1C0078B70 == 1
    || dword_1C0078B70 == 2 && a2
    || dword_1C0078B70 == 3
    && (result = *(_QWORD *)(a1 + 240), (*(_DWORD *)(*(_QWORD *)(result + 16) + 48LL) & 0x100) == 0) )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 4), 0x80000000);
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 4), 0x7FFFFFFFu);
  }
  return result;
}
