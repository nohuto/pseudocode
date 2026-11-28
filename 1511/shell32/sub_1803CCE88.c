/*
 * XREFs of sub_1803CCE88 @ 0x1803CCE88
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_15c167a11f3860aba19b3f3e929434ef_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803CD7C0 (--_G-$CTaskWrapper@V_lambda_15c167a11f3860aba19b3f3e929434ef_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1803D4D84 (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045B90 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall sub_1803CCE88(__int64 *a1)
{
  volatile signed __int32 *v1; // rdi
  __int64 (__fastcall *v3)(volatile signed __int32 *); // rsi

  v1 = (volatile signed __int32 *)a1[5];
  if ( v1 )
  {
    a1[5] = 0LL;
    v3 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      v3(v1);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1 + 4);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1 + 3);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1 + 2);
  return Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1 + 1);
}
