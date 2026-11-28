/*
 * XREFs of ?_IsMediaBackgroundCapable@CPrivacyUIController@@AEAAJPEBGPEAH@Z @ 0x1804A1F58
 * Callers:
 *     ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1804A10E0 (-ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_dSl @ 0x1804A2EF8 (WPP_SF_dSl_ea_1804A2EF8.c)
 */

__int64 __fastcall CPrivacyUIController::_IsMediaBackgroundCapable(
        CPrivacyUIController *this,
        const wchar_t *pszApp,
        int *pfCapable)
{
  unsigned int v5; // ebx
  const _GUID *v6; // r8

  *pfCapable = 0;
  v5 = this->_spBackgroundTaskCapability.ptr_->CheckBackgroundCapabilityForApplication(
         this->_spBackgroundTaskCapability.ptr_,
         0LL,
         pszApp,
         BTC_AUDIO,
         pfCapable);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dSl(*((_QWORD *)WPP_GLOBAL_Control + 2), *pfCapable, v6, v5, pszApp, *pfCapable);
  }
  return v5;
}
