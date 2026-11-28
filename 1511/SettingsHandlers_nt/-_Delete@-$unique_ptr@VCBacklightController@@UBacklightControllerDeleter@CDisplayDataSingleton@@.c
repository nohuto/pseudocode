/*
 * XREFs of ?_Delete@?$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@@std@@AEAAXXZ @ 0x1800C9C68
 * Callers:
 *     ??1CDisplayDataSingleton@@UEAA@XZ @ 0x18000B290 (--1CDisplayDataSingleton@@UEAA@XZ.c)
 *     ??1?$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@@std@@QEAA@XZ @ 0x1800BC828 (--1-$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@@std@@.c)
 *     ?_InitializeBacklightController@CDisplayDataSingleton@@AEAAJXZ @ 0x1800CA624 (-_InitializeBacklightController@CDisplayDataSingleton@@AEAAJXZ.c)
 *     ?reset@?$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@@std@@QEAAXPEAVCBacklightController@@@Z @ 0x1800CBFA8 (-reset@-$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@@s.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>::_Delete(
        _QWORD **a1)
{
  _QWORD *v1; // rbx
  void *v2; // rcx
  void *v3; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v2 = (void *)v1[4];
    if ( v2 )
    {
      PowerSettingUnregisterNotification(v2);
      v3 = (void *)v1[3];
      v1[4] = 0LL;
      if ( v3 )
      {
        PowerSettingUnregisterNotification(v3);
        v1[3] = 0LL;
      }
    }
    operator delete(v1);
  }
}
