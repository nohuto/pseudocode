/*
 * XREFs of ??_GCAce@@QEAAPEAXI@Z @ 0x18021F44C
 * Callers:
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x1800B4398 (-_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z.c)
 *     ?CreateInstance@CAce@@SAJPEAU_ACE_HEADER@@PEAPEAV1@@Z @ 0x1800B458C (-CreateInstance@CAce@@SAJPEAU_ACE_HEADER@@PEAPEAV1@@Z.c)
 *     ?CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z @ 0x180508580 (-CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z.c)
 *     ?SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z @ 0x180508994 (-SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

HLOCAL *__fastcall CAce::`scalar deleting destructor'(HLOCAL *this)
{
  LocalFree(this[1]);
  LocalFree(this[2]);
  *((_DWORD *)this + 7) &= ~0x80000000;
  CZeroInitNew::operator delete(this);
  return this;
}
