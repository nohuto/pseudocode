/*
 * XREFs of ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800462B8
 * Callers:
 *     ?GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z @ 0x180046F54 (-GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z.c)
 *     ?EnvironmentChanged@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAXPEBG@Z @ 0x1800473EC (-EnvironmentChanged@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_CacheProperty@CObservableItem@@AEAAXPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x1803D2E80 (-_CacheProperty@CObservableItem@@AEAAXPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z.c)
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x1803D4114 (-_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1803D4D84 (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045B90 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

volatile signed __int32 **__fastcall Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(
        volatile signed __int32 ***a1)
{
  volatile signed __int32 *v2; // rbx
  __int64 (__fastcall *v4)(volatile signed __int32 *); // rsi

  v2 = **a1;
  **a1 = 0LL;
  if ( v2 )
  {
    v4 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v2);
    else
      v4(v2);
  }
  return *a1;
}
