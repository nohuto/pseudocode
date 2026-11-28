/*
 * XREFs of ?ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z @ 0x1801E1F30
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ @ 0x1801DBA84 (-CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x1801DCB40 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 *     ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x1801E5340 (-RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CAutoplayDialog::ThreadProcNoContent(void *pv)
{
  unsigned int Chooser; // edi
  CAutoplayUIManager *v3; // rcx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AutoPlay_DialogNoContentThread_Start);
  Chooser = CAutoPlayHandlerChooser::CreateChooser((CAutoPlayHandlerChooser *)pv);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 0x17u, WPP_6caba93cf47e318f7e9d2b28acb99dd2_Traceguids);
  }
  Sleep(0xBB8u);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)pv + 47) + 24LL))(*((_QWORD *)pv + 47), *((_QWORD *)pv + 2));
  CAutoplayUIManager::RemoveUIData(v3, *((const wchar_t **)pv + 2));
  SetEvent(*((HANDLE *)pv + 46));
  CAutoPlayHandlerChooser::Release((CAutoPlayHandlerChooser *)pv);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AutoPlay_DialogNoContentThread_Stop);
  return Chooser;
}
