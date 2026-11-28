/*
 * XREFs of ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ @ 0x180144A18
 * Callers:
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x180143E1C (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x180144BF8 (-_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV-$CDSA@UTASKWITHOVERRIDE@@@.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x180144CA4 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z @ 0x180150DBC (-CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadHomePageTasks(CControlPanelTasks *this)
{
  int Element; // esi
  __int64 v3; // rcx
  struct IXmlReader *v5; // [rsp+30h] [rbp-18h] BYREF

  Element = CPL_LoadXMLFromResource(g_hinst, 0x14u, &v5);
  if ( Element >= 0 )
  {
    Element = CPL_MoveToNextElement(v5, L"categories");
    if ( Element >= 0 )
    {
      if ( CPL_MoveToNextElement(v5, L"category") )
        Element = -2147467259;
      else
        Element = CControlPanelTasks::_LoadCategoryTasks(v3, v5, L"categories", (char *)this + 8);
    }
    ((void (__fastcall *)(struct IXmlReader *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)Element;
}
