/*
 * XREFs of ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z @ 0x1802378A0
 * Callers:
 *     ?OnBurnUpdate@CCDBurn@@QEAAJPEAUIDispatch@@0@Z @ 0x18022CDE4 (-OnBurnUpdate@CCDBurn@@QEAAJPEAUIDispatch@@0@Z.c)
 *     ?Update@CEraseEventHandler@@UEAAJPEAUIDispatch@@JJ@Z @ 0x18022DD00 (-Update@CEraseEventHandler@@UEAAJPEAUIDispatch@@JJ@Z.c)
 *     ?_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z @ 0x18022ECEC (-_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z.c)
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x18022EFB0 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z @ 0x18022FF40 (-_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z.c)
 *     ?_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z @ 0x180231B54 (-_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ConstructTimeString@CCDBurn@@AEAAXKPEAGI@Z @ 0x18022F920 (-_ConstructTimeString@CCDBurn@@AEAAXKPEAGI@Z.c)
 */

void __fastcall CCDBurn::_SetTimeRemaining(HWND *this, signed int a2)
{
  WCHAR String[128]; // [rsp+20h] [rbp-118h] BYREF

  String[0] = 0;
  if ( a2 > 0 )
    CCDBurn::_ConstructTimeString((CCDBurn *)this, a2, String);
  SetDlgItemTextW(this[87], 14681, String);
}
