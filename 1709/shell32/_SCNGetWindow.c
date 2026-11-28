/*
 * XREFs of _SCNGetWindow @ 0x18002FF3C
 * Callers:
 *     ?s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180017790 (-s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z @ 0x18001AC70 (-s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z.c)
 *     SHChangeNotifySuspendResume @ 0x18002CED0 (SHChangeNotifySuspendResume.c)
 *     ?_Validate@CChangeRouterProxy@@AEAAJXZ @ 0x18002F5B0 (-_Validate@CChangeRouterProxy@@AEAAJXZ.c)
 *     ?SHChangeNotifyTransmit@@YAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18002F778 (-SHChangeNotifyTransmit@@YAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     SCNInitializeDesktop @ 0x18008D1B8 (SCNInitializeDesktop.c)
 *     SHChangeNotifyAutoplayDrive @ 0x18023E248 (SHChangeNotifyAutoplayDrive.c)
 * Callees:
 *     ?_GetDesktop@@YAPEAUHWND__@@XZ @ 0x18002D080 (-_GetDesktop@@YAPEAUHWND__@@XZ.c)
 *     SHIsCurrentThreadOnUserDesktop @ 0x180087C8C (SHIsCurrentThreadOnUserDesktop.c)
 *     ?SCNInitialize@@YAXPEAPEAUHWND__@@@Z @ 0x18008B660 (-SCNInitialize@@YAXPEAPEAUHWND__@@@Z.c)
 *     ?_IsImpersonating@@YAHXZ @ 0x18008C954 (-_IsImpersonating@@YAHXZ.c)
 */

HANDLE __fastcall SCNGetWindow(int a1)
{
  HWND *v2; // rax
  HWND Desktop; // rax
  HWND *v5; // rax
  HANDLE PropW; // rbx

  if ( *(_QWORD *)Global_WindowsStorage_hwndSCN() )
  {
    v2 = (HWND *)Global_WindowsStorage_hwndSCN();
    if ( IsWindow(*v2) )
      return *(HANDLE *)Global_WindowsStorage_hwndSCN();
  }
  if ( a1 == 1 )
  {
LABEL_8:
    v5 = (HWND *)Global_WindowsStorage_hwndSCN();
    SCNInitialize(v5);
    return *(HANDLE *)Global_WindowsStorage_hwndSCN();
  }
  Desktop = _GetDesktop();
  if ( !Desktop )
  {
    if ( a1 != 2 || !(unsigned int)SHIsCurrentThreadOnUserDesktop() )
      return *(HANDLE *)Global_WindowsStorage_hwndSCN();
    goto LABEL_8;
  }
  PropW = GetPropW(Desktop, L"ShellChangeRouter");
  if ( !(unsigned int)_IsImpersonating() )
  {
    *(_QWORD *)Global_WindowsStorage_hwndSCN() = PropW;
    return *(HANDLE *)Global_WindowsStorage_hwndSCN();
  }
  return PropW;
}
