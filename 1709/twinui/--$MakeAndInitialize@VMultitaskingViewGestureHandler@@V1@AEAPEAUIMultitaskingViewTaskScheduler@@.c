/*
 * XREFs of ??$MakeAndInitialize@VMultitaskingViewGestureHandler@@V1@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIMultitaskingViewVisibilityService@@@Details@WRL@Microsoft@@YAJPEAPEAVMultitaskingViewGestureHandler@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIMultitaskingViewVisibilityService@@@Z @ 0x18006DF14
 * Callers:
 *     ?MultitaskingViewGestureHandler_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMultitaskingViewVisibilityService@@AEBU_GUID@@PEAPEAX@Z @ 0x18006E4B0 (-MultitaskingViewGestureHandler_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMult.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VMultitaskingViewGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E3E8 (-InternalRelease@-$ComPtr@VMultitaskingViewGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0MultitaskingViewGestureHandler@@QEAA@XZ @ 0x180074600 (--0MultitaskingViewGestureHandler@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@MultitaskingViewGestureHandler@@QEAAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMultitaskingViewVisibilityService@@@Z @ 0x180074710 (-RuntimeClassInitialize@MultitaskingViewGestureHandler@@QEAAJPEAUIMultitaskingViewTaskScheduler@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MultitaskingViewGestureHandler,MultitaskingViewGestureHandler,IMultitaskingViewTaskScheduler * &,IMultitaskingViewVisibilityService * &>(
        MultitaskingViewGestureHandler **result,
        IMultitaskingViewTaskScheduler **<args_0>,
        IMultitaskingViewVisibilityService **<args_1>)
{
  MultitaskingViewGestureHandler *v6; // rax
  IMultitaskingViewVisibilityService *v7; // r8
  IMultitaskingViewTaskScheduler *v8; // rdx
  MultitaskingViewGestureHandler *v9; // rax
  MultitaskingViewGestureHandler *v10; // rbx
  int v11; // edi
  Microsoft::WRL::ComPtr<MultitaskingViewGestureHandler> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<MultitaskingViewGestureHandler> allocator; // [rsp+58h] [rbp+20h]

  *result = 0LL;
  v6 = (MultitaskingViewGestureHandler *)operator new(0x98uLL, &std::nothrow);
  allocator.buffer_ = v6;
  if ( v6 )
  {
    MultitaskingViewGestureHandler::MultitaskingViewGestureHandler(v6);
    v7 = *<args_1>;
    v8 = *<args_0>;
    v10 = v9;
    object.ptr_ = v9;
    v11 = MultitaskingViewGestureHandler::RuntimeClassInitialize(v9, v8, v7);
    if ( v11 >= 0 )
    {
      if ( v10 )
        _InterlockedIncrement(&v10->refcount_);
      *result = v10;
      v11 = 0;
    }
    Microsoft::WRL::ComPtr<MultitaskingViewGestureHandler>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
