/*
 * XREFs of _lambda_00bc7100e2758ed66a50927c71a06e62_::__lambda_00bc7100e2758ed66a50927c71a06e62_ @ 0x18038F66C
 * Callers:
 *     _STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62____::_1_::dtor$0 @ 0x18038E235 (_STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ICurrentLocationReques.c)
 *     _CFileOpenPickerUIInternal::OnCurrentLocationRequested_::_1_::dtor$4 @ 0x180391299 (_CFileOpenPickerUIInternal--OnCurrentLocationRequested_--_1_--dtor$4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_00bc7100e2758ed66a50927c71a06e62_::__lambda_00bc7100e2758ed66a50927c71a06e62_(
        Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *a1)
{
  PenWorkspace::Discover::RecentAppsCache *ptr; // rcx

  ptr = a1[3].ptr_;
  if ( ptr )
  {
    a1[3].ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(a1);
}
