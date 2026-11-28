/*
 * XREFs of ??0ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA@XZ @ 0x18030093C
 * Callers:
 *     ?AppendChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUIChainLink@2345@@Z @ 0x1803026A0 (-AppendChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUICha.c)
 *     ?RemoveFromChainIfPreviousMatches@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUIChainLink@2345@@Z @ 0x180305E84 (-RemoveFromChainIfPreviousMatches@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windo.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800B31E8 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180120DFC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

void __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::ChainLinkNotifier(
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier *this)
{
  this->m_destructionBehavior = Notify;
  this->m_parent.ptr_ = 0LL;
  `eh vector constructor iterator'(
    &this->m_payloads,
    0x18uLL,
    2uLL,
    (void (__fastcall *)(void *))wil::details_abi::SemaphoreValue::SemaphoreValue,
    (void (__fastcall *)(void *))Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::Payload::~Payload);
  `vector constructor iterator'(
    (Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&this->m_internalPayloads,
    8uLL,
    2uLL,
    (void (__fastcall *)(Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *))Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::InternalPayload::InternalPayload);
}
