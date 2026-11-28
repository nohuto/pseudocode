/*
 * XREFs of ?_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXXZ @ 0x180339F98
 * Callers:
 *     _lambda_505a8942f2d525dd488b6e92becd0c96_::operator() @ 0x1803364B8 (_lambda_505a8942f2d525dd488b6e92becd0c96_--operator().c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x180339990 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_UpdateContactPreference(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this)
{
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 7) )
  {
    v2 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v2);
    if ( (int)AgileGitPtr::CopyLocal(
                (Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *)((char *)this + 56),
                &GUID_31c489ad_a5a3_4fad_910f_2e792339eed5,
                &v2) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD, char *))(*(_QWORD *)v2 + 56LL))(
        v2,
        *((_QWORD *)this + 8),
        (char *)this + 24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v2);
  }
}
