/*
 * XREFs of ?GetIcon@SwitchItem@@UEAAPEAV?$ObservableProperty@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@@XZ @ 0x1800B99A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

wil::srwlock *__fastcall SwitchItem::GetIcon(CAppLayoutItem *this)
{
  return &this->_itemLock;
}
