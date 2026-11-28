/*
 * XREFs of ?SetSite@CImmersiveOpenWithUI@@UEAAJPEAUIUnknown@@@Z @ 0x1803967F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800BF73C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180394A34 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::SetSite(CImmersiveOpenWithUI *this, struct IUnknown *a2)
{
  void *v4; // rdi
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    IUnknown_GetParentWindow(a2, (HWND *)this + 6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 32);
    IUnknown_QueryService(
      a2,
      &GUID_bafa21d8_b071_4cd8_853e_341203e557d3,
      &GUID_bafa21d8_b071_4cd8_853e_341203e557d3,
      (void **)this + 32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 33);
    IUnknown_QueryService(a2, &IID_IExecuteCommandHost, &GUID_4b6832a2_5f04_4c9d_b89d_727a15d103e7, (void **)this + 33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 34);
    IUnknown_QueryService(a2, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)this + 34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 35);
    IUnknown_QueryService(
      a2,
      (const GUID *const)&SID_LaunchSourceViewSizePreference,
      &GUID_e5aa01f7_1fb8_4830_8720_4e6734cbd5f3,
      (void **)this + 35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 36);
    IUnknown_QueryService(
      a2,
      (const GUID *const)&SID_LaunchSourceAppUserModelId,
      &GUID_989191ac_28ff_4cf0_9584_e0d078bc2396,
      (void **)this + 36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 37);
    IUnknown_QueryService(
      a2,
      (const GUID *const)&SID_LaunchTargetViewSizePreference,
      &GUID_2f0666c6_12f7_4360_b511_a394a0553725,
      (void **)this + 37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 198);
    IUnknown_QueryService(
      a2,
      &GUID_667708d1_a931_4a85_9999_609eaa7dd85a,
      &GUID_667708d1_a931_4a85_9999_609eaa7dd85a,
      (void **)this + 198);
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(a2, &IID_IOpenWithTypeOverride, &GUID_94724f59_eb2c_4efb_ad2b_8538f6496f7d, &ppvOut) >= 0 )
    {
      v4 = ppvOut;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 320);
      *((_QWORD *)this + 41) = -1LL;
      *((_QWORD *)this + 42) = -1LL;
      (*(void (__fastcall **)(void *, char *))(*(_QWORD *)v4 + 24LL))(v4, (char *)this + 320);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(
    (CPenWorkspaceExperienceManager **)this + 1,
    (CPenWorkspaceExperienceManager *)a2);
  return 0LL;
}
