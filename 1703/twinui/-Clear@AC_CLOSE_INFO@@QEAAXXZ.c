/*
 * XREFs of ?Clear@AC_CLOSE_INFO@@QEAAXXZ @ 0x180096264
 * Callers:
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z @ 0x180022B4C (-_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z.c)
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180022DE0 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 *     ??0CAppCrusher@@QEAA@XZ @ 0x180095BCC (--0CAppCrusher@@QEAA@XZ.c)
 *     ?PopupDismissed@CAppCrusher@@UEAAXH@Z @ 0x1801A06B0 (-PopupDismissed@CAppCrusher@@UEAAXH@Z.c)
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUAC_CLOSE_INFO@@@Z @ 0x1801A1710 (-_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AC_CLOSE_INFO::Clear(AC_CLOSE_INFO *this)
{
  ITemporaryAppVisualArray *ptr; // rcx

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)this);
  ptr = this->spTempVisuals.ptr_;
  if ( ptr )
  {
    this->spTempVisuals.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  this->acCloseOptions = ACCO_NONE;
  this->result = Close;
  this->acInput = ACI_INVALID;
  this->acSource = ACS_INVALID;
  this->fWasClosedAsMultiView = 0;
}
