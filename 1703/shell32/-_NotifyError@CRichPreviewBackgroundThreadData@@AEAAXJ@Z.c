/*
 * XREFs of ?_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z @ 0x18041D5C4
 * Callers:
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x18041CB94 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z.c)
 *     ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z @ 0x18041D0F4 (-_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18041D7B0 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

void __fastcall CRichPreviewBackgroundThreadData::_NotifyError(CRichPreviewBackgroundThreadData *this, int a2)
{
  char *v4; // rax

  v4 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x14);
  if ( v4 )
  {
    *(_DWORD *)v4 = a2;
    *(_OWORD *)(v4 + 4) = *(_OWORD *)((char *)this + 72);
    PostMessageW(*((HWND *)this + 3), 0x418u, *((unsigned int *)this + 26), (LPARAM)v4);
  }
}
