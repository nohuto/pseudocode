/*
 * XREFs of ?ReleaseBackReference@CFSFolder@@UEAAJXZ @ 0x18010B2E0
 * Callers:
 *     ?RemoveBackReferences@CFSFolder@@UEAAJXZ @ 0x18016F230 (-RemoveBackReferences@CFSFolder@@UEAAJXZ.c)
 *     ??1CFSFolder@@MEAA@XZ @ 0x18016F950 (--1CFSFolder@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::ReleaseBackReference(CFSFolder *this)
{
  --*((_DWORD *)this + 118);
  return 0LL;
}
