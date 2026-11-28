/*
 * XREFs of ?Shutdown@CBacklightController@@QEAAXXZ @ 0x1800C3CAC
 * Callers:
 *     ?_Delete@?$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@@std@@AEAAXXZ @ 0x1800C55A0 (-_Delete@-$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@.c)
 *     ??0CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1802407FC (--0CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CBacklightController::Shutdown(CBacklightController *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    PowerSettingUnregisterNotification(v2);
    v3 = (void *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 4) = 0LL;
    if ( v3 )
    {
      PowerSettingUnregisterNotification(v3);
      *((_QWORD *)this + 3) = 0LL;
    }
  }
}
