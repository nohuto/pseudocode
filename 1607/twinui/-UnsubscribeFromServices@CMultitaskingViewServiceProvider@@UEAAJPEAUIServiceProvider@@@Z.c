/*
 * XREFs of ?UnsubscribeFromServices@CMultitaskingViewServiceProvider@@UEAAJPEAUIServiceProvider@@@Z @ 0x180422F40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18019D184 (-InternalRelease@-$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_ShutdownChildServices@CMultitaskingViewServiceProvider@@AEAAXXZ @ 0x180422FEC (-_ShutdownChildServices@CMultitaskingViewServiceProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::UnsubscribeFromServices(
        CMultitaskingViewServiceProvider *this,
        struct IServiceProvider *a2)
{
  __int64 v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  CMultitaskingViewServiceProvider::_ShutdownChildServices((CMultitaskingViewServiceProvider *)((char *)this - 16));
  v3 = *((_QWORD *)this + 15);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 56LL))(v3);
    Microsoft::WRL::ComPtr<IMultitaskingViewManager>::InternalRelease((__int64 *)this + 15);
  }
  v4 = (void *)*((_QWORD *)this + 23);
  if ( v4 )
    SetEvent(v4);
  v5 = *((_QWORD *)this + 16);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
    v6 = *((_QWORD *)this + 16);
    if ( v6 )
    {
      *((_QWORD *)this + 16) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)this + 22);
  return 0LL;
}
