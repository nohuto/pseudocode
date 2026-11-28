/*
 * XREFs of ?Start@CImageDownloadTask@@UEAAJXZ @ 0x18021F1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_z @ 0x180043A58 (Template_z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Template_zq @ 0x1801B0FD8 (Template_zq.c)
 */

__int64 __fastcall CImageDownloadTask::Start(CImageDownloadTask *this)
{
  HRESULT URLMoniker; // ebx
  unsigned __int64 v3; // rcx
  IMoniker *ptr; // rbx
  int v5; // eax
  unsigned __int64 v6; // rcx
  unsigned int dwMaxConnsPerServer; // [rsp+60h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IBindCtx> spBindCtx; // [rsp+68h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IMoniker> spMoniker; // [rsp+70h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IStream> spStream; // [rsp+78h] [rbp+40h] BYREF

  spMoniker.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMoniker);
  URLMoniker = CreateURLMonikerEx(0LL, *(LPCWSTR *)&this->_uCookie, &spMoniker.ptr_, 1u);
  if ( URLMoniker >= 0 )
  {
    spBindCtx.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBindCtx);
    URLMoniker = CreateAsyncBindCtx(0, (CImageDownloadTask *)((char *)this - 8), 0LL, &spBindCtx.ptr_);
    if ( URLMoniker >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
        Template_z(v3, &ConnectedSearch_ImageDownloaderDownloadUrlStart, *(const wchar_t **)&this->_uCookie);
      spStream.ptr_ = 0LL;
      ptr = spMoniker.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStream);
      v5 = ptr->BindToStorage(
             ptr,
             spBindCtx.ptr_,
             0LL,
             &GUID_0000000c_0000_0000_c000_000000000046,
             (void **)&spStream.ptr_);
      URLMoniker = v5;
      if ( v5 < 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
          Template_zq(v6, &ConnectedSearch_ImageDownloaderDownloadUrlStop, *(const wchar_t **)&this->_uCookie, v5);
      }
      else if ( !_InterlockedCompareExchange(&CImageDownloadTask::s_fMaxConnPerServerSet, 1, 0) )
      {
        dwMaxConnsPerServer = 10;
        InternetSetOptionW(0LL, 0x49u, &dwMaxConnsPerServer, 4u);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStream);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBindCtx);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMoniker);
  return (unsigned int)URLMoniker;
}
