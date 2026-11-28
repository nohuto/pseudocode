/*
 * XREFs of ??1HTTP_ENDPOINT_REGISTRATION@CConnectedSearchTransport@@QEAA@XZ @ 0x180015C80
 * Callers:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180015C10 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION::~HTTP_ENDPOINT_REGISTRATION(
        CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *this)
{
  void *hConnection; // rcx
  void *hSession; // rcx

  hConnection = this->cEndpoint._hConnection;
  if ( hConnection )
  {
    InternetCloseHandle(hConnection);
    this->cEndpoint._hConnection = 0LL;
  }
  hSession = this->cEndpoint._hSession;
  if ( hSession )
  {
    InternetCloseHandle(hSession);
    this->cEndpoint._hSession = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->cEndpoint._spszEndpointDomain);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->cEndpoint._spszUrlHost);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->cEndpoint._spszUrlPath);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->cEndpoint._spszUrl);
}
