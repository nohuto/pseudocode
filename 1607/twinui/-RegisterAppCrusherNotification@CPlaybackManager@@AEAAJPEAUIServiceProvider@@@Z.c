/*
 * XREFs of ?RegisterAppCrusherNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180127358
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801274C0 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Register@MultitaskingViewVisibilityService@@UEAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@Z @ 0x1800D4FE0 (-Register@MultitaskingViewVisibilityService@@UEAAJPEAUIMultitaskingViewVisibilityNotification@@P.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::RegisterAppCrusherNotification(
        CPlaybackManager *this,
        struct IServiceProvider *a2)
{
  int v2; // ebx
  unsigned int *v3; // rdi
  struct IUnknown *v6; // rdx
  __int64 (__fastcall *v7)(MultitaskingViewVisibilityService *, struct IUnknown *, unsigned int *); // rax
  int v8; // eax
  MultitaskingViewVisibilityService *v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = (unsigned int *)((char *)this + 188);
  if ( !*((_DWORD *)this + 47) )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    v2 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, MultitaskingViewVisibilityService **))a2->QueryService)(
           a2,
           &SID_AppCrusher,
           &GUID_0c0f0f3c_7bab_426c_84fc_c682fc0375d0,
           &v10);
    if ( v2 >= 0 )
    {
      v6 = (struct IUnknown *)((char *)this + 112);
      v7 = *(__int64 (__fastcall **)(MultitaskingViewVisibilityService *, struct IUnknown *, unsigned int *))(*(_QWORD *)v10 + 24LL);
      if ( v7 == MultitaskingViewVisibilityService::Register )
        v8 = MultitaskingViewVisibilityService::Register(v10, v6, v3);
      else
        v8 = v7(v10, v6, v3);
      v2 = v8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)v2;
}
