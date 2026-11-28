/*
 * XREFs of ?_DoWizard@COtherUsersBarrierPage@@AEAAXXZ @ 0x1803A7118
 * Callers:
 *     ?OnEvent@COtherUsersBarrierPage@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A6E90 (-OnEvent@COtherUsersBarrierPage@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x18009C280 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ??_GCWizardThread@@QEAAPEAXI@Z @ 0x1803A6CBC (--_GCWizardThread@@QEAAPEAXI@Z.c)
 *     ?DoWizardThread@CWizardThread@@QEAAJPEAUHWND__@@W4HGUI_STATUS_FLAGS@@PEBG2@Z @ 0x1803A6D14 (-DoWizardThread@CWizardThread@@QEAAJPEAUHWND__@@W4HGUI_STATUS_FLAGS@@PEBG2@Z.c)
 */

void __fastcall COtherUsersBarrierPage::_DoWizard(COtherUsersBarrierPage *this)
{
  CWizardThread *v2; // rax
  CWizardThread *v3; // rbx
  HWND v4; // [rsp+48h] [rbp+10h] BYREF

  if ( (int)DUI_GetElementRootHWND(this, &v4) >= 0 )
  {
    v2 = (CWizardThread *)DirectUI::HAllocAndZero((DirectUI *)0x20);
    v3 = v2;
    if ( v2 )
    {
      memset_0(v2, 0, 0x20uLL);
      *((_QWORD *)v3 + 2) = 0LL;
      *((_QWORD *)v3 + 3) = 0LL;
    }
    else
    {
      v3 = 0LL;
    }
    if ( v3 )
    {
      if ( (int)CWizardThread::DoWizardThread(
                  v3,
                  (__int64)v4,
                  *((_DWORD *)this + 58),
                  *((const WCHAR **)this + 30),
                  *((const WCHAR **)this + 31)) < 0 )
        CWizardThread::`scalar deleting destructor'(v3);
    }
  }
}
