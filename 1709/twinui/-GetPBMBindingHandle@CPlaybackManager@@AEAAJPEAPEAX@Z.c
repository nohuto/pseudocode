/*
 * XREFs of ?GetPBMBindingHandle@CPlaybackManager@@AEAAJPEAPEAX@Z @ 0x18006FB5C
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006FBE0 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?OnServiceStateChanged@CPlaybackManager@@UEAAXK@Z @ 0x180389490 (-OnServiceStateChanged@CPlaybackManager@@UEAAXK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlaybackManager::GetPBMBindingHandle(CPlaybackManager *this, void **RpcBindingHandle)
{
  RPC_STATUS v3; // ebx
  wchar_t *pszStringBinding; // [rsp+40h] [rbp+8h] BYREF

  *RpcBindingHandle = 0LL;
  pszStringBinding = 0LL;
  v3 = RpcStringBindingComposeW(0LL, (RPC_WSTR)L"ncalrpc", 0LL, (RPC_WSTR)L"PlaybackManagerRpc", 0LL, &pszStringBinding);
  if ( !v3 )
  {
    v3 = RpcBindingFromStringBindingW(pszStringBinding, RpcBindingHandle);
    RpcStringFreeW(&pszStringBinding);
  }
  if ( v3 > 0 )
    return (unsigned __int16)v3 | 0x80070000;
  return (unsigned int)v3;
}
