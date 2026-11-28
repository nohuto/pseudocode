/*
 * XREFs of ?WindowFromViewWrapper@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAPEAUHWND__@@@Z @ 0x1802A0C74
 * Callers:
 *     _lambda_7588f9a1f50dd5d662fd9f7f602d5568_::operator() @ 0x18029AB34 (_lambda_7588f9a1f50dd5d662fd9f7f602d5568_--operator().c)
 *     _lambda_c351e73145b1a7309d9c017ad02832ac_::operator() @ 0x18029ADB8 (_lambda_c351e73145b1a7309d9c017ad02832ac_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowFromViewWrapper(
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a1,
        HWND *a2)
{
  int v4; // ebx
  int v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  v4 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a1)(
         a1,
         &GUID_05e09815_e232_4cf4_8f2a_e5565368f312,
         &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 48LL))(v7, &v6);
    if ( v4 >= 0 )
      *a2 = (HWND)v6;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return (unsigned int)v4;
}
