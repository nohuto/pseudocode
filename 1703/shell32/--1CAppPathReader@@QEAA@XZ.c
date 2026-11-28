/*
 * XREFs of ??1CAppPathReader@@QEAA@XZ @ 0x1800992E8
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18004ADB8 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x180096FEC (-_DontUseDesktopChangeRouter@@YAHXZ.c)
 *     ?_CheckForRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x18010121C (-_CheckForRegisteredProgram@CShellExecute@@AEAAHXZ.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1801F6BCC (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     App_IsLFNAware @ 0x18022A3E4 (App_IsLFNAware.c)
 *     ?GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z @ 0x1802EDF10 (-GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1802EE174 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x1803B7118 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppPathReader::~CAppPathReader(CAppPathReader *this)
{
  HKEY v2; // rcx
  HKEY v3; // rcx

  v2 = *(HKEY *)this;
  if ( v2 )
    RegCloseKey(v2);
  v3 = (HKEY)*((_QWORD *)this + 2);
  if ( v3 )
    RegCloseKey(v3);
  CoTaskMemFree(*((LPVOID *)this + 4));
}
