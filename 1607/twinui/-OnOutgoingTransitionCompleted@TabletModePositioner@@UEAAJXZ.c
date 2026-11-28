/*
 * XREFs of ?OnOutgoingTransitionCompleted@TabletModePositioner@@UEAAJXZ @ 0x1805265B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?TriggerAppTransitionAnimation@CAutoAppTransitionRequest@@QEAAJPEAUIAppLayoutOperation@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001D554 (-TriggerAppTransitionAnimation@CAutoAppTransitionRequest@@QEAAJPEAUIAppLayoutOperation@@PEAUIImm.c)
 *     ??0CAutoAppTransitionRequest@@QEAA@PEAUIAppTransitionManager@@@Z @ 0x18001D5AC (--0CAutoAppTransitionRequest@@QEAA@PEAUIAppTransitionManager@@@Z.c)
 *     ??1CAutoAppTransitionRequest@@UEAA@XZ @ 0x18001D5EC (--1CAutoAppTransitionRequest@@UEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::OnOutgoingTransitionCompleted(struct IAppTransitionManager **this)
{
  unsigned int v1; // ebx
  struct IUnknown **v2; // rsi
  struct IImmersiveApplicationManagerSafeForSyncCallouts *v4; // r9
  _BYTE v6[40]; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  v2 = (struct IUnknown **)(this + 14);
  ppvOut = 0LL;
  if ( this[14]
    && (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut),
        IUnknown_QueryService(
          (IUnknown *)*(this - 19),
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &ppvOut) >= 0) )
  {
    CAutoAppTransitionRequest::CAutoAppTransitionRequest((CAutoAppTransitionRequest *)v6, this[22]);
    CAutoAppTransitionRequest::TriggerAppTransitionAnimation(
      (CAutoAppTransitionRequest *)v6,
      *v2,
      (struct IImmersiveMonitor *)ppvOut,
      v4);
    (*(void (__fastcall **)(struct IAppTransitionManager *))(*(_QWORD *)this[27] + 64LL))(this[27]);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v2);
    CAutoAppTransitionRequest::~CAutoAppTransitionRequest((CAutoAppTransitionRequest *)v6);
  }
  else
  {
    v1 = -2147418113;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return v1;
}
