/*
 * XREFs of CoCreateInstanceWithRestrictedToken @ 0x1804AD030
 * Callers:
 *     ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x1804A71E8 (-_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z.c)
 * Callees:
 *     CloseHandle_0 @ 0x1800FEFCC (CloseHandle_0.c)
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x1804ACEA0 (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 *     _CreateInstanceInProcess @ 0x1804AD098 (_CreateInstanceInProcess.c)
 */

__int64 __fastcall CoCreateInstanceWithRestrictedToken(_GUID *ppv, _GUID *clsid, void **riid)
{
  int inited; // ebx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  void *hEventWait; // [rsp+40h] [rbp+8h] BYREF
  void *hProcess; // [rsp+48h] [rbp+10h] BYREF

  hProcess = clsid;
  hEventWait = ppv;
  *riid = 0LL;
  inited = _InitRestrictedProcess(&hProcess, &hEventWait);
  if ( inited >= 0 )
  {
    inited = CreateInstanceInProcess(hProcess, hEventWait, v5, v6, riid);
    CloseHandle_0(hProcess);
    CloseHandle_0(hEventWait);
  }
  return (unsigned int)inited;
}
