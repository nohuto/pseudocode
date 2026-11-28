/*
 * XREFs of ?CreateInstance@?$ClassInfo@VSelectorButton@@VButton3d@@V?$StandardCreator@VSelectorButton@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180018660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 DirectUI::ClassInfo<SelectorButton,Button3d,DirectUI::StandardCreator<SelectorButton>>::CreateInstance()
{
  return DirectUI::CreateAndInit<SelectorButton,int>();
}
