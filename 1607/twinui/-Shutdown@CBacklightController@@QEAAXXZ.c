/*
 * XREFs of ?Shutdown@CBacklightController@@QEAAXXZ @ 0x1803D7E74
 * Callers:
 *     ??0InputGlobalToolHandler@@QEAA@XZ @ 0x18018E14C (--0InputGlobalToolHandler@@QEAA@XZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VInputGlobalToolHandler@@@std@@EEAAXXZ @ 0x1803A7320 (-_Destroy@-$_Ref_count_obj@VInputGlobalToolHandler@@@std@@EEAAXXZ.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x180566D9C (--1CHardwareButtonFlyout@@QEAA@XZ.c)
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
