/*
 * XREFs of ?StaticListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180127250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::StaticListenerThreadProc(
        Microsoft::Diagnostics::ETWConsumer *this,
        unsigned int a2,
        bool a3)
{
  return Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc(this, a2, a3);
}
