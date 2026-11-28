/*
 * XREFs of ?Initialize@CPlayToCharmSessionState@@QEAAJPEBG00W4PlayToCharmConnectionState@@J@Z @ 0x1803FD14C
 * Callers:
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803FF5AC (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x180400CC0 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CPlayToCharmSessionState::Initialize(
        CPlayToCharmSessionState *this,
        const wchar_t *pszDeviceId,
        const wchar_t *pszDeviceName,
        const wchar_t *pszSourceAppId,
        PlayToCharmConnectionState state,
        HRESULT hrError)
{
  __int64 result; // rax

  this->connectionState = state;
  this->hrConnectionError = hrError;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             &this->spszDeviceId,
             pszDeviceId,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
  {
    result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &this->spszDeviceName,
               pszDeviceName,
               0xFFFFFFFFFFFFFFFFuLL);
    if ( (int)result >= 0 )
      return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &this->spszSourceAppId,
               pszSourceAppId,
               0xFFFFFFFFFFFFFFFFuLL);
  }
  return result;
}
