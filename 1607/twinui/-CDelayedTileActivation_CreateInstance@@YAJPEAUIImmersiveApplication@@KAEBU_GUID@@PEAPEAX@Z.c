/*
 * XREFs of ?CDelayedTileActivation_CreateInstance@@YAJPEAUIImmersiveApplication@@KAEBU_GUID@@PEAPEAX@Z @ 0x1802BB2D8
 * Callers:
 *     ?_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x1800DFF80 (-_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?RelaunchApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUISplashScreen@@@Z @ 0x1802B9860 (-RelaunchApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUISplashScreen@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@IEAAKXZ @ 0x180150048 (-InternalRelease@-$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEAUIImmersiveApplication@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTileActivation@@AEAPEAUIImmersiveApplication@@AEAK@Z @ 0x1802BB000 (--$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEAUIImmersiveApplication@@AEAK@Details@WRL@.c)
 */

__int64 __fastcall CDelayedTileActivation_CreateInstance(
        struct IImmersiveApplication *a1,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  int v5; // ebx
  struct IImmersiveApplication *v7; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF
  CDelayedTileActivation *v9; // [rsp+40h] [rbp+18h] BYREF

  v8 = a2;
  v7 = a1;
  *a4 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<CDelayedTileActivation>::InternalRelease((__int64 *)&v9);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CDelayedTileActivation,CDelayedTileActivation,IImmersiveApplication * &,unsigned long &>(
         &v9,
         &v7,
         &v8);
  if ( v5 >= 0 )
    v5 = (**(__int64 (__fastcall ***)(CDelayedTileActivation *, GUID *, void **))v9)(
           v9,
           &GUID_688a9333_462e_4715_9651_62bb62432419,
           a4);
  Microsoft::WRL::ComPtr<CDelayedTileActivation>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v5;
}
