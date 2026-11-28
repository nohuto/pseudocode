/*
 * XREFs of ?MarshalIconAsStream@CJumpViewContextMenuWrapper@@UEAAJPEAUHBITMAP__@@PEAPEAUIStream@@@Z @ 0x1802E07B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E0338 (-GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall CJumpViewContextMenuWrapper::MarshalIconAsStream(
        CJumpViewContextMenuWrapper *this,
        HBITMAP__ *bitmapHandle,
        IStream **bitmapStream)
{
  BITMAP_VERSION v5; // edx
  const _GUID *v6; // r9
  HRESULT StreamFromHBITMAP; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  HRESULT OnlySharedMemoryStream; // eax
  Microsoft::WRL::ComPtr<IStream> tempStream; // [rsp+30h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> streamType; // [rsp+38h] [rbp-11h] BYREF
  tagSTATSTG stat; // [rsp+40h] [rbp-9h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+5Fh]

  *bitmapStream = 0LL;
  tempStream.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tempStream);
  StreamFromHBITMAP = GetStreamFromHBITMAP(
                        bitmapHandle,
                        v5,
                        (WTS_STREAMTYPE *)&streamType,
                        v6,
                        (void **)&tempStream.ptr_);
  v8 = StreamFromHBITMAP;
  if ( StreamFromHBITMAP < 0 )
  {
    v9 = 101;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
      StreamFromHBITMAP);
    goto LABEL_11;
  }
  memset_0(&stat, 0, sizeof(stat));
  StreamFromHBITMAP = tempStream.ptr_->Stat(tempStream.ptr_, &stat, 1u);
  v8 = StreamFromHBITMAP;
  if ( StreamFromHBITMAP < 0 )
  {
    v9 = 104;
    goto LABEL_5;
  }
  if ( stat.cbSize.HighPart )
  {
    v8 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x69u,
      "shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
      -2147418113);
  }
  else
  {
    streamType.ptr_ = 0LL;
    OnlySharedMemoryStream = SHCreateReadOnlySharedMemoryStream(
                               tempStream.ptr_,
                               stat.cbSize.LowPart,
                               &GUID_0000000c_0000_0000_c000_000000000046,
                               bitmapStream);
    v8 = OnlySharedMemoryStream;
    if ( OnlySharedMemoryStream < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x6Cu,
        "shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
        OnlySharedMemoryStream);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&streamType);
  }
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tempStream);
  return v8;
}
