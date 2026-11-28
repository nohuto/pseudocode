/*
 * XREFs of ?AddNotification@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXPEAV23456@PEAUIChainLink@3456@1W4ChainLinkEventType@3456@@Z @ 0x1802D6A28
 * Callers:
 *     ?AppendChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUIChainLink@2345@@Z @ 0x1802D6B20 (-AppendChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUICha.c)
 *     ?RemoveFromChainInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXAEAVChainLinkNotifier@12345@@Z @ 0x1802DA458 (-RemoveFromChainInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAX.c)
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??4?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z @ 0x1800DDCC8 (--4-$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z.c)
 */

void __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier *this,
        IUIAutomation *parent,
        IAppLayoutItem *recipientLink,
        IAppLayoutItem *payloadLink,
        Windows::Internal::Shell::Chaining::ChainLinkEventType type)
{
  std::array<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::Payload,2> *p_m_payloads; // rbx
  std::array<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::Payload,2> *v9; // rax

  Microsoft::WRL::ComPtr<INamedPropertyStore>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomation> *)&this->m_parent,
    parent);
  p_m_payloads = &this->m_payloads;
  v9 = p_m_payloads + 1;
  while ( p_m_payloads != v9 )
  {
    if ( !p_m_payloads->_Elems[0].recipientLink.ptr_ )
    {
      Microsoft::WRL::ComPtr<IStream>::operator=(
        (Microsoft::WRL::ComPtr<IUIAutomationElement> *)p_m_payloads,
        recipientLink);
      Microsoft::WRL::ComPtr<IStream>::operator=(
        (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&p_m_payloads->_Elems[0].payloadLink,
        payloadLink);
      p_m_payloads->_Elems[0].type = type;
      return;
    }
    p_m_payloads = (std::array<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::Payload,2> *)((char *)p_m_payloads + 24);
  }
}
