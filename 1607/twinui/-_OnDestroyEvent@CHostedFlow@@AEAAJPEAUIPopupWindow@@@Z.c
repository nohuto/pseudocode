/*
 * XREFs of ?_OnDestroyEvent@CHostedFlow@@AEAAJPEAUIPopupWindow@@@Z @ 0x18027F800
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18027E2C0 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL.c)
 */

__int64 __fastcall CHostedFlow::_OnDestroyEvent(CHostedFlow *this, struct IPopupWindow *a2)
{
  int v3; // ebx
  Microsoft::WRL::Details::WeakReferenceImpl **v4; // rax
  void *v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF
  char v8; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  v3 = AgileGitPtr::CopyLocal((CHostedFlow *)((char *)this + 80), &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7, &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v6 + 104LL))(v6);
    if ( v3 >= 0 )
    {
      v7 = 0LL;
      v4 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                            (AgileGitPtr *)&v8,
                                                            (CHostedFlow *)((char *)this + 112));
      v3 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IHostedActionHandler>>>(
             v4,
             &v7);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, *((unsigned int *)this + 18));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return (unsigned int)v3;
}
