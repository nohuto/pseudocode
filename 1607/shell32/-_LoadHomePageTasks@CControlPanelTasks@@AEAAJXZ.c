/*
 * XREFs of ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ @ 0x18012B464
 * Callers:
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x18012A504 (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ.c)
 * Callees:
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x18012B3B8 (-_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV-$CDSA@UTASKWITHOVERRIDE@@@.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x18012C584 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z @ 0x18013D204 (-CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadHomePageTasks(CControlPanelTasks *this)
{
  int Element; // ebx
  CControlPanelTasks *v3; // rcx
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
        Element = CControlPanelTasks::_LoadCategoryTasks(v3, v5, L"categories", (_QWORD *)this + 1);
    }
    ((void (__fastcall *)(struct IXmlReader *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)Element;
}
