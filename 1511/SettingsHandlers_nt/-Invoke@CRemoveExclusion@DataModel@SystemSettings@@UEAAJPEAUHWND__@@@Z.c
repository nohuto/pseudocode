/*
 * XREFs of ?Invoke@CRemoveExclusion@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801FD2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800805E0 (-StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRemoveExclusion::Invoke(
        SystemSettings::DataModel::CRemoveExclusion *this,
        HWND a2)
{
  if ( !*((_QWORD *)this + 28) )
  {
    *((_QWORD *)this + 28) = a2;
    SystemSettings::DataModel::CAdminFlowResizeHelper::StartMonitoring(
      (SystemSettings::DataModel::CRemoveExclusion *)((char *)this + 264),
      a2);
    (*(void (__fastcall **)(SystemSettings::DataModel::CRemoveExclusion *, SystemSettings::DataModel::CRemoveExclusion *))(*(_QWORD *)this + 192LL))(
      this,
      this);
  }
  return 0LL;
}
