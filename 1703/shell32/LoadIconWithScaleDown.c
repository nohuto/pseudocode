/*
 * XREFs of LoadIconWithScaleDown @ 0x1800C2C88
 * Callers:
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x180088398 (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x1800DF9D4 (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x180185CD8 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z @ 0x1802057C0 (-_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x18034A180 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x180458270 (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x180459930 (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x180476AF8 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C5128 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall LoadIconWithScaleDown(HINSTANCE hinst, PCWSTR pszName, int cx, int cy, HICON *phico)
{
  __int64 (__fastcall *v5)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *); // rax

  v5 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *))qword_1805EC730;
  if ( qword_1805EC730 == -1 )
  {
    GetProcFromComCtl32(&qword_1805EC730, 381LL);
    v5 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *))qword_1805EC730;
  }
  if ( v5 )
    return v5(hinst, pszName, (unsigned int)cx, (unsigned int)cy, phico);
  else
    return -2147467259;
}
