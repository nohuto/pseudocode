/*
 * XREFs of ?GetNamedEscapeAddress@@YAP6AHPEAUHDC__@@PEAGHHPEBDHPEAD@ZXZ @ 0x14004F014
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140008450 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     <none>
 */

int (*GetNamedEscapeAddress(void))(HDC, unsigned __int16 *, int, int, const char *, int, char *)
{
  HMODULE phModule; // [rsp+30h] [rbp+8h] BYREF

  phModule = 0LL;
  if ( GetModuleHandleExW(1u, L"gdi32.dll", &phModule) )
    return (int (*)(HDC, unsigned __int16 *, int, int, const char *, int, char *))GetProcAddress(
                                                                                    phModule,
                                                                                    "NamedEscape");
  else
    return 0LL;
}
