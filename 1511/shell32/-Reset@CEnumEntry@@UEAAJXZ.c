/*
 * XREFs of ?Reset@CEnumEntry@@UEAAJXZ @ 0x180339EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetBase@CEnumEntry@@QEAAXXZ @ 0x180339EF8 (-SetBase@CEnumEntry@@QEAAXXZ.c)
 */

__int64 __fastcall CEnumEntry::Reset(CEnumEntry *this)
{
  *((_DWORD *)this + 4) = 0;
  CEnumEntry::SetBase(this);
  return 0LL;
}
