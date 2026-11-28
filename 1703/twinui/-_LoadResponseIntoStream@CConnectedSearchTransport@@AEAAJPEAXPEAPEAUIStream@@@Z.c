/*
 * XREFs of ?_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z @ 0x180220978
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1802204E8 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     SHCreateMemoryStream @ 0x18022142C (SHCreateMemoryStream.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CConnectedSearchTransport::_LoadResponseIntoStream(
        CConnectedSearchTransport *this,
        void *hRequest,
        IStream **ppStream)
{
  HRESULT Error; // edi
  void *v6; // rax
  IStream *ptr; // rsi
  void *v8; // rbx
  int v9; // eax
  CConnectedSearchTransport *dwRead; // [rsp+40h] [rbp+8h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IStream> spStream; // [rsp+50h] [rbp+18h] BYREF

  dwRead = this;
  *ppStream = 0LL;
  spStream.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStream);
  Error = SHCreateMemoryStream(0LL, 0, &spStream.ptr_);
  if ( Error >= 0 )
  {
    v6 = operator new[](0x1000uLL, &std::nothrow);
    ptr = spStream.ptr_;
    v8 = v6;
    if ( v6 )
    {
      while ( 1 )
      {
        LODWORD(dwRead) = 0;
        if ( InternetReadFile(hRequest, v8, 0x1000u, (LPDWORD)&dwRead) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            break;
        }
        v9 = (int)dwRead;
        if ( (_DWORD)dwRead )
        {
          Error = IStream_Write(ptr, v8, (ULONG)dwRead);
          v9 = (int)dwRead;
        }
        if ( Error < 0 )
          break;
        if ( !v9 )
        {
          Error = IStream_Reset(ptr);
          break;
        }
      }
    }
    else
    {
      Error = -2147024882;
    }
    operator delete(v8);
    if ( Error >= 0 )
    {
      spStream.ptr_ = 0LL;
      *ppStream = ptr;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStream);
  return (unsigned int)Error;
}
