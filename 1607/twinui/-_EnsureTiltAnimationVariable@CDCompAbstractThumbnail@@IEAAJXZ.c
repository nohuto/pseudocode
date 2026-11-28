/*
 * XREFs of ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180347E9C
 * Callers:
 *     ?SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180347260 (-SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEve.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18000F3B4 (-_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@1@PEAUIDCompositionRotateTransform3D@@PEAPEAUIUIAnimationVariable2@@@Z @ 0x180347900 (-_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_EnsureTiltAnimationVariable(CDCompAbstractThumbnail *this)
{
  int v1; // edi
  __int64 v3; // rbx
  __int64 *v4; // r14
  __int64 v5; // r8
  int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int128 v13; // [rsp+30h] [rbp-10h] BYREF
  __int64 v14; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 65) )
  {
    v3 = *((_QWORD *)this + 57);
    v4 = (__int64 *)((char *)this + 72);
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
    v1 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 144LL))(v3, v4);
    if ( v1 >= 0 )
    {
      v5 = *v4;
      v13 = _xmm;
      v6 = CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform(this, (__int64)&v13, v5, &v15);
      v7 = v15;
      v1 = v6;
      if ( v6 >= 0 )
      {
        v8 = *((_QWORD *)this + 57);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
        v1 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v8 + 152LL))(v8, (char *)this + 80);
        if ( v1 >= 0 )
        {
          v1 = CDCompAbstractThumbnail::_SetProjectionTransformMatrix(this);
          if ( v1 >= 0 )
          {
            v9 = *v4;
            v14 = 0LL;
            v10 = *((_QWORD *)this + 57);
            *(_QWORD *)&v13 = v9;
            *((_QWORD *)&v13 + 1) = *((_QWORD *)this + 10);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
            v1 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64, __int64 *))(*(_QWORD *)v10 + 160LL))(
                   v10,
                   &v13,
                   2LL,
                   &v14);
            if ( v1 >= 0 )
              v1 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 22) + 40LL))(
                     *((_QWORD *)this + 22),
                     v14);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
            if ( v1 >= 0 )
            {
              v11 = *((_QWORD *)this + 65);
              if ( v11 )
              {
                *((_QWORD *)this + 65) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
              }
              Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v15);
              v1 = 0;
              *((_QWORD *)this + 65) = v7;
            }
          }
        }
      }
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v1;
}
