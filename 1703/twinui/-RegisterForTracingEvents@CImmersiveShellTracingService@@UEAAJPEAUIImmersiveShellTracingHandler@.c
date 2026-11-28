/*
 * XREFs of ?RegisterForTracingEvents@CImmersiveShellTracingService@@UEAAJPEAUIImmersiveShellTracingHandler@@PEAK@Z @ 0x18047D160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveShellTracingService::RegisterForTracingEvents(
        CImmersiveShellTracingService *this,
        IImmersiveShellTracingHandler *pHandler,
        unsigned int *pdwCookie)
{
  return CGITRegistrationList::Register((CGITRegistrationList *)&this->_rgPublish, pHandler, pdwCookie);
}
