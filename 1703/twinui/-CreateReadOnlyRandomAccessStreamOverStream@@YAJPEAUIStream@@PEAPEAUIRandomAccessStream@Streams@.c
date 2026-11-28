/*
 * XREFs of ?CreateReadOnlyRandomAccessStreamOverStream@@YAJPEAUIStream@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1804DF3DC
 * Callers:
 *     ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1804DF2C8 (-CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReadOnlyWrapperOnRandomAccessStream@@YAJPEAUIRandomAccessStream@Streams@Storage@Windows@@PEAPEAU1234@@Z @ 0x1804DF444 (-CreateReadOnlyWrapperOnRandomAccessStream@@YAJPEAUIRandomAccessStream@Streams@Storage@Windows@@.c)
 */

__int64 __fastcall CreateReadOnlyRandomAccessStreamOverStream(
        IStream *pStream,
        Windows::Storage::Streams::IRandomAccessStream **ppReadOnlyStream)
{
  int OnlyWrapperOnRandomAccessStream; // ebx
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStream> spTempStream; // [rsp+38h] [rbp+10h] BYREF

  *ppReadOnlyStream = 0LL;
  spTempStream.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempStream);
  OnlyWrapperOnRandomAccessStream = CreateRandomAccessStreamOverStream(
                                      pStream,
                                      0LL,
                                      &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
                                      &spTempStream);
  if ( OnlyWrapperOnRandomAccessStream >= 0 )
    OnlyWrapperOnRandomAccessStream = CreateReadOnlyWrapperOnRandomAccessStream(spTempStream.ptr_, ppReadOnlyStream);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempStream);
  return (unsigned int)OnlyWrapperOnRandomAccessStream;
}
