/*
 * XREFs of ??$MakeAndInitialize@VDragInputHandler@@V1@AEAPEAUIExternalDragHost@@@Details@WRL@Microsoft@@YAJPEAPEAVDragInputHandler@@AEAPEAUIExternalDragHost@@@Z @ 0x18030AF2C
 * Callers:
 *     ?DragInputHandler_CreateInstance@@YAJPEAUIExternalDragHost@@AEBU_GUID@@PEAPEAX@Z @ 0x18030B07C (-DragInputHandler_CreateInstance@@YAJPEAUIExternalDragHost@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0DragInputHandler@@QEAA@XZ @ 0x18030AFB4 (--0DragInputHandler@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VDragInputHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x18030B168 (-InternalRelease@-$ComPtr@VDragInputHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@DragInputHandler@@QEAAJPEAUIExternalDragHost@@@Z @ 0x18030B208 (-RuntimeClassInitialize@DragInputHandler@@QEAAJPEAUIExternalDragHost@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DragInputHandler,DragInputHandler,IExternalDragHost * &>(
        DragInputHandler **result,
        IExternalDragHost **<args_0>)
{
  DragInputHandler *v4; // rax
  int v5; // edi
  IExternalDragHost *v6; // rdx
  DragInputHandler *v7; // rax
  DragInputHandler *v8; // rbx
  Microsoft::WRL::ComPtr<DragInputHandler> object; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<DragInputHandler> allocator; // [rsp+40h] [rbp+18h]

  *result = 0LL;
  v4 = (DragInputHandler *)operator new(0x30uLL, &std::nothrow);
  allocator.buffer_ = v4;
  if ( v4 )
  {
    DragInputHandler::DragInputHandler(v4);
    v6 = *<args_0>;
    v8 = v7;
    object.ptr_ = v7;
    v5 = DragInputHandler::RuntimeClassInitialize(v7, v6);
    if ( v5 >= 0 )
    {
      if ( v8 )
        _InterlockedIncrement(&v8->refcount_);
      *result = v8;
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<DragInputHandler>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
