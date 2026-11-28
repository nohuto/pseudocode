/*
 * XREFs of ??$MakeAndInitialize@VCCortanaExperienceFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCCortanaExperienceFlowCF@@@Z @ 0x1804C11A0
 * Callers:
 *     ??$CreateClassFactory@VCCortanaExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1804C0EE0 (--$CreateClassFactory@VCCortanaExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x180272A7C (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CCortanaExperienceFlowCF@@QEAA@XZ @ 0x1804C1244 (--0CCortanaExperienceFlowCF@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCortanaExperienceFlowCF,CCortanaExperienceFlowCF>(
        __int64 *a1)
{
  __int64 v1; // rbx
  void *v3; // rax
  CCortanaExperienceFlowCF *v4; // rax
  unsigned int v5; // edi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v1 = 0LL;
  v7 = 0LL;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  if ( v3 )
  {
    v4 = CCortanaExperienceFlowCF::CCortanaExperienceFlowCF((CCortanaExperienceFlowCF *)v3);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(&v7, (__int64)v4);
    v8 = 0LL;
    v1 = v7;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    *a1 = v1;
    v5 = 0;
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v8);
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return v5;
}
