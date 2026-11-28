/*
 * XREFs of ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1801898F0
 * Callers:
 *     ?SetZOrder@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@_N@Z @ 0x18000F540 (-SetZOrder@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@_N@Z.c)
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AA3D0 (-SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z @ 0x180345900 (-CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z.c)
 *     ?Finish3DAnimation@CDCompAbstractThumbnail@@MEAAJXZ @ 0x180345B70 (-Finish3DAnimation@CDCompAbstractThumbnail@@MEAAJXZ.c)
 *     ?SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z @ 0x180347180 (-SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z.c)
 *     ?SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180347260 (-SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEve.c)
 *     ?Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803473C0 (-Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 *     ?WindowChanged@CAppLayoutThumbnail@@UEAAJPEAUIImmersiveApplication@@AEBUtagSIZE@@@Z @ 0x1803475F0 (-WindowChanged@CAppLayoutThumbnail@@UEAAJPEAUIImmersiveApplication@@AEBUtagSIZE@@@Z.c)
 *     ?WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z @ 0x180347730 (-WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18026D2E0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@_ea_18026D2E0.c)
 */

CSwitchThumbnailFactory **__fastcall CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
        CSwitchThumbnailFactory **this,
        CSwitchThumbnailFactory **a2)
{
  void (__fastcall *v4)(CSwitchThumbnailFactory **); // rax
  CSwitchThumbnailFactory *v5; // rbx
  CSwitchThumbnailFactory *v7; // [rsp+30h] [rbp+8h] BYREF

  *this = (CSwitchThumbnailFactory *)a2;
  if ( a2 )
  {
    v4 = (void (__fastcall *)(CSwitchThumbnailFactory **))*((_QWORD *)*a2 + 1);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(a2);
    else
      v4(a2);
  }
  v5 = a2[55];
  v7 = v5;
  if ( v5 )
    (*(void (__fastcall **)(CSwitchThumbnailFactory *))(*(_QWORD *)v5 + 8LL))(v5);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(this + 1, &v7, &GUID_NULL, 0LL);
  if ( v5 )
    (*(void (__fastcall **)(CSwitchThumbnailFactory *))(*(_QWORD *)v5 + 16LL))(v5);
  return this;
}
