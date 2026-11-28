/*
 * XREFs of ?InternalClose@?$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800132E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::InternalClose(__int64 a1)
{
  return UnmapViewOfFile(*(LPCVOID *)(a1 + 8));
}
