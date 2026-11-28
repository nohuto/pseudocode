/*
 * XREFs of ??1CAutoAppTransitionRequest@@UEAA@XZ @ 0x18001D5EC
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1800589A4 (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 *     ??_GCAutoAppTransitionRequest@@UEAAPEAXI@Z @ 0x180525930 (--_GCAutoAppTransitionRequest@@UEAAPEAXI@Z.c)
 *     ?OnOutgoingTransitionCompleted@TabletModePositioner@@UEAAJXZ @ 0x1805265B0 (-OnOutgoingTransitionCompleted@TabletModePositioner@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAutoAppTransitionRequest::~CAutoAppTransitionRequest(CAutoAppTransitionRequest *this)
{
  bool v1; // zf

  v1 = *((_BYTE *)this + 16) == 0;
  *(_QWORD *)this = &CAutoAppTransitionRequest::`vftable';
  if ( !v1 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 40LL))(*((_QWORD *)this + 1));
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 8);
}
