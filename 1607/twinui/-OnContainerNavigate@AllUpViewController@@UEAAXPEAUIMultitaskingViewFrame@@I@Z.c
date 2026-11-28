/*
 * XREFs of ?OnContainerNavigate@AllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@I@Z @ 0x18042C0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x18013D194 (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AllUpViewController::OnContainerNavigate(
        AllUpViewController *this,
        struct IMultitaskingViewFrame *a2,
        unsigned int a3)
{
  __int64 v3; // rdi
  int v4; // ebx
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  v3 = *((_QWORD *)this + 3);
  v4 = 0;
  v7 = 0LL;
  if ( v3 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
           v3,
           &GUID_24d6236f_83b7_4abc_b7a9_082c901b9839,
           &v7) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64 *, struct IMultitaskingViewFrame *, _QWORD))(*(_QWORD *)v7 + 32LL))(
        v7,
        &v8,
        a2,
        a3);
      LOBYTE(v4) = a3 != 5;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 96LL))(v8, 0LL, (unsigned int)(v4 + 7));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 88LL))(v8);
      Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease(&v8);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
}
