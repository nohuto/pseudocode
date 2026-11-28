/*
 * XREFs of ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x18048EE34
 * Callers:
 *     ?OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1801C8D70 (-OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PE.c)
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x18024B86C (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z.c)
 *     ?OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1803C8090 (-OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingS.c)
 *     ?_GetAppIdAndVisibility@CPrivacyUIController@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmersiveApplicationArrayService@@PEAPEAGPEAW4_AppUsingCameraVisibility@1@@Z @ 0x18046A29C (-_GetAppIdAndVisibility@CPrivacyUIController@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmers.c)
 * Callees:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180060860 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x18015F480 (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 */

__int64 __fastcall CallerIdentity::GetAppIdFromProcessId(DWORD processId, wchar_t **ppszAppId)
{
  unsigned __int8 *v3; // rax
  void *obj; // rbx
  signed int LastError; // eax
  int ProcessAppId; // edi
  CAutoHandle<void *> shProcess; // [rsp+38h] [rbp+10h] BYREF

  *ppszAppId = 0LL;
  v3 = (unsigned __int8 *)OpenProcess(0x1000u, 0, processId);
  CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<unsigned char> *)&shProcess, v3);
  obj = shProcess._obj;
  if ( shProcess._obj )
    goto LABEL_5;
  LastError = GetLastError();
  ProcessAppId = LastError;
  if ( LastError > 0 )
    ProcessAppId = (unsigned __int16)LastError | 0x80070000;
  if ( ProcessAppId >= 0 )
  {
LABEL_5:
    ProcessAppId = CallerIdentity::GetProcessAppId(obj, ppszAppId);
    if ( (((unsigned __int64)obj + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      CloseHandle(obj);
  }
  return (unsigned int)ProcessAppId;
}
