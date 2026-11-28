/*
 * XREFs of ?Destroy@CApplicationFrameWrapper@@UEAAJXZ @ 0x1800BDAD0
 * Callers:
 *     ?_DestroyFrameIfPossible@CFrameApplicationPresentation@@AEAAXXZ @ 0x1800BB170 (-_DestroyFrameIfPossible@CFrameApplicationPresentation@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DestroyFrame@CApplicationFrameService@@UEAAJPEAUIApplicationFrameProxy@@@Z @ 0x180104F40 (-DestroyFrame@CApplicationFrameService@@UEAAJPEAUIApplicationFrameProxy@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationFrameWrapper::Destroy(CApplicationFrameWrapper *this)
{
  RTL_SRWLOCK *v2; // rcx
  CApplicationFrameService *v3; // rcx
  int (*v4)(CApplicationFrameService *__hidden, struct IApplicationFrameProxy *); // rax

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v2 = CApplicationManagerUtility::g_pIAMGlobals;
  *((_BYTE *)this + 40) = 1;
  ReleaseSRWLockExclusive(v2);
  v3 = (CApplicationFrameService *)*((_QWORD *)this + 13);
  v4 = *(int (**)(CApplicationFrameService *__hidden, struct IApplicationFrameProxy *))(*(_QWORD *)v3 + 96LL);
  if ( v4 == CApplicationFrameService::DestroyFrame )
    CApplicationFrameService::DestroyFrame(v3, this);
  else
    ((void (__fastcall *)(CApplicationFrameService *, CApplicationFrameWrapper *))v4)(v3, this);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 13);
  return 0LL;
}
