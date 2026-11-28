/*
 * XREFs of ??_G?$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z @ 0x1800ADA68
 * Callers:
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18005C680 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Delete@?$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ @ 0x1800ADA18 (-Delete@-$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ.c)
 * Callees:
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x1800594F0 (--1CCollapsingClient@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
