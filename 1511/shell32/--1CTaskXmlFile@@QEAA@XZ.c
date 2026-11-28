/*
 * XREFs of ??1CTaskXmlFile@@QEAA@XZ @ 0x180144DF4
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x180143780 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180144EC0 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 */

void __fastcall CTaskXmlFile::~CTaskXmlFile(CTaskXmlFile *this)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)((char *)this + 544);
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy((char *)this + 544);
  if ( *v1 )
  {
    if ( !IsProcessShutdownInProgress() )
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v1);
  }
}
