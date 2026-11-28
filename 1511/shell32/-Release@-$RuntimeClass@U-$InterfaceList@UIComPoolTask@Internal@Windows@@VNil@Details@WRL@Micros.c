/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E6D60
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CB854 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x1800E64EC (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 *     ?HandleEvent@TileDataLayerListener@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800E71F0 (-HandleEvent@TileDataLayerListener@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_E?$CTaskWrapper@V_lambda_93b7a352296cea6a352d01a936244cba_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800E6E20 (--_E-$CTaskWrapper@V_lambda_93b7a352296cea6a352d01a936244cba_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F8460 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ??_E?$CTaskWrapper@V_lambda_0d12ab6ce02eff13198f8737022f0555_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180124A00 (--_E-$CTaskWrapper@V_lambda_0d12ab6ce02eff13198f8737022f0555_@@@ComTaskPool@Internal@Windows@@UE.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  __int64 (__fastcall *v3)(void *); // rsi
  void (__fastcall *v4)(struct Microsoft::WRL::Details::ModuleBase *); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(__int64 (__fastcall **)(void *))(*(_QWORD *)a1 + 32LL);
      if ( v3 == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_93b7a352296cea6a352d01a936244cba_>::`vector deleting destructor' )
      {
        Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_93b7a352296cea6a352d01a936244cba_>::`vector deleting destructor'((LPVOID)a1);
      }
      else if ( v3 == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0d12ab6ce02eff13198f8737022f0555_>::`vector deleting destructor' )
      {
        Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0d12ab6ce02eff13198f8737022f0555_>::`vector deleting destructor'((void *)a1);
      }
      else
      {
        ((void (__fastcall *)(volatile signed __int32 *, __int64))v3)(a1, 1LL);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v4 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL);
      if ( (char *)v4 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
      else
        v4(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v1;
}
