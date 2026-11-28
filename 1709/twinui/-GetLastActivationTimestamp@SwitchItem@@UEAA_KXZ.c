/*
 * XREFs of ?GetLastActivationTimestamp@SwitchItem@@UEAA_KXZ @ 0x1800B95B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Microsoft::WRL::ComPtr<IObservablePropertyCallback> *__fastcall SwitchItem::GetLastActivationTimestamp(
        SwitchItem *this)
{
  return this->_propIcon._rgCallbacks._parray;
}
