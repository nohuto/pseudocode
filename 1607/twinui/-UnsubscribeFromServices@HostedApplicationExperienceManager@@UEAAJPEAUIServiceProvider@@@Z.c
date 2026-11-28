/*
 * XREFs of ?UnsubscribeFromServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180289810
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CA0D8 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HostedApplicationExperienceManager::UnsubscribeFromServices(
        HostedApplicationExperienceManager *this,
        struct IServiceProvider *a2)
{
  __int64 v5; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 11) )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v5);
    if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &SID_ViewEventDispatcher,
           &GUID_d251dadd_32f5_440a_9365_a19238173a2a,
           &v5) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 56LL))(v5, *((_QWORD *)this + 11));
      *((_QWORD *)this + 11) = 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v5);
  }
  return 0LL;
}
