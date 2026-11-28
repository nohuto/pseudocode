/*
 * XREFs of ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x18012B3B8
 * Callers:
 *     ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ @ 0x18012B464 (-_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18012B520 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 * Callees:
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     ?_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18012A444 (-_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x18012B07C (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV-$CDSA@UTASKWITHOVERRIDE@.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x18012C584 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadCategoryTasks(
        CControlPanelTasks *a1,
        struct IXmlReader *a2,
        const unsigned __int16 *a3,
        _QWORD *a4)
{
  signed int Element; // ebx
  __int64 v8; // rcx
  __int64 v9; // rdi
  HDSA v10; // rax

  Element = 0;
  while ( !(unsigned int)CControlPanelTasks::_ReachedCategoryOrEndElement(a1, a2, a3) )
  {
    if ( !*a4 )
    {
      v9 = 0LL;
      while ( Element >= 0 )
      {
        v10 = g_pfn_DSA_Create(40, 8);
        a4[v9++] = v10;
        Element = v10 == 0LL ? 0x8007000E : 0;
        if ( v9 >= 12 )
          goto LABEL_7;
      }
      return (unsigned int)Element;
    }
LABEL_7:
    if ( Element >= 0 )
    {
      CControlPanelTasks::_AddTaskIdsToCategoryDSA(v8, a2, (__int64)a4);
      Element = CPL_MoveToNextElement(a2, 0LL);
      if ( Element >= 0 )
        continue;
    }
    return (unsigned int)Element;
  }
  return (unsigned int)Element;
}
