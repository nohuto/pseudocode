/*
 * XREFs of ?StaticEventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180099F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::Diagnostics::MetadataEngine::StaticEventUpdateThreadProc(
        HANDLE *this,
        UINT32 cData,
        const GUID *a3)
{
  return Microsoft::Diagnostics::MetadataEngine::EventUpdateThreadProc(this, cData, a3);
}
