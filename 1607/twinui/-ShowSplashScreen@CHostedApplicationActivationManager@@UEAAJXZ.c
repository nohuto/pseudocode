/*
 * XREFs of ?ShowSplashScreen@CHostedApplicationActivationManager@@UEAAJXZ @ 0x18002AF10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostedApplicationActivationManager::ShowSplashScreen(CHostedApplicationActivationManager *this)
{
  int v2; // ebx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  DirectUI::Element *v5; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 23))(
         *((_QWORD *)this + 23),
         &GUID_b53e8611_37c6_47ad_8744_b85076e475d6,
         &v4);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 19) + 40LL))(*((_QWORD *)this + 19), v4);
    if ( v2 < 0 && (*(int (__fastcall **)(__int64, DirectUI::Element **))(*(_QWORD *)v4 + 24LL))(v4, &v5) >= 0 )
      DirectUI::Element::Destroy(v5, 0);
  }
  SetEvent(*((HANDLE *)this + 20));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  return (unsigned int)v2;
}
