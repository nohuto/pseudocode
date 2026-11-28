/*
 * XREFs of ?ReleaseBackReference@CFSFolder@@UEAAJXZ @ 0x180179A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::ReleaseBackReference(CFSFolder *this)
{
  --*((_DWORD *)this + 118);
  return 0LL;
}
