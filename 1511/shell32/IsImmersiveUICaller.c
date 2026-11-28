/*
 * XREFs of IsImmersiveUICaller @ 0x18027B06C
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x180078BEC (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18007C540 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     IUnknown_GetParentWindow @ 0x1800A8E54 (IUnknown_GetParentWindow.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     IsDesktopBandWindow @ 0x18027B020 (IsDesktopBandWindow.c)
 */

char __fastcall IsImmersiveUICaller(IUnknown *punk)
{
  bool v2; // si
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF
  int v6; // [rsp+30h] [rbp-18h] BYREF

  IUnknown_GetParentWindow(punk, (HWND *)&v4);
  if ( v4 && !(unsigned int)IsDesktopBandWindow(v4) )
    return 1;
  ppvOut = 0LL;
  v2 = IUnknown_QueryService(punk, &IID_IExecuteCommandHost, &GUID_4b6832a2_5f04_4c9d_b89d_727a15d103e7, &ppvOut) >= 0
    && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v6) >= 0
    && v6;
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return v2;
}
