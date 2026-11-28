/*
 * XREFs of ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z @ 0x1800DC2F8
 * Callers:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800DB220 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ??1CControlPanelTasks@@AEAA@XZ @ 0x1800DC448 (--1CControlPanelTasks@@AEAA@XZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x1800C5E90 (DSA_DestroyCallback.c)
 */

void __fastcall CControlPanelTasks::_APPLETTASKS_Destroy(CControlPanelTasks *this, struct APPLETTASKS *a2)
{
  struct _DSA *v2; // rcx
  unsigned int v4; // edi
  HDSA *v5; // rbx

  if ( a2 )
  {
    v2 = (struct _DSA *)*((_QWORD *)a2 + 2);
    if ( v2 )
    {
      g_pfn_DSA_DestroyCallback(v2, CControlPanelTasks::_DestroyTaskIdsCB, 0LL);
      *((_QWORD *)a2 + 2) = 0LL;
    }
    v4 = 0;
    v5 = (HDSA *)((char *)a2 + 24);
    do
    {
      if ( *v5 )
      {
        g_pfn_DSA_DestroyCallback(*v5, CControlPanelTasks::_DestroyTaskIdsCB, 0LL);
        *v5 = 0LL;
      }
      ++v4;
      ++v5;
    }
    while ( v4 < 0xC );
  }
}
