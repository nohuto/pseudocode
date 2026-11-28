/*
 * XREFs of ?Release@CWorkItemQueue@@QEAAKXZ @ 0x18055744C
 * Callers:
 *     ??_GCSlideshow@@AEAAPEAXI@Z @ 0x180066DA4 (--_GCSlideshow@@AEAAPEAXI@Z.c)
 *     ?Queue@CWorkItemQueue@@QEAAXPEAU_tagWORKITEMCALLBACKPARAM@@@Z @ 0x1805571E8 (-Queue@CWorkItemQueue@@QEAAXPEAU_tagWORKITEMCALLBACKPARAM@@@Z.c)
 *     ?s_QueuedWorkItemCallback@CWorkItemQueue@@CAKPEAX@Z @ 0x180558A60 (-s_QueuedWorkItemCallback@CWorkItemQueue@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CWorkItemQueue::Release(CWorkItemQueue *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
