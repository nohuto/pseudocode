/*
 * XREFs of ?AddNotification@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXPEAV23456@W4ChainLinkEventTypeInternal@23456@@Z @ 0x1802D6A90
 * Callers:
 *     ?RemoveFromChainInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXAEAVChainLinkNotifier@12345@@Z @ 0x1802DA458 (-RemoveFromChainInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAX.c)
 * Callees:
 *     ??4?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z @ 0x1800DDCC8 (--4-$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z.c)
 */

void __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier *this,
        IUIAutomation *parent,
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkEventTypeInternal type)
{
  std::array<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::InternalPayload,2> *i; // rax

  Microsoft::WRL::ComPtr<INamedPropertyStore>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomation> *)&this->m_parent,
    parent);
  for ( i = &this->m_internalPayloads;
        i != (std::array<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::InternalPayload,2> *)&this[1];
        i = (std::array<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::InternalPayload,2> *)((char *)i + 8) )
  {
    if ( !i->_Elems[0].initialized )
    {
      i->_Elems[0].type = type;
      i->_Elems[0].initialized = 1;
      return;
    }
  }
}
