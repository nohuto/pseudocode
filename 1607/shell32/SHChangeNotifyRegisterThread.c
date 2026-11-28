/*
 * XREFs of SHChangeNotifyRegisterThread @ 0x180089F20
 * Callers:
 *     SHDesktopMessageLoop @ 0x180089E90 (SHDesktopMessageLoop.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x18027A118 (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 *     SHBrowseForFolderA @ 0x1802F90F0 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x1802F92F0 (SHBrowseForFolderW.c)
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x180316D9C (-ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z.c)
 * Callees:
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x180100838 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     ?RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z @ 0x180100A5C (-RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z.c)
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x180100F18 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 */

void __stdcall SHChangeNotifyRegisterThread(SCNRT_STATUS status)
{
  CChangeRouterProxy *v2; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)CChangeRouterProxy::GetProxy(status == SCNRT_ENABLE, &v2) >= 0 )
  {
    CChangeRouterProxy::RegisterThread(v2, status);
    CChangeRouterProxy::Release(v2);
  }
}
