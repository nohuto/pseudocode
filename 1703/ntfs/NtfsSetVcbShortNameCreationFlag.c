/*
 * XREFs of NtfsSetVcbShortNameCreationFlag @ 0x1C0142E64
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsUpdateShortNameCreationVolumeSetting @ 0x1C01C8140 (NtfsUpdateShortNameCreationVolumeSetting.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSetVcbShortNameCreationFlag(__int64 a1, char a2)
{
  __int64 result; // rax

  result = (unsigned int)dword_1C007EED0;
  if ( dword_1C007EED0 == 1
    || dword_1C007EED0 == 2 && a2
    || dword_1C007EED0 == 3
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
