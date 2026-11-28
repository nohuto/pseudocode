/*
 * XREFs of ?GetViewData@CImmersiveApp@@UEAAJPEAUIMMAPP_APPLICATION_VIEW_DATA@@@Z @ 0x180099100
 * Callers:
 *     ?_GetAppViewDataForCallingProcess@CApplicationViewBroker@@AEAAJPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x1800CDBE4 (-_GetAppViewDataForCallingProcess@CApplicationViewBroker@@AEAAJPEAUAPPLICATION_VIEW_DATA@@@Z.c)
 * Callees:
 *     ?GetViewDataInternal@CImmersiveApp@@UEBAJPEAUIMMAPP_APPLICATION_VIEW_DATA@@@Z @ 0x180098B20 (-GetViewDataInternal@CImmersiveApp@@UEBAJPEAUIMMAPP_APPLICATION_VIEW_DATA@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveApp::GetViewData(CImmersiveApp *this, struct IMMAPP_APPLICATION_VIEW_DATA *a2)
{
  CImmersiveApp *v4; // rcx
  __int64 (__fastcall *v5)(CImmersiveApp *, struct IMMAPP_APPLICATION_VIEW_DATA *); // rax
  unsigned int ViewDataInternal; // eax
  unsigned int v7; // ebx

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = (CImmersiveApp *)((char *)this + 8);
  v5 = *(__int64 (__fastcall **)(CImmersiveApp *, struct IMMAPP_APPLICATION_VIEW_DATA *))(*((_QWORD *)this + 1) + 344LL);
  if ( v5 == CImmersiveApp::GetViewDataInternal )
    ViewDataInternal = CImmersiveApp::GetViewDataInternal(v4, a2);
  else
    ViewDataInternal = v5(v4, a2);
  v7 = ViewDataInternal;
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  return v7;
}
