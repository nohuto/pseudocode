/*
 * XREFs of Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64____::_2_::FTMEventDelegate_ @ 0x18002E9E4
 * Callers:
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18002E8A8 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foun.c)
 * Callees:
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64____::_2_::FTMEventDelegate_::InternalRelease @ 0x18002EA84 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_W.c)
 *     _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64____::_2_::FTMEventDelegate::FTMEventDelegate @ 0x18002EC1C (_WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--St_ea_18002EC1C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64____::_2_::FTMEventDelegate_(
        WaitForCompletion::__l2::FTMEventDelegate **ppvObject)
{
  void *v2; // rax
  WaitForCompletion::__l2::FTMEventDelegate *v3; // rdi
  HANDLE Event; // rax
  signed int v5; // ebx
  signed int LastError; // eax

  *ppvObject = 0LL;
  v2 = operator new(0x38uLL, &std::nothrow);
  if ( v2 )
  {
    v3 = (WaitForCompletion::__l2::FTMEventDelegate *)WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64____::_2_::FTMEventDelegate::FTMEventDelegate(v2);
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    v3->_hEventCompleted = Event;
    if ( Event )
    {
      v5 = 0;
    }
    else
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError > 0 )
        v5 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v5 >= 0 )
    {
      v3->AddRef(v3);
      v5 = 0;
      *ppvObject = v3;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64____::_2_::FTMEventDelegate_::InternalRelease();
  return (unsigned int)v5;
}
