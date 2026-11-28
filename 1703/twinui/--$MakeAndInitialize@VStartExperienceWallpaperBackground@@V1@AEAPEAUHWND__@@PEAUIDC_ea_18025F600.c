/*
 * XREFs of ??$MakeAndInitialize@VStartExperienceWallpaperBackground@@V1@AEAPEAUHWND__@@PEAUIDCompositionDevice@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VStartExperienceWallpaperBackground@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAPEAUIDCompositionDevice@@@Z @ 0x18025F600
 * Callers:
 *     ?SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z @ 0x180260A18 (-SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<StartExperienceWallpaperBackground,StartExperienceWallpaperBackground,HWND__ * &,IDCompositionDevice *>(
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<StartExperienceWallpaperBackground> > ppvObject,
        HWND__ **arg1,
        IDCompositionDevice **arg2)
{
  StartExperienceWallpaperBackground *ptr; // rcx

  ptr = ppvObject.ptr_->ptr_;
  if ( ptr )
  {
    ppvObject.ptr_->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return Microsoft::WRL::Details::MakeAndInitialize<StartExperienceWallpaperBackground,StartExperienceWallpaperBackground,HWND__ * &,IDCompositionDevice *>(
           &ppvObject.ptr_->ptr_,
           arg1,
           arg2);
}
