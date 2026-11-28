/*
 * XREFs of ?_SetIsStream@CObservableProperty@@AEAAXXZ @ 0x1803D5D5C
 * Callers:
 *     ?GetValue@CObservableProperty@@UEAAJPEAUIInspectable@@PEAPEAU2@@Z @ 0x1803CF9B0 (-GetValue@CObservableProperty@@UEAAJPEAUIInspectable@@PEAPEAU2@@Z.c)
 *     ?RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvider@Storage@Internal@Windows@@@Z @ 0x1803D2418 (-RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$As@UIRandomAccessStream@Streams@Storage@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIRandomAccessStream@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803C9EBC (--$As@UIRandomAccessStream@Streams@Storage@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEB.c)
 */

void __fastcall CObservableProperty::_SetIsStream(CObservableProperty *this)
{
  _QWORD *v2; // rcx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v2 = (_QWORD *)((char *)this + 48);
  if ( *v2 )
  {
    v3 = 0LL;
    *((_BYTE *)this + 64) = (int)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Storage::Streams::IRandomAccessStream>(
                                   v2,
                                   &v3) >= 0;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v3);
  }
  else
  {
    *((_BYTE *)this + 64) = 0;
  }
}
