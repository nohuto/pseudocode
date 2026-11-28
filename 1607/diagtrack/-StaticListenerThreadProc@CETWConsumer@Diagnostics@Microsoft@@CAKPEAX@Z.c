/*
 * XREFs of ?StaticListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1800501A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::StaticListenerThreadProc(
        Microsoft::Diagnostics::CETWConsumer *this,
        unsigned int a2,
        bool a3)
{
  return Microsoft::Diagnostics::CETWConsumer::ListenerThreadProc(this, a2, a3);
}
