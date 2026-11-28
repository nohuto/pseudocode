/*
 * XREFs of ?CDelayedTileActivation_CreateInstance@@YAJPEAUIImmersiveApplication@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801B75D8
 * Callers:
 *     ?_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x180089C64 (-_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?RelaunchApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUISplashScreen@@@Z @ 0x1801B5C30 (-RelaunchApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUISplashScreen@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F954 (-InternalRelease@-$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEAUIImmersiveApplication@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTileActivation@@AEAPEAUIImmersiveApplication@@AEAK@Z @ 0x1801B7318 (--$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEAUIImmersiveApplication@@AEAK@Details@WRL@.c)
 */

__int64 __fastcall CDelayedTileActivation_CreateInstance(
        IImmersiveApplication *pImmApp,
        unsigned int dwActivateOptions,
        const _GUID *ppv,
        void **a4)
{
  int v5; // ebx
  IImmersiveApplication *arg1; // [rsp+30h] [rbp+8h] BYREF
  unsigned int arg2; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<CDelayedTileActivation> spTileActivation; // [rsp+40h] [rbp+18h] BYREF

  arg2 = dwActivateOptions;
  arg1 = pImmApp;
  *a4 = 0LL;
  spTileActivation.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CDelayedTileActivation>::InternalRelease(&spTileActivation);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CDelayedTileActivation,CDelayedTileActivation,IImmersiveApplication * &,unsigned long &>(
         &spTileActivation.ptr_,
         &arg1,
         &arg2);
  if ( v5 >= 0 )
    v5 = spTileActivation.ptr_->QueryInterface(spTileActivation.ptr_, &GUID_688a9333_462e_4715_9651_62bb62432419, a4);
  Microsoft::WRL::ComPtr<CDelayedTileActivation>::InternalRelease(&spTileActivation);
  return (unsigned int)v5;
}
