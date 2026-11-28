/*
 * XREFs of ?Skip@CCategoryEnum@@W7EAAJK@Z @ 0x18017A410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCategoryEnum::Skip(__int64 a1)
{
  return CPropertyThumbnailHandler::IsDirty((const IID *const)(a1 - 8));
}
