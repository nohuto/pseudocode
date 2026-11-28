/*
 * XREFs of ?IUnknown_SetViewSQMInfo@@YAXPEAUIUnknown@@K@Z @ 0x18044F918
 * Callers:
 *     ?ViewControlClick@@YAXPEAUIFolderView2@@@Z @ 0x1803C7B14 (-ViewControlClick@@YAXPEAUIFolderView2@@@Z.c)
 *     ?_MouseWheel@@YAJPEAUIUnknown@@H@Z @ 0x1803C8574 (-_MouseWheel@@YAJPEAUIUnknown@@H@Z.c)
 *     ?_OnCommand@CViewSlider@@AEAA_J_K_J@Z @ 0x1803C8838 (-_OnCommand@CViewSlider@@AEAA_J_K_J@Z.c)
 *     ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z @ 0x1803C9A0C (-_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall IUnknown_SetViewSQMInfo(struct IUnknown *a1, unsigned int a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_f6b2a97c_4b90_499c_84ca_2ba6dfccb8ef,
         &v3) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
