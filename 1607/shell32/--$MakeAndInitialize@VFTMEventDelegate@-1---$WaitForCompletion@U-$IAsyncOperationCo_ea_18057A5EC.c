/*
 * XREFs of ??$MakeAndInitialize@VFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@@Foundation@Windows@@U?$IAsyncOperation@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@@23@@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@V1?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@@Foundation@Windows@@U?$IAsyncOperation@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@@23@@@YAJ012@Z@@Details@WRL@Microsoft@@YAJPEAPEAVFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@@Foundation@Windows@@U?$IAsyncOperation@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@@23@@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@@Z @ 0x18057A5EC
 * Callers:
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@@Foundation@Windows@@U?$IAsyncOperation@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@@23@@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18057A9A4 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVTargetedContentCollection@TargetedCo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_ContentManagement::TargetedContent::TargetedContentCollection_____ptr64__Windows::Foundation::IAsyncOperation_ContentManagement::TargetedContent::TargetedContentCollection_____ptr64____::_2_::FTMEventDelegate::FTMEventDelegate @ 0x18057AFFC (_WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_ContentMana_ea_18057AFFC.c)
 */

__int64 __fastcall ___MakeAndInitialize_VFTMEventDelegate__1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVTargetedContentCollection_TargetedContent_ContentManagement___Foundation_Windows__U__IAsyncOperation_PEAVTargetedContentCollection_TargetedContent_ContentManagement___23___YAJPEAU__IAsyncOperation_PEAVTargetedContentCollection_TargetedContent_ContentManagement___Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z_V1_1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVTargetedContentCollection_TargetedContent_ContentManagement___Foundation_Windows__U__IAsyncOperation_PEAVTargetedContentCollection_TargetedContent_ContentManagement___23___YAJ012_Z__Details_WRL_Microsoft__YAJPEAPEAVFTMEventDelegate__1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVTargetedContentCollection_TargetedContent_ContentManagement___Foundation_Windows__U__IAsyncOperation_PEAVTargetedContentCollection_TargetedContent_ContentManagement___23___YAJPEAU__IAsyncOperation_PEAVTargetedContentCollection_TargetedContent_ContentManagement___Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z__Z(
        _QWORD *a1)
{
  LPVOID v2; // rax
  signed int v3; // ebx
  _QWORD *v4; // rdi
  HANDLE Event; // rax
  signed int LastError; // eax
  _QWORD *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = 0LL;
  v2 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v8 = (_QWORD *)WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_ContentManagement::TargetedContent::TargetedContentCollection_____ptr64__Windows::Foundation::IAsyncOperation_ContentManagement::TargetedContent::TargetedContentCollection_____ptr64____::_2_::FTMEventDelegate::FTMEventDelegate(v2);
    v4 = v8;
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    v4[6] = Event;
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
      (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
      v3 = 0;
      *a1 = v4;
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v3;
}
