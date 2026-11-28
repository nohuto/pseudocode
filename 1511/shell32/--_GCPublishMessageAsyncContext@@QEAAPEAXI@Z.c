/*
 * XREFs of ??_GCPublishMessageAsyncContext@@QEAAPEAXI@Z @ 0x180388568
 * Callers:
 *     ?_PublishMessageAsync@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z @ 0x1803904B8 (-_PublishMessageAsync@CWSDPublisher@@AEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z.c)
 *     ?_s_PublishMessageThreadProc@CWSDPublisher@@CAKPEAX@Z @ 0x1803919A0 (-_s_PublishMessageThreadProc@CWSDPublisher@@CAKPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CPublishMessageAsyncContext *__fastcall CPublishMessageAsyncContext::`scalar deleting destructor'(
        CPublishMessageAsyncContext *this)
{
  SafeRelease<IShellFolder3>((__int64 *)this + 2);
  CoTaskMemFree(*((LPVOID *)this + 3));
  CZeroInitNew::operator delete(this);
  return this;
}
