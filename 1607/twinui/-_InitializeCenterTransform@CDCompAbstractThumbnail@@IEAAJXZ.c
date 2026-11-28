/*
 * XREFs of ?_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18000F100
 * Callers:
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180012F60 (-SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAni.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_InitializeCenterTransform(CDCompAbstractThumbnail *this)
{
  __int64 *v1; // rdi
  __int64 result; // rax
  __int64 v3; // rbx

  v1 = (__int64 *)((char *)this + 64);
  if ( *((_QWORD *)this + 8)
    || (v3 = *((_QWORD *)this + 57),
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1),
        result = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 80LL))(v3, v1),
        (int)result >= 0) )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v1 + 32LL))(*v1);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v1 + 48LL))(*v1);
  }
  return result;
}
