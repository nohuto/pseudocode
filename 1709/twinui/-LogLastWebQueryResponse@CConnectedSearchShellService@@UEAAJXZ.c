/*
 * XREFs of ?LogLastWebQueryResponse@CConnectedSearchShellService@@UEAAJXZ @ 0x1801F3300
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?IsEmptyIgnoringWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1801F2064 (-IsEmptyIgnoringWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801F8470 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?GetLastQueryResponse@CImpressionData@@QEAAJPEAPEAG@Z @ 0x18020D224 (-GetLastQueryResponse@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogLastWebQueryResponse(CConnectedSearchShellService *this)
{
  HRESULT ActiveSRVImpressionData; // ebx
  unsigned __int64 v3; // rax
  Microsoft::WRL::ComPtr<CImpressionData> spSRVImpression; // [rsp+38h] [rbp-D0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszLastWebQueryResponse; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v7; // [rsp+58h] [rbp-B0h]
  WCHAR szTempPath[264]; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR szTempFile[268]; // [rsp+270h] [rbp+168h] BYREF

  spszLastWebQueryResponse._pszStringData = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spszLastWebQueryResponse);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 104),
                              (CImpressionData **)&spszLastWebQueryResponse);
  if ( ActiveSRVImpressionData >= 0 )
  {
    spszLastWebQueryResponse._cchStringData = 0LL;
    spszLastWebQueryResponse._cchStringDataCapacity = 0LL;
    v7 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszLastWebQueryResponse._cchStringData);
    spszLastWebQueryResponse._cchStringDataCapacity = -1LL;
    v7 = -1LL;
    ActiveSRVImpressionData = CImpressionData::GetLastQueryResponse(
                                (CImpressionData *)spszLastWebQueryResponse._pszStringData,
                                (wchar_t **)&spszLastWebQueryResponse._cchStringData);
    if ( ActiveSRVImpressionData >= 0
      && !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmptyIgnoringWhitespace((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszLastWebQueryResponse._cchStringData) )
    {
      if ( GetTempPathW(0x104u, &szTempPath[4])
        || (ActiveSRVImpressionData = ResultFromKnownLastError(), ActiveSRVImpressionData >= 0) )
      {
        if ( GetTempFileNameW(&szTempPath[4], L"ConnectedSearch", 0, &szTempFile[4])
          || (ActiveSRVImpressionData = ResultFromKnownLastError(), ActiveSRVImpressionData >= 0) )
        {
          spSRVImpression.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSRVImpression);
          ActiveSRVImpressionData = SHCreateStreamOnFileEx(
                                      &szTempFile[4],
                                      1u,
                                      0x80u,
                                      0,
                                      0LL,
                                      (IStream **)&spSRVImpression);
          if ( ActiveSRVImpressionData >= 0 )
          {
            LODWORD(v3) = spszLastWebQueryResponse._cchStringDataCapacity;
            if ( spszLastWebQueryResponse._cchStringDataCapacity == -1LL )
            {
              if ( spszLastWebQueryResponse._cchStringData )
              {
                v3 = -1LL;
                do
                  ++v3;
                while ( *(_WORD *)(spszLastWebQueryResponse._cchStringData + 2 * v3) );
              }
              else
              {
                v3 = 0LL;
              }
              spszLastWebQueryResponse._cchStringDataCapacity = v3;
            }
            ActiveSRVImpressionData = IStream_Write(
                                        (IStream *)spSRVImpression.ptr_,
                                        (const void *)spszLastWebQueryResponse._cchStringData,
                                        2 * v3);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSRVImpression);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszLastWebQueryResponse._cchStringData);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spszLastWebQueryResponse);
  return (unsigned int)ActiveSRVImpressionData;
}
