/*
 * XREFs of ??0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@@Z @ 0x180282DB0
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1802835B0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_MET.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18002D37C (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     IsComCtl32Present @ 0x1801D4F90 (IsComCtl32Present.c)
 */

CActivationErrorPopup *__fastcall CActivationErrorPopup::CActivationErrorPopup(
        CActivationErrorPopup *this,
        const struct ACTIVATIONERROR *a2)
{
  char v4; // al
  CActivationErrorPopup *result; // rax

  v4 = IsComCtl32Present();
  *((_DWORD *)this + 2) = -2147024875;
  *((_DWORD *)this + 3) = 2;
  *((_DWORD *)this + 4) = v4 == 0 ? 2 : 0;
  *((_DWORD *)this + 2) = CDUIResourceManager::InitThread((__int64)&g_resmgrActivationErrorPopupDUI, 2u);
  *((_QWORD *)this + 3) = a2;
  *(_QWORD *)this = &CActivationErrorPopup::`vftable';
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 8) = &CSafeElementListenerPtr<DirectUI::Element>::`vftable';
  result = this;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 0;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  return result;
}
