/*
 * XREFs of ?Destroy@SwitchItemFilteredCollection@@WKI@EAAXXZ @ 0x1801078C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SwitchItemFilteredCollection::Destroy(__int64 a1, HRESULT a2)
{
  CXHHostAppManagerBase::v_OnActivation((DevicesUI *)(a1 - 168), a2);
}
