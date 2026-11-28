/*
 * XREFs of ??1?$CComPtr@VCAppResolverCacheManager@@@ATL@@QEAA@XZ @ 0x18006C578
 * Callers:
 *     ?_HandleTimer@CAppResolverNotifyWnd@@AEAAX_K@Z @ 0x18006B4D0 (-_HandleTimer@CAppResolverNotifyWnd@@AEAAX_K@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_be307b5a9b4edca672deeea37ca3aef7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18059EE90 (-Run@-$CTaskWrapper@V_lambda_be307b5a9b4edca672deeea37ca3aef7_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppResolverDataLayerManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F4620 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppResolverDataLayerManager@@VNil@Details@WRL@Microso.c)
 */

__int64 __fastcall ATL::CComPtr<CAppResolverCacheManager>::~CComPtr<CAppResolverCacheManager>(_QWORD *a1)
{
  __int64 (__fastcall *v1)(_QWORD); // rdi
  __int64 result; // rax

  if ( *a1 )
  {
    v1 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL);
    if ( v1 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayerManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayerManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(*a1);
    else
      return v1(*a1);
  }
  return result;
}
