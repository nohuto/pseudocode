/*
 * XREFs of _lambda_f68f68826bdf95a119de4176e65d829a_::_lambda_f68f68826bdf95a119de4176e65d829a_ @ 0x18004C7D8
 * Callers:
 *     ?_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActivation@@PEAUISplashScreen@@_N@Z @ 0x18004FEB4 (-_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelay.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplicationManager@@@WRL@Microsoft@@IEBAXXZ @ 0x18004EB14 (-InternalAddRef@-$ComPtr@UIImmersiveApplicationManager@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_f68f68826bdf95a119de4176e65d829a_::_lambda_f68f68826bdf95a119de4176e65d829a_(
        __int64 a1,
        const struct AgileGitPtr *a2,
        const struct AgileGitPtr *a3,
        const struct AgileGitPtr *a4,
        _QWORD *a5,
        _QWORD *a6,
        _BYTE *a7)
{
  __int64 result; // rax

  AgileGitPtr::AgileGitPtr((AgileGitPtr *)a1, a2);
  *(_QWORD *)(a1 + 8) = *((_QWORD *)a2 + 1);
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 16), a3);
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 24), a4);
  *(_QWORD *)(a1 + 32) = *((_QWORD *)a4 + 1);
  *(_QWORD *)(a1 + 40) = *a5;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1 + 40);
  *(_QWORD *)(a1 + 48) = *a6;
  Microsoft::WRL::ComPtr<IImmersiveApplicationManager>::InternalAddRef();
  result = a1;
  *(_BYTE *)(a1 + 56) = *a7;
  return result;
}
