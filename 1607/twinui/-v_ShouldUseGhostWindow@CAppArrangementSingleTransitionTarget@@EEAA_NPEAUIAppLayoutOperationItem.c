/*
 * XREFs of ?v_ShouldUseGhostWindow@CAppArrangementSingleTransitionTarget@@EEAA_NPEAUIAppLayoutOperationItem@@@Z @ 0x18001F9A0
 * Callers:
 *     ?_AdjustWindowForGhost@CAppTransitionTargetBase@@IEAAJPEAUIAppLayoutOperationItem@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEA_N@Z @ 0x18001DFEC (-_AdjustWindowForGhost@CAppTransitionTargetBase@@IEAAJPEAUIAppLayoutOperationItem@@PEAUIImmersiv.c)
 * Callees:
 *     ?_GetSpecialTransitionInfo@CAppTransitionTargetBase@@IEAA?AW4AppTransitionTargetSpecialFlags@@PEAUIApplicationView@@@Z @ 0x18001E134 (-_GetSpecialTransitionInfo@CAppTransitionTargetBase@@IEAA-AW4AppTransitionTargetSpecialFlags@@PE.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x18013D308 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?GetPresentedNew@CAppLayoutOperationItem@@UEAAHXZ @ 0x1801A53E0 (-GetPresentedNew@CAppLayoutOperationItem@@UEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CAppArrangementSingleTransitionTarget::v_ShouldUseGhostWindow(
        CAppArrangementSingleTransitionTarget *this,
        struct IAppLayoutOperationItem *a2)
{
  __int64 v2; // rax
  bool v4; // bl
  __int64 (__fastcall *v6)(CAppLayoutOperationItem *__hidden); // rax
  int PresentedNew; // eax
  struct IApplicationView *v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)a2;
  v4 = 0;
  v9 = 0LL;
  v6 = *(__int64 (__fastcall **)(CAppLayoutOperationItem *__hidden))(v2 + 88);
  if ( v6 == CAppLayoutOperationItem::GetPresentedNew )
    PresentedNew = CAppLayoutOperationItem::GetPresentedNew(a2);
  else
    PresentedNew = v6(a2);
  if ( PresentedNew
    && (!(unsigned __int8)Geometry::operator==((char *)this + 164, (char *)this + 180)
     || !(*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 80LL))(a2)) )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v9);
    if ( (*(int (__fastcall **)(struct IAppLayoutOperationItem *, GUID *, struct IApplicationView **))(*(_QWORD *)a2 + 32LL))(
           a2,
           &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
           &v9) >= 0 )
      v4 = (CAppTransitionTargetBase::_GetSpecialTransitionInfo((__int64)this, v9) & 1) == 0;
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v9);
  return v4;
}
