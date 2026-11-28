/*
 * XREFs of ?_s_LoadFromDisk@CPackageInformation@@CAJPEAXPEBGK@Z @ 0x180401BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPackageInformation::_s_LoadFromDisk(_DWORD *a1, const unsigned __int16 *a2)
{
  return CPackageInformation::_LoadFromDisk(*(_QWORD **)a1, a2, a1[2]);
}
