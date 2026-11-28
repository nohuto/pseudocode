/*
 * XREFs of ?_InitializeRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ @ 0x1800D5934
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1800D5770 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 * Callees:
 *     ??$Make@VCRegistryChangeHandler@CPlayToReceiverManager@@PEAUIWeakReference@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRegistryChangeHandler@CPlayToReceiverManager@@@12@$$QEAPEAUIWeakReference@@@Z @ 0x1800D5D70 (--$Make@VCRegistryChangeHandler@CPlayToReceiverManager@@PEAUIWeakReference@@@Details@WRL@Microso.c)
 *     ?GetWeakReference@?$RuntimeClass@U?$InterfaceList@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z @ 0x1800DAB10 (-GetWeakReference@-$RuntimeClass@U-$InterfaceList@UIPickerClosingDeferral@Provider@Pickers@Stora.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF740 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPlayToReceiverManager::_InitializeRegistryMonitor(CPlayToReceiverManager *this)
{
  HANDLE EventW; // rax
  char *v3; // rcx
  void (__fastcall *v4)(char *, __int64 *); // rax
  PVOID v5; // rbx
  PTP_WAIT ThreadpoolWait; // rax
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  PVOID pv; // [rsp+60h] [rbp+18h] BYREF

  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", 0, 0x10u, (PHKEY)this + 6) )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 7) = EventW;
    if ( EventW )
    {
      v7 = 0LL;
      v3 = (char *)this + 8;
      v4 = *(void (__fastcall **)(char *, __int64 *))(*((_QWORD *)this + 1) + 24LL);
      if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IPickerClosingDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::GetWeakReference )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IPickerClosingDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::GetWeakReference(
          v3,
          &v7);
      else
        v4(v3, &v7);
      v8 = v7;
      Microsoft::WRL::Details::Make<CPlayToReceiverManager::CRegistryChangeHandler,IWeakReference *>(&pv, &v8);
      v5 = pv;
      if ( pv )
      {
        ThreadpoolWait = CreateThreadpoolWait(
                           CPlayToReceiverManager::CRegistryChangeHandler::RegistryChangeCallback,
                           pv,
                           0LL);
        *((_QWORD *)this + 8) = ThreadpoolWait;
        if ( ThreadpoolWait )
          v5 = 0LL;
        if ( v5 )
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v5 + 16LL))(v5);
      }
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v7);
    }
  }
}
