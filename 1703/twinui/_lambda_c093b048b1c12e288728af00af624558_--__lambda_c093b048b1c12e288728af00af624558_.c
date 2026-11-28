/*
 * XREFs of _lambda_c093b048b1c12e288728af00af624558_::__lambda_c093b048b1c12e288728af00af624558_ @ 0x18008FAD0
 * Callers:
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x1800473D0 (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ??_E?$CTaskWrapper@V_lambda_c093b048b1c12e288728af00af624558_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18008F2D0 (--_E-$CTaskWrapper@V_lambda_c093b048b1c12e288728af00af624558_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     _CSingleViewShellExperience::Launch_::_1_::dtor$4 @ 0x18013BCFF (_CSingleViewShellExperience--Launch_--_1_--dtor$4.c)
 * Callees:
 *     ??1Launch@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x180090A14 (--1Launch@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 */

HRESULT __fastcall lambda_c093b048b1c12e288728af00af624558_::__lambda_c093b048b1c12e288728af00af624558_(__int64 a1)
{
  HRESULT result; // eax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v3; // rcx
  __int64 (*Release)(void); // rax

  SingleViewExperienceTelemetry::Launch::~Launch((SingleViewExperienceTelemetry::Launch *)(a1 + 32));
  result = WindowsDeleteString(*(HSTRING *)(a1 + 16));
  *(_QWORD *)(a1 + 16) = 0LL;
  v3 = *(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)a1;
  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = 0LL;
    Release = (__int64 (*)(void))v3->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
    else
      return Release();
  }
  return result;
}
