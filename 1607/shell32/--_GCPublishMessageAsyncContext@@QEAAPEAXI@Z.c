/*
 * XREFs of ??_GCPublishMessageAsyncContext@@QEAAPEAXI@Z @ 0x1803B0364
 * Callers:
 *     ?_PublishMessageAsync@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z @ 0x1803B7FD4 (-_PublishMessageAsync@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z.c)
 *     ?_s_PublishMessageThreadProc@CWSDPublisher@@CAKPEAX@Z @ 0x1803B93F0 (-_s_PublishMessageThreadProc@CWSDPublisher@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18014CE04 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

CPublishMessageAsyncContext *__fastcall CPublishMessageAsyncContext::`scalar deleting destructor'(
        CPublishMessageAsyncContext *this)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
  CoTaskMemFree(*((LPVOID *)this + 3));
  CZeroInitNew::operator delete(this);
  return this;
}
