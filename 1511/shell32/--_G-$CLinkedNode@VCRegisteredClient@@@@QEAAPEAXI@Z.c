/*
 * XREFs of ??_G?$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z @ 0x180011D78
 * Callers:
 *     ?Delete@?$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ @ 0x180011D20 (-Delete@-$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180101940 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x1800FD120 (--1CCollapsingClient@@MEAA@XZ.c)
 */

char *__fastcall CLinkedNode<CRegisteredClient>::`scalar deleting destructor'(char *lpMem)
{
  CCollapsingClient *v2; // rcx

  v2 = (CCollapsingClient *)(lpMem + 8);
  *(_QWORD *)v2 = &CRegisteredClient::`vftable';
  CCollapsingClient::~CCollapsingClient(v2);
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
