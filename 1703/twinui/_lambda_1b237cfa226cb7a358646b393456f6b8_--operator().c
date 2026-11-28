/*
 * XREFs of _lambda_1b237cfa226cb7a358646b393456f6b8_::operator() @ 0x1800D2F84
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_1b237cfa226cb7a358646b393456f6b8___::InternalResumeRT @ 0x1800D2F70 (shell--TaskScheduler--CSimpleRunnableTask__lambda_1b237cfa226cb7a358646b393456f6b8___--InternalR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800528A0 (-InternalRelease@-$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18008AF78 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     CMultitaskingViewTaskCallback__lambda_18bc58bf2340ca3bec20536cc7cd40f8___::RunTask @ 0x1800D2C70 (CMultitaskingViewTaskCallback__lambda_18bc58bf2340ca3bec20536cc7cd40f8___--RunTask.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_1b237cfa226cb7a358646b393456f6b8_::operator()(CMarshaledInterface *this)
{
  void (__fastcall *RunTask)(IMultitaskingViewTaskCallback *, IMultitaskingViewManager *); // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewManager> spMTVManager; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewTaskCallback> spMTVTaskCallback; // [rsp+38h] [rbp+10h] BYREF

  spMTVTaskCallback.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMTVTaskCallback);
  if ( (int)CMarshaledInterface::_Unmarshal(
              this,
              &GUID_0d1b8579_c52e_4207_89b3_9726ce949410,
              (void **)&spMTVTaskCallback.ptr_,
              0) >= 0 )
  {
    spMTVManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IMultitaskingViewManager>::InternalRelease(&spMTVManager);
    if ( (int)CMarshaledInterface::_Unmarshal(
                this + 1,
                &GUID_537b455d_1240_433b_82af_10929138b8be,
                (void **)&spMTVManager.ptr_,
                0) >= 0 )
    {
      RunTask = spMTVTaskCallback.ptr_->RunTask;
      if ( (char *)RunTask == (char *)CMultitaskingViewTaskCallback__lambda_18bc58bf2340ca3bec20536cc7cd40f8___::RunTask )
        CMultitaskingViewTaskCallback__lambda_18bc58bf2340ca3bec20536cc7cd40f8___::RunTask((IMultitaskingViewManager *)spMTVTaskCallback.ptr_);
      else
        RunTask(spMTVTaskCallback.ptr_, spMTVManager.ptr_);
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewManager>::InternalRelease(&spMTVManager);
  }
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMTVTaskCallback);
}
