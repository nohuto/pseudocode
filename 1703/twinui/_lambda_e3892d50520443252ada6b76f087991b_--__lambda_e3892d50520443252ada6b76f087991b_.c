/*
 * XREFs of _lambda_e3892d50520443252ada6b76f087991b_::__lambda_e3892d50520443252ada6b76f087991b_ @ 0x180278B7C
 * Callers:
 *     _CStartSizingFrame::WaitForWindowReadiness_::_1_::dtor$5 @ 0x180279B42 (_CStartSizingFrame--WaitForWindowReadiness_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_e3892d50520443252ada6b76f087991b_::__lambda_e3892d50520443252ada6b76f087991b_(__int64 a1)
{
  __int64 result; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v3; // rcx
  __int64 (*Release)(void); // rax

  result = Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)(a1 + 16));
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
