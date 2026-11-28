/*
 * XREFs of ?_DestroyFrameIfPossible@CFrameApplicationPresentation@@AEAAXXZ @ 0x1800BB170
 * Callers:
 *     _lambda_1ddcfea27a64c1cf8a22e2946f1c72bb_::operator() @ 0x18018732C (_lambda_1ddcfea27a64c1cf8a22e2946f1c72bb_--operator().c)
 *     ?Run@?$CTaskWrapper@V_lambda_2647a080773a9fa4ef6a91f024d7dfff_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18018A060 (-Run@-$CTaskWrapper@V_lambda_2647a080773a9fa4ef6a91f024d7dfff_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Destroy@CApplicationFrameWrapper@@UEAAJXZ @ 0x1800BDAD0 (-Destroy@CApplicationFrameWrapper@@UEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@IEAAKXZ @ 0x18017BA0C (-InternalRelease@-$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18017BA50 (--4-$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFrameApplicationPresentation::_DestroyFrameIfPossible(CFrameApplicationPresentation *this)
{
  char v2; // di
  CApplicationFrameWrapper *v3; // rbx
  __int64 (__fastcall *v4)(CApplicationFrameWrapper *__hidden); // rax
  CApplicationFrameWrapper *v5; // [rsp+40h] [rbp+8h] BYREF

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v2 = 1;
  if ( *((_DWORD *)this + 12) != 1 || *((_QWORD *)this + 7) )
    v2 = 0;
  v3 = (CApplicationFrameWrapper *)*((_QWORD *)this + 9);
  v5 = v3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v5);
  if ( v2 )
  {
    Microsoft::WRL::ComPtr<IApplicationFrameProxy>::operator=(&v5, (char *)this + 72);
    Microsoft::WRL::ComPtr<IApplicationFrameProxy>::InternalRelease((char *)this + 72);
    *((_DWORD *)this + 12) = 2;
    v3 = v5;
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( v2 )
  {
    v4 = *(__int64 (__fastcall **)(CApplicationFrameWrapper *__hidden))(*(_QWORD *)v3 + 200LL);
    if ( v4 == CApplicationFrameWrapper::Destroy )
      CApplicationFrameWrapper::Destroy(v3);
    else
      v4(v3);
  }
  Microsoft::WRL::ComPtr<IApplicationFrameProxy>::InternalRelease(&v5);
}
