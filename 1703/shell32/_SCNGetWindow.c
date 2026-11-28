/*
 * XREFs of _SCNGetWindow @ 0x180053834
 * Callers:
 *     ?s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18001A18C (-s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z @ 0x18001DD54 (-s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z.c)
 *     ?_Validate@CChangeRouterProxy@@AEAAJXZ @ 0x180051A38 (-_Validate@CChangeRouterProxy@@AEAAJXZ.c)
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     SHChangeNotifySuspendResume @ 0x1800BA300 (SHChangeNotifySuspendResume.c)
 *     SCNInitializeDesktop @ 0x1800C3938 (SCNInitializeDesktop.c)
 *     SHChangeNotifyAutoplayDrive @ 0x18023D118 (SHChangeNotifyAutoplayDrive.c)
 * Callees:
 *     ?_GetDesktop@@YAPEAUHWND__@@XZ @ 0x1800970D4 (-_GetDesktop@@YAPEAUHWND__@@XZ.c)
 *     SHIsCurrentThreadOnUserDesktop @ 0x1800BD0E0 (SHIsCurrentThreadOnUserDesktop.c)
 *     ?SCNInitialize@@YAXPEAPEAUHWND__@@@Z @ 0x1800C2870 (-SCNInitialize@@YAXPEAPEAUHWND__@@@Z.c)
 *     ?_IsImpersonating@@YAHXZ @ 0x1800C32A0 (-_IsImpersonating@@YAHXZ.c)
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
    if ( a1 != 2 || !(unsigned int)SHIsCurrentThreadOnUserDesktop() )
      return *(HANDLE *)Global_WindowsStorage_hwndSCN();
    goto LABEL_10;
  }
  PropW = GetPropW(Desktop, L"ShellChangeRouter");
  if ( !(unsigned int)_IsImpersonating() )
  {
    *(_QWORD *)Global_WindowsStorage_hwndSCN() = PropW;
    return *(HANDLE *)Global_WindowsStorage_hwndSCN();
  }
  return PropW;
}
