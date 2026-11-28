/*
 * XREFs of ?CSimpleTempAppVisual_CreateAndAddToArray@@YAJPEAUITemporaryAppVisual@@PEAUITemporaryAppVisualArray@@@Z @ 0x1804ADBBC
 * Callers:
 *     ?GetSimpleTempAppVisualArray@CDropFeedback@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x180454880 (-GetSimpleTempAppVisualArray@CDropFeedback@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z.c)
 *     ?_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x180459BD0 (-_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCSimpleTempAppVisual@@V1@AEAPEAUITemporaryAppVisual@@@Details@WRL@Microsoft@@YAJPEAPEAVCSimpleTempAppVisual@@AEAPEAUITemporaryAppVisual@@@Z @ 0x1804AD998 (--$MakeAndInitialize@VCSimpleTempAppVisual@@V1@AEAPEAUITemporaryAppVisual@@@Details@WRL@Microsof.c)
 */

__int64 __fastcall CSimpleTempAppVisual_CreateAndAddToArray(
        ITemporaryAppVisual *pVisualSource,
        ITemporaryAppVisualArray *pTempAppVisuals)
{
  int v4; // ebx
  Microsoft::WRL::ComPtr<ITemporaryAppVisual> spVisualClone; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v7; // [rsp+50h] [rbp+30h] BYREF
  ITemporaryAppVisual *v8; // [rsp+58h] [rbp+38h] BYREF

  spVisualClone.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVisualClone);
  spVisualClone.ptr_ = 0LL;
  v7.ptr_ = 0LL;
  v8 = pVisualSource;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CSimpleTempAppVisual,CSimpleTempAppVisual,ITemporaryAppVisual * &>(
         (CSimpleTempAppVisual **)&v7,
         &v8);
  if ( v4 >= 0 )
    v4 = v7.ptr_->QueryInterface(v7.ptr_, &GUID_114ed843_c914_443d_9588_6ffb643e73d0, (void **)&spVisualClone);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  if ( v4 >= 0 )
    v4 = pTempAppVisuals->AddItem(pTempAppVisuals, spVisualClone.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVisualClone);
  return (unsigned int)v4;
}
