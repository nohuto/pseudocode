/*
 * XREFs of ?GetIcon@SwitchItem@@UEAAPEAV?$ObservableProperty@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@@XZ @ 0x1800CF460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CCoSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback> > > *__fastcall SwitchItem::GetIcon(
        VirtualDesktopItem *this)
{
  return &this->_propTitle._rgCallbacks;
}
