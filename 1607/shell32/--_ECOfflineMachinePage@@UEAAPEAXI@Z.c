/*
 * XREFs of ??_ECOfflineMachinePage@@UEAAPEAXI@Z @ 0x180432F60
 * Callers:
 *     ??_ECOfflineMachinePage@@WBAI@EAAPEAXI@Z @ 0x1801BD3C0 (--_ECOfflineMachinePage@@WBAI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CImpWorkerWndProc@@MEAA@XZ @ 0x180410648 (--1CImpWorkerWndProc@@MEAA@XZ.c)
 *     ??1CBarrierPage@@MEAA@XZ @ 0x180432EB8 (--1CBarrierPage@@MEAA@XZ.c)
 */

COfflineMachinePage *__fastcall COfflineMachinePage::`vector deleting destructor'(COfflineMachinePage *this, char a2)
{
  CImpWorkerWndProc::~CImpWorkerWndProc((COfflineMachinePage *)((char *)this + 264));
  CBarrierPage::~CBarrierPage(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
