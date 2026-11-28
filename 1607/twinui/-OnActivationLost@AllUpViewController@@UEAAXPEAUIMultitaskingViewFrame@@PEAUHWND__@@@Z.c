/*
 * XREFs of ?OnActivationLost@AllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z @ 0x180017D00
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_1aee4869d851818eb418eb7ce880dfe9_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180017A50 (-Run@-$CTaskWrapper@V_lambda_1aee4869d851818eb418eb7ce880dfe9_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_AnimateDismissView@CMultitaskingViewControllerBase@@IEAAXPEAUISwitchItem@@@Z @ 0x1800180D0 (-_AnimateDismissView@CMultitaskingViewControllerBase@@IEAAXPEAUISwitchItem@@@Z.c)
 *     ?IsFrameWindowForHost@CAllUpViewHost@@UEAA_NPEAUHWND__@@@Z @ 0x18001A100 (-IsFrameWindowForHost@CAllUpViewHost@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?Get@?$CWeakReference@VCAllUpViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001CB50 (-Get@-$CWeakReference@VCAllUpViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AllUpViewController::OnActivationLost(
        AllUpViewController *this,
        struct IMultitaskingViewFrame *a2,
        HWND a3)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v6)(__int64, GUID *, CAllUpViewHost **); // rax
  int v7; // eax
  bool (*v8)(CAllUpViewHost *__hidden, HWND); // rax
  char IsFrameWindowForHost; // al
  CAllUpViewHost *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0LL;
  v4 = *((_QWORD *)this + 3);
  if ( v4 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    v6 = *(__int64 (__fastcall **)(__int64, GUID *, CAllUpViewHost **))(*(_QWORD *)v4 + 24LL);
    v7 = (char *)v6 == (char *)WeakReference::CWeakReference<CAllUpViewHost>::Get
       ? WeakReference::CWeakReference<CAllUpViewHost>::Get(v4, &GUID_24d6236f_83b7_4abc_b7a9_082c901b9839, &v10)
       : v6(v4, &GUID_24d6236f_83b7_4abc_b7a9_082c901b9839, &v10);
    if ( v7 >= 0 )
    {
      v8 = *(bool (**)(CAllUpViewHost *__hidden, HWND))(*(_QWORD *)v10 + 24LL);
      if ( v8 == CAllUpViewHost::IsFrameWindowForHost )
        IsFrameWindowForHost = CAllUpViewHost::IsFrameWindowForHost(v10, a3);
      else
        IsFrameWindowForHost = ((__int64 (__fastcall *)(CAllUpViewHost *, HWND))v8)(v10, a3);
      if ( !IsFrameWindowForHost )
        CMultitaskingViewControllerBase::_AnimateDismissView(
          (AllUpViewController *)((char *)this - 8),
          *((struct ISwitchItem **)this + 17));
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
}
