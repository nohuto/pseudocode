/*
 * XREFs of ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z @ 0x1805144F0
 * Callers:
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x180513320 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x180514E28 (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 * Callees:
 *     ?Release@CToolBand@@UEAAKXZ @ 0x180056ED0 (-Release@CToolBand@@UEAAKXZ.c)
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x18005726C (-_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180512F84 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 */

void __fastcall CMBMsgFilter::_DismissMenu(CMBMsgFilter *this, HWND a2)
{
  CMenuBand *TopPtr; // rax
  int v3; // r9d
  HWND v4; // r10
  CToolBand *v5; // rbx
  struct tagMSG v6; // [rsp+20h] [rbp-38h] BYREF

  TopPtr = CMBMsgFilter::_GetTopPtr(this);
  v5 = TopPtr;
  if ( TopPtr )
  {
    v6.wParam = 0LL;
    v6.lParam = 0LL;
    v6.message = g_nMBFullCancel;
    v6.hwnd = v4;
    CMenuBand::GetMsgFilterCB(TopPtr, &v6, v3);
    CToolBand::Release(v5);
  }
}
