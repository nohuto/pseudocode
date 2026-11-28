/*
 * XREFs of ?CanReceiveInput@CWinRTApplicationView@@UEAAJPEAH@Z @ 0x18005D8C0
 * Callers:
 *     ?_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IEAA_NPEAUIApplicationView@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUIAppLayout@@@Z @ 0x18005CE10 (-_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IEAA_NPEAUIApplicationView@@AEBV-$CCoSim.c)
 * Callees:
 *     ?v_GetNativeWindow@CWinRTApplicationView@@EEAAJPEAPEAUHWND__@@@Z @ 0x18005DB40 (-v_GetNativeWindow@CWinRTApplicationView@@EEAAJPEAPEAUHWND__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CWinRTApplicationView::CanReceiveInput(CWinRTApplicationView *this, int *a2)
{
  int NativeWindow; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HWND hWnd; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  NativeWindow = CWinRTApplicationView::v_GetNativeWindow(this, &hWnd);
  v4 = NativeWindow;
  if ( NativeWindow < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x143,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
      (const char *)(unsigned int)NativeWindow,
      v6);
    return v4;
  }
  else
  {
    *a2 = IsWindowEnabled(hWnd);
    return 0LL;
  }
}
