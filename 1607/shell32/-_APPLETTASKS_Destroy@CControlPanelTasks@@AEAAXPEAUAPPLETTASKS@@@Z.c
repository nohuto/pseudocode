/*
 * XREFs of ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z @ 0x18012C524
 * Callers:
 *     ??1CControlPanelTasks@@AEAA@XZ @ 0x18012A5FC (--1CControlPanelTasks@@AEAA@XZ.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18012B520 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180120BF0 (DSA_DestroyCallback.c)
 *     ?DestroyCallback@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAXP6AHPEAUTASKWITHOVERRIDE@@PEAX@Z1@Z @ 0x18012C664 (-DestroyCallback@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAXP6AHPEAUTASKWITHOVERRIDE@@PEAX@Z1@Z.c)
 */

void __fastcall CControlPanelTasks::_APPLETTASKS_Destroy(CControlPanelTasks *this, struct APPLETTASKS *a2)
{
  int v3; // edi
  HDSA *v4; // rbx

  if ( a2 )
  {
    CDSA_Base<TASKWITHOVERRIDE>::DestroyCallback((char *)a2 + 16);
    v3 = 0;
    v4 = (HDSA *)((char *)a2 + 24);
    do
    {
      if ( *v4 )
      {
        g_pfn_DSA_DestroyCallback(*v4, CControlPanelTasks::_DestroyTaskIdsCB, 0LL);
        *v4 = 0LL;
      }
      ++v3;
      ++v4;
    }
    while ( (unsigned __int64)v3 < 0xC );
  }
}
