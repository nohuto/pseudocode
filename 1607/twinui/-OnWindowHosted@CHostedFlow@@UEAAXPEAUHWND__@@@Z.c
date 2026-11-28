/*
 * XREFs of ?OnWindowHosted@CHostedFlow@@UEAAXPEAUHWND__@@@Z @ 0x18027EEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Callback@UIPopupEventHandler@@VCHostedFlow@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCHostedFlow@@P83@EAAJPEAUIPopupWindow@@@Z@Z @ 0x18027E01C (--$Callback@UIPopupEventHandler@@VCHostedFlow@@PEAUIPopupWindow@@@WRL@Microsoft@@YA-AV-$ComPtr@U.c)
 */

void __fastcall CHostedFlow::OnWindowHosted(CHostedFlow *this, HWND a2)
{
  char *v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int128 v6; // [rsp+20h] [rbp-10h] BYREF
  void *v7; // [rsp+50h] [rbp+20h] BYREF
  void *v8; // [rsp+60h] [rbp+30h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  if ( (int)AgileGitPtr::CopyLocal((CHostedFlow *)((char *)this + 56), &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7, &v8) >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 80LL))(v8);
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  if ( (int)AgileGitPtr::CopyLocal((CHostedFlow *)((char *)this + 64), &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, &v7) >= 0 )
  {
    DWORD2(v6) = 0;
    *(_QWORD *)&v6 = CHostedFlow::_OnDestroyEvent;
    v3 = (char *)this - 24;
    Microsoft::WRL::Callback<IPopupEventHandler,CHostedFlow,IPopupWindow *>(&v9, (__int64)this - 24, &v6);
    v4 = v9;
    if ( v9 )
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v7 + 320LL))(v7, v9);
    DWORD2(v6) = 0;
    *(_QWORD *)&v6 = CHostedFlow::_OnDismissEvent;
    Microsoft::WRL::Callback<IPopupEventHandler,CHostedFlow,IPopupWindow *>(&v9, (__int64)v3, &v6);
    v5 = v9;
    if ( v9 )
    {
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v7 + 168LL))(v7, v9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
}
