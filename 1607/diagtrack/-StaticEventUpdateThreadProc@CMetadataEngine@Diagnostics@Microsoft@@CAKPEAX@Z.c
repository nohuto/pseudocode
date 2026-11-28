/*
 * XREFs of ?StaticEventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180050180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::Diagnostics::CMetadataEngine::StaticEventUpdateThreadProc(
        HANDLE *this,
        unsigned int a2,
        const GUID *a3,
        const GUID *a4)
{
  return Microsoft::Diagnostics::CMetadataEngine::EventUpdateThreadProc(this, a2, a3, a4);
}
