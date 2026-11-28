/*
 * XREFs of ?Reset@CEnumEntry@@UEAAJXZ @ 0x180318190
 * Callers:
 *     <none>
 * Callees:
 *     ?SetBase@CEnumEntry@@QEAAXXZ @ 0x1803181D0 (-SetBase@CEnumEntry@@QEAAXXZ.c)
 */

__int64 __fastcall CEnumEntry::Reset(CEnumEntry *this)
{
  *((_DWORD *)this + 4) = 0;
  CEnumEntry::SetBase(this);
  return 0LL;
}
