/*
 * XREFs of _lambda_d555ae02e1c7470ab08a3ee8bfae7ebd_::operator() @ 0x1800B3E28
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_d555ae02e1c7470ab08a3ee8bfae7ebd_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800B3D30 (-Run@-$CTaskWrapper@V_lambda_d555ae02e1c7470ab08a3ee8bfae7ebd_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetIsDismissed@UAPViewWrapper@@UEAAJE@Z @ 0x1800534E0 (-SetIsDismissed@UAPViewWrapper@@UEAAJE@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetView@CTaskWindow@@UEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009ADE0 (-GetView@CTaskWindow@@UEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$DoInvoke@V_lambda_3210038b326a6182a60cf0dabe996be2_@@@?$EventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_3210038b326a6182a60cf0dabe996be2_@@@Z @ 0x1800B3FFC (--$DoInvoke@V_lambda_3210038b326a6182a60cf0dabe996be2_@@@-$EventSource@U-$ITypedEventHandler@PEA.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_d555ae02e1c7470ab08a3ee8bfae7ebd_::operator()(__int64 a1)
{
  __int64 *v2; // rbx
  __int64 *v3; // rsi
  CTaskWindow *v4; // rdi
  __int64 (__fastcall *v5)(CTaskWindow *, const struct _GUID *, void **); // rax
  int View; // eax
  __int64 (__fastcall *v7)(RTL_SRWLOCK *, char); // rax
  __int64 (__fastcall *v8)(RTL_SRWLOCK *, char); // rdx
  __int128 v10; // [rsp+30h] [rbp-10h] BYREF
  UAPViewWrapper *v11; // [rsp+60h] [rbp+20h] BYREF
  CTaskWindow *v12; // [rsp+68h] [rbp+28h] BYREF

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  *(_BYTE *)(*(_QWORD *)a1 + 121LL) = 0;
  v2 = *(__int64 **)(*(_QWORD *)a1 + 88LL);
  v3 = *(__int64 **)(*(_QWORD *)a1 + 96LL);
  while ( v2 != v3 )
  {
    v12 = (CTaskWindow *)*v2;
    v4 = v12;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v12);
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
    v5 = *(__int64 (__fastcall **)(CTaskWindow *, const struct _GUID *, void **))(*(_QWORD *)v4 + 40LL);
    if ( v5 == CTaskWindow::GetView )
      View = CTaskWindow::GetView(v4, &GUID_fb905a43_f8f2_4a51_8159_e04ef755334d, (void **)&v11);
    else
      View = v5(v4, &GUID_fb905a43_f8f2_4a51_8159_e04ef755334d, (void **)&v11);
    if ( View >= 0 )
    {
      v7 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, char))(*(_QWORD *)v11 + 56LL);
      v8 = UAPViewWrapper::SetIsDismissed;
      LOBYTE(v8) = 1;
      if ( v7 == UAPViewWrapper::SetIsDismissed )
        UAPViewWrapper::SetIsDismissed((RTL_SRWLOCK *)v11, 1);
      else
        v7((RTL_SRWLOCK *)v11, (char)v8);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
    ++v2;
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  return Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_3210038b326a6182a60cf0dabe996be2_>(
           *(_QWORD *)a1 + 64LL,
           &v10);
}
