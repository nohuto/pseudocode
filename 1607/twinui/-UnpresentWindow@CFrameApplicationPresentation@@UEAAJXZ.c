/*
 * XREFs of ?UnpresentWindow@CFrameApplicationPresentation@@UEAAJXZ @ 0x1800BBE70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AddTaskToQueue@V_lambda_1ddcfea27a64c1cf8a22e2946f1c72bb_@@@CFrameApplicationPresentation@@AEAAJV_lambda_1ddcfea27a64c1cf8a22e2946f1c72bb_@@@Z @ 0x1800BAE40 (--$_AddTaskToQueue@V_lambda_1ddcfea27a64c1cf8a22e2946f1c72bb_@@@CFrameApplicationPresentation@@A.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFrameApplicationPresentation::UnpresentWindow(CFrameApplicationPresentation *this)
{
  __int64 v2; // rbx
  __int64 v4[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v5; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 7);
  if ( v2 )
  {
    v5 = *((_QWORD *)this + 7);
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v5);
    v4[0] = v2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v4);
    v4[1] = (__int64)this;
    CFrameApplicationPresentation::_AddTaskToQueue<_lambda_1ddcfea27a64c1cf8a22e2946f1c72bb_>(this, v4);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
  }
  return 0LL;
}
