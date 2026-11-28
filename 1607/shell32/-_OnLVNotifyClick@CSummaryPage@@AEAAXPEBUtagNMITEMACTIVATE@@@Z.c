/*
 * XREFs of ?_OnLVNotifyClick@CSummaryPage@@AEAAXPEBUtagNMITEMACTIVATE@@@Z @ 0x180365A18
 * Callers:
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x180365AA4 (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CSummaryPage::_OnLVNotifyClick(CSummaryPage *this, const struct tagNMITEMACTIVATE *a2)
{
  HWND v4; // rcx
  int v5; // eax
  _BYTE v6[24]; // [rsp+20h] [rbp-28h] BYREF

  memset(&v6[4], 0, 20);
  v4 = (HWND)*((_QWORD *)this + 11);
  *(POINT *)v6 = a2->ptAction;
  v5 = SendMessageW(v4, 0x1039u, 0LL, (LPARAM)v6);
  if ( a2->iSubItem == 1 )
    SendMessageW(*((HWND *)this + 11), 0x10B7u, v5, 1LL);
}
