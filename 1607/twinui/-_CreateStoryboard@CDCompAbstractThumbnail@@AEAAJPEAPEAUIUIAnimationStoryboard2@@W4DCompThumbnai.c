/*
 * XREFs of ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A8730
 * Callers:
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18000F720 (-Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AA3D0 (-SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AA780 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z @ 0x180347180 (-SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z.c)
 *     ?SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180347260 (-SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEve.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803481A4 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 * Callees:
 *     ?GetAnimationTelemetryGuid@CSwitchThumbnailDeviceManager@@UEAA?AU_GUID@@XZ @ 0x1800AD010 (-GetAnimationTelemetryGuid@CSwitchThumbnailDeviceManager@@UEAA-AU_GUID@@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIStoryboardExtraData@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AE930 (-Release@-$RuntimeClass@U-$InterfaceList@UIStoryboardExtraData@@VNil@Details@WRL@Microsoft@@@Det.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_CreateStoryboard(__int64 a1, _QWORD *a2, int a3, __int64 a4)
{
  __int64 v5; // rcx
  int v9; // edi
  CSwitchThumbnailDeviceManager *v10; // rcx
  struct _GUID *(__fastcall *v11)(CSwitchThumbnailDeviceManager *__hidden, struct _GUID *__return_ptr __struct_ptr); // rax
  struct _GUID *AnimationTelemetryGuid; // rax
  struct _GUID *v13; // rdi
  _DWORD *v14; // rax
  _DWORD *v15; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v16; // rcx
  struct _GUID v17; // xmm0
  void (__fastcall *v18)(_DWORD *); // rax
  __int64 v19; // rcx
  _QWORD v21[2]; // [rsp+30h] [rbp-30h] BYREF
  struct _GUID v22; // [rsp+40h] [rbp-20h] BYREF

  *a2 = 0LL;
  v5 = *(_QWORD *)(a1 + 464);
  v21[0] = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 48LL))(v5, v21);
  if ( v9 < 0 )
    goto LABEL_19;
  v10 = *(CSwitchThumbnailDeviceManager **)(a1 + 440);
  v11 = *(struct _GUID *(__fastcall **)(CSwitchThumbnailDeviceManager *__hidden, struct _GUID *__return_ptr __struct_ptr))(*(_QWORD *)v10 + 112LL);
  if ( v11 == CSwitchThumbnailDeviceManager::GetAnimationTelemetryGuid )
    AnimationTelemetryGuid = CSwitchThumbnailDeviceManager::GetAnimationTelemetryGuid(v10, &v22);
  else
    AnimationTelemetryGuid = v11(v10, &v22);
  v21[1] = 0LL;
  v13 = AnimationTelemetryGuid;
  v14 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v14;
  if ( !v14 )
  {
    v9 = -2147024882;
LABEL_19:
    v19 = v21[0];
    goto LABEL_16;
  }
  v16 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)v14 = &Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>::`vftable';
  *(_QWORD *)v14 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IStoryboardExtraData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  v14[3] = 1;
  if ( v16 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v16 + 8LL))(v16);
  *(_QWORD *)v15 = &CDCompAbstractThumbnail::CStoryboardExtraData::`vftable';
  v17 = *v13;
  v15[8] = a3;
  *((_BYTE *)v15 + 36) = 0;
  *((struct _GUID *)v15 + 1) = v17;
  v9 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD))(*(_QWORD *)v21[0] + 128LL))(v21[0], v15, 0LL);
  v18 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)v15 + 16LL);
  if ( (char *)v18 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStoryboardExtraData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v15);
  else
    v18(v15);
  if ( v9 < 0 )
    goto LABEL_19;
  if ( a4 )
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v21[0] + 160LL))(v21[0], a4, 0LL, 0LL);
  if ( v9 < 0 )
    goto LABEL_19;
  v19 = v21[0];
  if ( v21[0] )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v21[0] + 8LL))(v21[0]);
    v19 = v21[0];
  }
  *a2 = v19;
  v9 = 0;
LABEL_16:
  if ( v19 )
  {
    v21[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)v9;
}
