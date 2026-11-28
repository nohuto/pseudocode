/*
 * XREFs of sub_18048A7A8 @ 0x18048A7A8
 * Callers:
 *     ??$Callback@UIPopupEventHandler@@VCWakeUI@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCWakeUI@@P83@EAAJPEAUIPopupWindow@@@Z@Z @ 0x18048A414 (--$Callback@UIPopupEventHandler@@VCWakeUI@@PEAUIPopupWindow@@@WRL@Microsoft@@YA-AV-$ComPtr@UIPop.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall sub_18048A7A8(__int64 a1, __int64 a2, __int128 *a3)
{
  struct Microsoft::WRL::Details::ModuleBase *v3; // rsi
  __int128 v7; // xmm0
  __int64 result; // rax

  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  v7 = *a3;
  *(_QWORD *)a1 = &`Microsoft::WRL::Callback<IPopupEventHandler,CWakeUI,IPopupWindow *>'::`2'::ComObject::`vftable';
  result = a1;
  *(_QWORD *)(a1 + 16) = a2;
  *(_OWORD *)(a1 + 24) = v7;
  return result;
}
