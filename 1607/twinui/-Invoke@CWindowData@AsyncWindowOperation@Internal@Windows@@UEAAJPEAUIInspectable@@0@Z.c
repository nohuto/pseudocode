/*
 * XREFs of ?Invoke@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJPEAUIInspectable@@0@Z @ 0x1802D1BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800CA4C4 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF740 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::Invoke(
        Microsoft::WRL::Details::WeakReferenceImpl **this,
        struct IInspectable *a2,
        struct IInspectable *a3)
{
  __int64 *v3; // rbx
  __int64 v4; // rcx
  __int64 v6; // [rsp+40h] [rbp+10h] BYREF
  CTaskWindow *v7; // [rsp+58h] [rbp+28h] BYREF

  v7 = 0LL;
  v3 = (__int64 *)(this + 8);
  Microsoft::WRL::WeakRef::As<IInspectable>(this + 8, (struct IInspectable **)&v7);
  v6 = 0LL;
  v4 = *v3;
  *v3 = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v6);
  if ( v7 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    (**(void (__fastcall ***)(CTaskWindow *, GUID *, __int64 *))v7)(v7, &GUID_7a900af8_b975_45f7_8c93_3ae17df5c5d0, &v6);
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v7);
  return 0LL;
}
