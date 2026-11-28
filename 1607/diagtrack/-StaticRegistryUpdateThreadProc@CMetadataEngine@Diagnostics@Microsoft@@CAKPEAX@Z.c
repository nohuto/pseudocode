/*
 * XREFs of ?StaticRegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180050170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::Diagnostics::CMetadataEngine::StaticRegistryUpdateThreadProc(
        Microsoft::Diagnostics::CMetadataEngine *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  return Microsoft::Diagnostics::CMetadataEngine::RegistryUpdateThreadProc(this, a2, a3, a4);
}
