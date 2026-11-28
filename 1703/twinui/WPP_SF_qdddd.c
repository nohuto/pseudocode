/*
 * XREFs of WPP_SF_qdddd @ 0x180412B7C
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1804108A0 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_qdddd(unsigned __int64 Logger, unsigned __int16 _a1, const _GUID *_a2, const void *_a3)
{
  const void *v4; // [rsp+A8h] [rbp+20h] BYREF

  v4 = _a3;
  EtwTraceMessage(Logger, 43LL, WPP_7ccb17aafb3b3ec370b0563ae368752c_Traceguids, 13LL, &v4);
}
