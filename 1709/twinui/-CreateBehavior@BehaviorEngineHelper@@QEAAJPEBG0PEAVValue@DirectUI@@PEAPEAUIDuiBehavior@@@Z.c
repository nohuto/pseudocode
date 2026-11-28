/*
 * XREFs of ?CreateBehavior@BehaviorEngineHelper@@QEAAJPEBG0PEAVValue@DirectUI@@PEAPEAUIDuiBehavior@@@Z @ 0x1803D1854
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803D1DD0 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?EnsureObject@BehaviorEngineHelper@@IEAAJXZ @ 0x1803BF174 (-EnsureObject@BehaviorEngineHelper@@IEAAJXZ.c)
 */

HRESULT __fastcall BehaviorEngineHelper::CreateBehavior(
        BehaviorEngineHelper *this,
        const wchar_t *ppBehavior,
        const wchar_t *pwzNamespace,
        DirectUI::Value *pwzName,
        IDuiBehavior **a5)
{
  HRESULT result; // eax

  result = BehaviorEngineHelper::EnsureObject(this);
  if ( result >= 0 )
    return this->m_pde->CreateBehavior(this->m_pde, L"PVL", L"AnimationTrap", 0LL, a5);
  return result;
}
