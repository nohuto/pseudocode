/*
 * XREFs of _SCNGetWindow @ 0x180101334
 * Callers:
 *     ?s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180014794 (-s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z @ 0x18001A0F0 (-s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z.c)
 *     SHChangeNotifySuspendResume @ 0x1800892A0 (SHChangeNotifySuspendResume.c)
 *     SCNInitializeDesktop @ 0x180093028 (SCNInitializeDesktop.c)
 *     ?_Validate@CChangeRouterProxy@@AEAAJXZ @ 0x180100D78 (-_Validate@CChangeRouterProxy@@AEAAJXZ.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     SHChangeNotifyAutoplayDrive @ 0x1802EC7BC (SHChangeNotifyAutoplayDrive.c)
 * Callees:
 *     ?_GetDesktop@@YAPEAUHWND__@@XZ @ 0x180082B2C (-_GetDesktop@@YAPEAUHWND__@@XZ.c)
 *     SHIsCurrentThreadOnUserDesktop @ 0x18008E300 (SHIsCurrentThreadOnUserDesktop.c)
 *     ?_IsImpersonating@@YAHXZ @ 0x180090570 (-_IsImpersonating@@YAHXZ.c)
 *     ?SCNInitialize@@YAXPEAPEAUHWND__@@@Z @ 0x180091C50 (-SCNInitialize@@YAXPEAPEAUHWND__@@@Z.c)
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
