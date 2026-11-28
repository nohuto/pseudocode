/*
 * XREFs of ??_GCWizardThread@@QEAAPEAXI@Z @ 0x1803A8CCC
 * Callers:
 *     ?_DoWizard@COtherUsersBarrierPage@@AEAAXXZ @ 0x1803A9178 (-_DoWizard@COtherUsersBarrierPage@@AEAAXXZ.c)
 *     ?s_WizardThreadProc@CWizardThread@@CAKPEAX@Z @ 0x1803A9210 (-s_WizardThreadProc@CWizardThread@@CAKPEAX@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18008A5D8 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CWizardThread *__fastcall CWizardThread::`scalar deleting destructor'(CWizardThread *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v2);
  v3 = (void *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v3);
  CZeroInitNew::operator delete(this);
  return this;
}
