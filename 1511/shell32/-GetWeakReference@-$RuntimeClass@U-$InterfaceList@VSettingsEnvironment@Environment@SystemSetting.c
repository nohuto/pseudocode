/*
 * XREFs of ?GetWeakReference@?$RuntimeClass@U?$InterfaceList@VSettingsEnvironment@Environment@SystemSettings@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z @ 0x180049080
 * Callers:
 *     ??$AsWeak@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@YAJPEAVSettingsEnvironment@Environment@SystemSettings@@PEAVWeakRef@01@@Z @ 0x180046CBC (--$AsWeak@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@YAJPEAVSettingsEnviro.c)
 * Callees:
 *     ?CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z @ 0x180046C74 (-CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z.c)
 *     ??_EWeakReferenceImpl@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180047230 (--_EWeakReferenceImpl@Details@WRL@Microsoft@@UEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::Environment::SettingsEnvironment,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::GetWeakReference(
        __int64 a1,
        struct IUnknown *a2)
{
  __int64 v2; // rax
  signed __int64 v5; // rbx
  __int64 WeakReference; // rax
  struct IUnknownVtbl *v7; // r8
  unsigned __int64 v8; // rdx
  bool i; // zf
  signed __int64 v10; // rax
  signed __int64 v11; // rbx

  v2 = *(_QWORD *)(a1 + 16);
  a2->lpVtbl = 0LL;
  v5 = v2;
  if ( v2 < 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(2 * v2 + 12));
    a2->lpVtbl = (struct IUnknownVtbl *)(2 * v2);
    return 0LL;
  }
  WeakReference = (__int64)Microsoft::WRL::Details::CreateWeakReference((struct IUnknown *)(a1 - 8), a2);
  v7 = (struct IUnknownVtbl *)WeakReference;
  if ( WeakReference )
  {
    *(_DWORD *)(WeakReference + 16) = v5;
    v8 = (WeakReference >> 1) | 0x8000000000000000uLL;
    v10 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), v8, v5);
    for ( i = v5 == v10; ; i = v10 == v11 )
    {
      v11 = v10;
      if ( i )
      {
        a2->lpVtbl = v7;
        return 0LL;
      }
      if ( v10 < 0 )
        break;
      LODWORD(v7->Release) = v10;
      v10 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), v8, v10);
    }
    Microsoft::WRL::Details::WeakReferenceImpl::`vector deleting destructor'(
      (Microsoft::WRL::Details::WeakReferenceImpl *)v7,
      1);
    _InterlockedIncrement((volatile signed __int32 *)(2 * v11 + 12));
    a2->lpVtbl = (struct IUnknownVtbl *)(2 * v11);
    return 0LL;
  }
  return 2147942414LL;
}
