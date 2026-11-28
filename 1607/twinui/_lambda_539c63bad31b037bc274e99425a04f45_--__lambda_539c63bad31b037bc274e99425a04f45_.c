/*
 * XREFs of _lambda_539c63bad31b037bc274e99425a04f45_::__lambda_539c63bad31b037bc274e99425a04f45_ @ 0x18040D804
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_539c63bad31b037bc274e99425a04f45_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18040E770 (--_G-$CTaskWrapper@V_lambda_539c63bad31b037bc274e99425a04f45_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1804168FC (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$21 @ 0x1804177E3 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$21.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x18040DD64 (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_539c63bad31b037bc274e99425a04f45_::__lambda_539c63bad31b037bc274e99425a04f45_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  std::function<void (void)>::~function<void (void)>(a1 + 24);
  v2 = *(std::_Ref_count_base **)(a1 + 16);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease((volatile int **)a1);
}
