/*
 * XREFs of ?SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z @ 0x180347180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A8730 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1801898F0 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x1802705D8 (-_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimatio.c)
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x180275930 (--1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetScale(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rsi
  __int64 v6; // rdx
  int v7; // edi
  int v8; // r8d
  struct IUIAnimationStoryboard2 *v9; // rbx
  struct IUIAnimationStoryboard2Vtbl *lpVtbl; // rdi
  __int64 v11; // rdx
  unsigned int v13; // [rsp+20h] [rbp-48h]
  CDCompAbstractThumbnail *v14[4]; // [rsp+30h] [rbp-38h] BYREF
  struct IUIAnimationStoryboard2 *v15; // [rsp+70h] [rbp+8h] BYREF

  v3 = a1 - 16;
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(v14, (CSwitchThumbnailFactory **)(a1 - 16));
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
  v7 = CDCompAbstractThumbnail::_CreateStoryboard(v3, &v15, a3, 0LL);
  if ( v7 >= 0 )
  {
    v13 = a3;
    v9 = v15;
    v7 = CDCompAbstractThumbnail::_SetScale(v3, v6, v8, v15, v13);
    if ( v7 >= 0 )
    {
      lpVtbl = v9->lpVtbl;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 424) + 64LL))(*(_QWORD *)(a1 + 424));
      v7 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))lpVtbl->Schedule)(v9, v11, 0LL);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher(v14);
  return (unsigned int)v7;
}
