/*
 * XREFs of ?Reset@CEnumEntry@@UEAAJXZ @ 0x1803AD730
 * Callers:
 *     <none>
 * Callees:
 *     ?SetBase@CEnumEntry@@QEAAXXZ @ 0x1803AD778 (-SetBase@CEnumEntry@@QEAAXXZ.c)
 */

__int64 __fastcall CEnumEntry::Reset(CEnumEntry *this)
{
  *((_DWORD *)this + 4) = 0;
  CEnumEntry::SetBase(this);
  return 0LL;
}
