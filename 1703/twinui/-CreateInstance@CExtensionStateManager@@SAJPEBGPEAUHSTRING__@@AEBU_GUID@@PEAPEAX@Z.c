/*
 * XREFs of ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x1804BB610
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1804BE0EC (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCExtensionStateManager@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionStateManager@@@12@XZ @ 0x1804B9AC8 (--$Make@VCExtensionStateManager@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionStateManager@@.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISettingsProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804BCFC0 (-Release@-$RuntimeClass@U-$InterfaceList@UISettingsProvider@@VNil@Details@WRL@Microsoft@@@Detail.c)
 *     ?_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z @ 0x1804BE6B8 (-_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::CreateInstance(
        const wchar_t *strContractID,
        HSTRING__ *ppv,
        CExtensionStateManager *pszRegistryRoot,
        CExtensionStateManager **a4)
{
  const wchar_t *v6; // rdx
  CExtensionStateManager *ptr; // rbx
  int v8; // edi
  const _GUID *v9; // rcx
  Microsoft::WRL::ComPtr<CExtensionStateManager> spManager; // [rsp+40h] [rbp+18h] BYREF

  spManager.ptr_ = pszRegistryRoot;
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<CExtensionStateManager>(&spManager);
  ptr = spManager.ptr_;
  if ( spManager.ptr_ )
  {
    v8 = CExtensionStateManager::_Initialize(spManager.ptr_, v6, ppv);
    if ( v8 >= 0 )
    {
      *a4 = 0LL;
      if ( InlineIsEqualGUID(&GUID_65dd265f_eeef_40b0_b15f_5beb0deca3ae, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a4 = ptr;
        ptr->AddRef(ptr);
        v8 = 0;
      }
      else if ( InlineIsEqualGUID(v9, v9) )
      {
        *a4 = ptr;
        v8 = 0;
        ptr->AddRef(ptr);
      }
      else
      {
        v8 = -2147467262;
      }
    }
  }
  else
  {
    v8 = -2147024882;
  }
  if ( ptr )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  return (unsigned int)v8;
}
