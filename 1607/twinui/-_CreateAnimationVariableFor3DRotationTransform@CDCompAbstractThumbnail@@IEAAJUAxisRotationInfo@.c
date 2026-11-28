/*
 * XREFs of ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@1@PEAUIDCompositionRotateTransform3D@@PEAPEAUIUIAnimationVariable2@@@Z @ 0x180347900
 * Callers:
 *     ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180347E9C (-_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803481A4 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$_InitializeVariable@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_466f052378d1758faf07b0052541d127_@@@Z @ 0x180344704 (--$_InitializeVariable@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCompAbstractThumbnail@@AEA.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  float v8; // xmm1_4
  double v9; // xmm0_8
  double v10; // xmm1_8
  __int64 v11; // r8
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-50h]
  __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v19[4]; // [rsp+48h] [rbp-28h] BYREF

  *a4 = 0LL;
  v16 = 0LL;
  v18 = a3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v18);
  v8 = *(float *)(a2 + 4);
  v9 = *(float *)a2;
  v17 = a3;
  *(double *)v19 = v9;
  LODWORD(v9) = *(_DWORD *)(a2 + 8);
  *(double *)&v19[1] = v8;
  v10 = *(float *)(a2 + 12);
  *(double *)&v19[2] = *(float *)&v9;
  *(double *)&v19[3] = v10;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v17);
  v12 = CDCompAbstractThumbnail::_InitializeVariable<_lambda_466f052378d1758faf07b0052541d127_>(
          a1,
          (__int64)v19,
          v11,
          &v16,
          v15,
          &v17);
  if ( v12 >= 0 )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v16);
    v12 = 0;
    *a4 = v16;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v13 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v12;
}
