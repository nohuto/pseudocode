/*
 * XREFs of ?CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z @ 0x180150DBC
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x180143780 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 *     ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ @ 0x180144A18 (-_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ.c)
 *     ?_LoadXMLFromExternalResource@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z @ 0x180432780 (-_LoadXMLFromExternalResource@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CPL_LoadXMLFromStream@@YAJPEAUIStream@@PEAPEAUIXmlReader@@@Z @ 0x180150E44 (-CPL_LoadXMLFromStream@@YAJPEAUIStream@@PEAPEAUIXmlReader@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPL_LoadXMLFromResource(HINSTANCE a1, unsigned __int16 a2, struct IXmlReader **a3)
{
  int XMLFromStream; // esi
  struct IStream *v6; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  XMLFromStream = SHCreateStreamOnModuleResourceW(a1, a2, L"XML", &v6);
  if ( XMLFromStream >= 0 )
  {
    XMLFromStream = CPL_LoadXMLFromStream(v6, a3);
    ((void (__fastcall *)(struct IStream *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)XMLFromStream;
}
