/*
 * XREFs of ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x180040AA4
 * Callers:
 *     _lambda_00be1f95221eb842538ce67e0fb4e246_::operator() @ 0x1800117C0 (_lambda_00be1f95221eb842538ce67e0fb4e246_--operator().c)
 *     SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___::OnIdleStateChanged @ 0x180014E00 (SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___--OnIdleStateChanged.c)
 *     Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::ShellExperienceDispatcher_____ptr64_Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs_____ptr64___lambda_758b2e0460ec60a3197f9f2eea1280c5__2__1_::Invoke @ 0x180046C70 (Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--ITypedEventHandler_Windo_ea_180046C70.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180053580 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     _lambda_c093b048b1c12e288728af00af624558_::operator() @ 0x18008FB2C (_lambda_c093b048b1c12e288728af00af624558_--operator().c)
 *     Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____ptr64___lambda_8cf0745262468425ce7edac2544d66d5__2__1_::Invoke @ 0x1800FC9B0 (Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--IEventHandler_IInspectab_ea_1800FC9B0.c)
 *     _lambda_e3892d50520443252ada6b76f087991b_::operator() @ 0x180278C5C (_lambda_e3892d50520443252ada6b76f087991b_--operator().c)
 * Callees:
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x180040AF0 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IInspectable> *__fastcall ExperienceManagerUtils::AsStrong<IInspectable>(
        Microsoft::WRL::ComPtr<IInspectable> *result,
        Microsoft::WRL::WeakRef *weakRef)
{
  Microsoft::WRL::Details::WeakReferenceImpl *ptr; // rcx
  HRESULT (__fastcall *Resolve)(IWeakReference *, const _GUID *, IInspectable **); // rax

  result->ptr_ = 0LL;
  ptr = (Microsoft::WRL::Details::WeakReferenceImpl *)weakRef->ptr_;
  if ( weakRef->ptr_ )
  {
    Resolve = ptr->Resolve;
    if ( (char *)Resolve == (char *)Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
      Microsoft::WRL::Details::WeakReferenceImpl::Resolve(
        ptr,
        &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
        &result->ptr_);
    else
      Resolve(ptr, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &result->ptr_);
  }
  return result;
}
