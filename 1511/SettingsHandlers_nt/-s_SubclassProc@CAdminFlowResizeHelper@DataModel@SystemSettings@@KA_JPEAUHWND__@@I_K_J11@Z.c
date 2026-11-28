/*
 * XREFs of ?s_SubclassProc@CAdminFlowResizeHelper@DataModel@SystemSettings@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x180087050
 * Callers:
 *     <none>
 * Callees:
 *     ?_StopMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@IEAAXXZ @ 0x180085CD4 (-_StopMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@IEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAdminFlowResizeHelper::s_SubclassProc(
        HWND a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        HANDLE *a6)
{
  if ( a2 == 2 )
  {
    SystemSettings::DataModel::CAdminFlowResizeHelper::_StopMonitoring((SystemSettings::DataModel::CAdminFlowResizeHelper *)a6);
  }
  else if ( a2 == 71 )
  {
    SetEvent(a6[2]);
  }
  return SHDefSubclassProc(a1, a2, a3, a4);
}
