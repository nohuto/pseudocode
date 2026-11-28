/*
 * XREFs of Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::PlayTo::PlayToSource_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Media::PlayTo::PlayToSource_____ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::PlayTo::PlayToSource_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Media::PlayTo::PlayToSource_____ptr64____::_2_::FTMEventDelegate_ @ 0x1803FB8E0
 * Callers:
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1803FBC8C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVPlayToSource@PlayTo@Media@Windows@@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease @ 0x180127838 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompl_ea_180127838.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::PlayTo::PlayToSource_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Media::PlayTo::PlayToSource_____ptr64____::_2_::FTMEventDelegate::FTMEventDelegate @ 0x1803FC2D8 (_WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Media--PlayTo--.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::PlayTo::PlayToSource_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Media::PlayTo::PlayToSource_____ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::PlayTo::PlayToSource_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Media::PlayTo::PlayToSource_____ptr64____::_2_::FTMEventDelegate_(
        WaitForCompletion::__l2::FTMEventDelegate **ppvObject)
{
  void *v2; // rax
  signed int v3; // ebx
  WaitForCompletion::__l2::FTMEventDelegate *ptr; // rdi
  HANDLE Event; // rax
  signed int LastError; // eax
  Microsoft::WRL::ComPtr<`WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::PlayTo::PlayToSource *>,Windows::Foundation::IAsyncOperation<Windows::Media::PlayTo::PlayToSource *> >'::`2'::FTMEventDelegate> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v2 = operator new(0x38uLL, &std::nothrow);
  if ( v2 )
  {
    object.ptr_ = (WaitForCompletion::__l2::FTMEventDelegate *)WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::PlayTo::PlayToSource_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Media::PlayTo::PlayToSource_____ptr64____::_2_::FTMEventDelegate::FTMEventDelegate(v2);
    ptr = object.ptr_;
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    ptr->_hEventCompleted = Event;
    if ( Event )
    {
      v3 = 0;
    }
    else
    {
      LastError = GetLastError();
      v3 = LastError;
      if ( LastError > 0 )
        v3 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v3 >= 0 )
    {
      ptr->AddRef(ptr);
      v3 = 0;
      *ppvObject = ptr;
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease((__int64 *)&object);
  return (unsigned int)v3;
}
