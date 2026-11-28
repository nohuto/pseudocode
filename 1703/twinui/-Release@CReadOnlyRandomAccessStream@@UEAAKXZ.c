/*
 * XREFs of ?Release@CReadOnlyRandomAccessStream@@UEAAKXZ @ 0x1804E0040
 * Callers:
 *     ?Release@CReadOnlyRandomAccessStream@@W7EAAKXZ @ 0x180139AC0 (-Release@CReadOnlyRandomAccessStream@@W7EAAKXZ.c)
 *     ?Release@CReadOnlyRandomAccessStream@@WBA@EAAKXZ @ 0x180139AD0 (-Release@CReadOnlyRandomAccessStream@@WBA@EAAKXZ.c)
 *     ?Release@CReadOnlyRandomAccessStream@@WBI@EAAKXZ @ 0x180139AE0 (-Release@CReadOnlyRandomAccessStream@@WBI@EAAKXZ.c)
 *     ?Release@CReadOnlyRandomAccessStream@@WCA@EAAKXZ @ 0x180139AF0 (-Release@CReadOnlyRandomAccessStream@@WCA@EAAKXZ.c)
 *     ?Release@CReadOnlyRandomAccessStream@@WCI@EAAKXZ @ 0x180139B00 (-Release@CReadOnlyRandomAccessStream@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CReadOnlyRandomAccessStream::Release(CReadOnlyRandomAccessStream *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IRandomAccessStream,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IInputStream,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IOutputStream,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(this);
}
