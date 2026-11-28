/*
 * XREFs of Template_dddd @ 0x18048CF64
 * Callers:
 *     ?RuntimeClassInitialize@StartExperienceWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDevice@@@Z @ 0x18048CE54 (-RuntimeClassInitialize@StartExperienceWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDe.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_dddd(
        unsigned __int64 _Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        int _Arg2,
        int _Arg3,
        int RegHandle,
        const int Descriptor)
{
  _EVENT_DATA_DESCRIPTOR EventData[4]; // [rsp+20h] [rbp-60h] BYREF
  int v8; // [rsp+A0h] [rbp+20h] BYREF
  int v9; // [rsp+A8h] [rbp+28h] BYREF

  v9 = _Arg3;
  v8 = _Arg2;
  EventData[0].Ptr = (unsigned __int64)&v8;
  *(_QWORD *)&EventData[0].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v9;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[2].Ptr = (unsigned __int64)&RegHandle;
  *(_QWORD *)&EventData[2].Size = 4LL;
  EventData[3].Ptr = (unsigned __int64)&Descriptor;
  *(_QWORD *)&EventData[3].Size = 4LL;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &WallpaperBackground_SceneInitialization_Start,
           4u,
           EventData);
}
