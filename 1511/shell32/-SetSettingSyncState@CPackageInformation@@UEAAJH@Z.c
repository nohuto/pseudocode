/*
 * XREFs of ?SetSettingSyncState@CPackageInformation@@UEAAJH@Z @ 0x1803FCEF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPackageInformation::SetSettingSyncState(CPackageInformation *this, int a2)
{
  *((_DWORD *)this + 34) = 2 - (a2 != 0);
  return 0LL;
}
