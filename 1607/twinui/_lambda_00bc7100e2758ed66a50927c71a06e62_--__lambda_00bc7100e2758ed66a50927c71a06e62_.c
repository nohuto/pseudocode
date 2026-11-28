/*
 * XREFs of _lambda_00bc7100e2758ed66a50927c71a06e62_::__lambda_00bc7100e2758ed66a50927c71a06e62_ @ 0x180474D20
 * Callers:
 *     ??$QueueEventInvocation@UICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_00bc7100e2758ed66a50927c71a06e62_@@@STAThreadPool@@SAJV_lambda_00bc7100e2758ed66a50927c71a06e62_@@PEAUICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x1804737B4 (--$QueueEventInvocation@UICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@V_.c)
 *     _STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62____::_1_::dtor$0 @ 0x180473858 (_STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ICurrentLocationReques.c)
 *     _lambda_b79ae78bee079ed58be1aa7565961160_::__lambda_b79ae78bee079ed58be1aa7565961160_ @ 0x180474DB0 (_lambda_b79ae78bee079ed58be1aa7565961160_--__lambda_b79ae78bee079ed58be1aa7565961160_.c)
 *     ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x180476A90 (-OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ.c)
 *     _CFileOpenPickerUIInternal::OnCurrentLocationRequested_::_1_::dtor$4 @ 0x180476BDA (_CFileOpenPickerUIInternal--OnCurrentLocationRequested_--_1_--dtor$4.c)
 *     _CFileOpenPickerUIInternal::OnCurrentLocationRequested_::_1_::dtor$5 @ 0x180476BE6 (_CFileOpenPickerUIInternal--OnCurrentLocationRequested_--_1_--dtor$5.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_00bc7100e2758ed66a50927c71a06e62_::__lambda_00bc7100e2758ed66a50927c71a06e62_(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((SizeConversionViewInfo **)a1);
}
