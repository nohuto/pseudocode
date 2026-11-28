/*
 * XREFs of _SCNGetWindow @ 0x180108574
 * Callers:
 *     ?s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18000AE60 (-s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_Validate@CChangeRouterProxy@@AEAAJXZ @ 0x18006C138 (-_Validate@CChangeRouterProxy@@AEAAJXZ.c)
 *     ?s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z @ 0x18006C720 (-s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z.c)
 *     SHChangeNotifySuspendResume @ 0x180096640 (SHChangeNotifySuspendResume.c)
 *     SCNInitializeDesktop @ 0x1800DCCCC (SCNInitializeDesktop.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     SHChangeNotifyAutoplayDrive @ 0x180287BAC (SHChangeNotifyAutoplayDrive.c)
 * Callees:
 *     ?_GetDesktop@@YAPEAUHWND__@@XZ @ 0x1800C3BFC (-_GetDesktop@@YAPEAUHWND__@@XZ.c)
 *     SHIsCurrentThreadOnUserDesktop @ 0x1800D83F0 (SHIsCurrentThreadOnUserDesktop.c)
 *     ?_IsImpersonating@@YAHXZ @ 0x1800D8978 (-_IsImpersonating@@YAHXZ.c)
 *     ?SCNInitialize@@YAXPEAPEAUHWND__@@@Z @ 0x1800DBAB8 (-SCNInitialize@@YAXPEAPEAUHWND__@@@Z.c)
 */

HANDLE __fastcall SCNGetWindow(int a1)
{
  HWND *v2; // rax
  HWND Desktop; // rax
  HANDLE PropW; // rbx
  HWND *v6; // rax

  if ( *(_QWORD *)Global_WindowsStorage_hwndSCN() )
  {
    v2 = (HWND *)Global_WindowsStorage_hwndSCN();
    if ( IsWindow(*v2) )
      return *(HANDLE *)Global_WindowsStorage_hwndSCN();
  }
  if ( a1 == 1 )
  {
LABEL_10:
    v6 = (HWND *)Global_WindowsStorage_hwndSCN();
    SCNInitialize(v6);
    return *(HANDLE *)Global_WindowsStorage_hwndSCN();
  }
  Desktop = _GetDesktop();
  if ( !Desktop )
  {
    if ( a1 != 2 || !SHIsCurrentThreadOnUserDesktop() )
      return *(HANDLE *)Global_WindowsStorage_hwndSCN();
    goto LABEL_10;
  }
  PropW = GetPropW(Desktop, L"ShellChangeRouter");
  if ( !_IsImpersonating() )
  {
    *(_QWORD *)Global_WindowsStorage_hwndSCN() = PropW;
    return *(HANDLE *)Global_WindowsStorage_hwndSCN();
  }
  return PropW;
}
