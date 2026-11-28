/*
 * XREFs of WPP_SF_qddd @ 0x180412B14
 * Callers:
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x180411218 (-_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x180411D00 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_qddd(unsigned __int64 Logger, unsigned __int16 id, const _GUID *_a1, const void *_a2)
{
  const void *v4; // [rsp+98h] [rbp+20h] BYREF

  v4 = _a2;
  EtwTraceMessage(Logger, 43LL, WPP_7ccb17aafb3b3ec370b0563ae368752c_Traceguids, id, &v4);
}
