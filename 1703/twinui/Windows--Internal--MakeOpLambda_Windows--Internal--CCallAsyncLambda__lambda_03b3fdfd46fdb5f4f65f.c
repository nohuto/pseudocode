/*
 * XREFs of Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncLambda__lambda_03b3fdfd46fdb5f4f65f1948e2841a48____Windows::Internal::CHSTRINGResult_ @ 0x1801A7F4C
 * Callers:
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x1801AFEA0 (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointme.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncLambda__lambda_03b3fdfd46fdb5f4f65f1948e2841a48____Windows::Internal::CHSTRINGResult_(
        const CBrokeredAppointmentsManager::_ReplaceAppointmentAsyncInternal::__l29::<lambda_03b3fdfd46fdb5f4f65f1948e2841a48> *lambda)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v2; // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v3; // rbx

  v2 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)operator new(0x48uLL, &std::nothrow);
  v3 = v2;
  if ( !v2 )
    return 0LL;
  v2->ptr_ = (IAppLayoutItem *)Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_03b3fdfd46fdb5f4f65f1948e2841a48____Windows::Internal::CHSTRINGResult_::_vftable_;
  v2[1].ptr_ = (IAppLayoutItem *)lambda->capturedAppointmentId._value._psz;
  lambda->capturedAppointmentId._value._psz = 0LL;
  *(Windows::Foundation::Rect *)&v2[2].ptr_ = lambda->rectSelection;
  LODWORD(v2[4].ptr_) = lambda->preferredPlacement;
  BYTE4(v2[4].ptr_) = lambda->fIsInstance;
  v2[5].ptr_ = (IAppLayoutItem *)lambda->dtCapturedInstanceStartDate.UniversalTime;
  v2[6].ptr_ = (IAppLayoutItem *)lambda->capturedPackageFamilyName._value._psz;
  lambda->capturedPackageFamilyName._value._psz = 0LL;
  v2[7].ptr_ = (IAppLayoutItem *)lambda->hwndCallerApplication;
  v2[8].ptr_ = (IAppLayoutItem *)lambda->spAppointment.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v2 + 8);
  return v3;
}
