/*
 * XREFs of ?GetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x1802C157C
 * Callers:
 *     ?SetViewSizePreferencesAsProperties@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAUIContractActivation@@@Z @ 0x1802C1C5C (-SetViewSizePreferencesAsProperties@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAUIContractAct.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ViewSizePreferenceHelpers::GetSourceViewSizePreference(
        IUnknown *punk,
        struct IUnknown *a2,
        enum APPLICATION_VIEW_SIZE_PREFERENCE *a3,
        HWND *a4)
{
  HRESULT v7; // ebx
  void *ppvOut; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)a3 = 0LL;
  LODWORD(a2->__vftable) = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v7 = IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_LaunchSourceViewSizePreference,
         &GUID_e5aa01f7_1fb8_4830_8720_4e6734cbd5f3,
         &ppvOut);
  if ( v7 >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, struct IUnknown *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, a2) < 0 )
      LODWORD(a2->__vftable) = 0;
    v7 = (*(__int64 (__fastcall **)(void *, enum APPLICATION_VIEW_SIZE_PREFERENCE *))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           a3);
    if ( v7 >= 0 )
      v7 = *(_QWORD *)a3 == 0LL ? 0x80070490 : 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v7;
}
