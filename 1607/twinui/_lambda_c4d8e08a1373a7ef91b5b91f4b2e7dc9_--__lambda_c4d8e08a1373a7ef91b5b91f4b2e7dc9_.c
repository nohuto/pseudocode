/*
 * XREFs of _lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_::__lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_ @ 0x180277010
 * Callers:
 *     _CShellExperienceDispatcher::_NotifyListener_::_1_::dtor$6 @ 0x1801F8788 (_CShellExperienceDispatcher--_NotifyListener_--_1_--dtor$6.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_::__lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((SizeConversionViewInfo **)(a1 + 8));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
}
