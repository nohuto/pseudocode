/*
 * XREFs of ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180253F98
 * Callers:
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x1803C3464 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18008DF9C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x18008E734 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F17C8 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x1801946B4 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     WPP_SF_ @ 0x1801B9678 (WPP_SF_.c)
 *     ?SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z @ 0x1801E6380 (-SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z.c)
 *     ?DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z @ 0x180236C40 (-DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z.c)
 *     ?ClearDirectVolume@CAutoPlayParams@@SAJXZ @ 0x180253D40 (-ClearDirectVolume@CAutoPlayParams@@SAJXZ.c)
 *     ?IsAutoplayDisabled@@YAHXZ @ 0x1802551EC (-IsAutoplayDisabled@@YAHXZ.c)
 *     ?_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ @ 0x180255DFC (-_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ.c)
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x180256C3C (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 *     ?_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AEAAHXZ @ 0x180256F18 (-_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AEAAHXZ.c)
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ @ 0x180256FAC (-_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ.c)
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x1803C3724 (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x1803C37F4 (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     IsDirectXAppRunningFullScreen @ 0x180480584 (IsDirectXAppRunningFullScreen.c)
 */

__int64 __fastcall CAutoPlayParams::DoAutorun(CAutoPlayParams *this)
{
  unsigned int v2; // ebp
  int v3; // esi
  HWND v4; // rdi
  char v5; // r14
  CAutoPlayParams *v6; // rcx
  const unsigned __int16 *v7; // rdx
  __int64 v8; // rcx
  int v9; // ecx
  SHORT AsyncKeyState; // ax
  CAutoPlayParams *v11; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell32_AutoPlay_Logic_Start);
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_7a0817638d453483e40a7fe07acabfe2_Traceguids);
  }
  v2 = 0;
  v3 = 0;
  v4 = 0LL;
  v5 = 0;
  CMountPoint::_ProcessAutoRunFile(*((CMountPoint **)this + 5));
  if ( CMountPoint::IsDriveLetter(*((const unsigned __int16 **)this + 3)) )
  {
    CAutoPlayParams::_AddAutoplayVerb(this);
    if ( CAutoPlayParams::_pszDirectVolume
      && CAutoPlayParams::_hwndDirectHasForeground
      && CMountPoint::DriveLettersAreSame(*((WCHAR **)this + 3), v7) )
    {
      v4 = CAutoPlayParams::_hwndDirectHasForeground;
      v3 = 66;
      CAutoPlayParams::_hwndDirectHasForeground = 0LL;
      CAutoPlayParams::ClearDirectVolume();
    }
    if ( !(unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy(*((CMountPoint **)this + 5)) )
      goto LABEL_36;
    if ( !(unsigned int)CAutoPlayParams::_IsCurrentDesktopActiveConsole(v6) )
    {
      v9 = 4;
      goto LABEL_35;
    }
    if ( (*((_DWORD *)this + 3) & 0x1FED) != 0
      && CMtPtLocal::CanUseVolume(*((CMtPtLocal **)this + 6))
      && (*(_BYTE *)(*(_QWORD *)(v8 + 576) + 32LL) & 0x20) != 0 )
    {
      v9 = 5;
LABEL_35:
      SQMAutoPlayAction(v9);
      goto LABEL_36;
    }
    if ( (unsigned int)IsDirectXAppRunningFullScreen() )
    {
      v9 = 6;
      goto LABEL_35;
    }
    if ( (unsigned int)IsAutoplayDisabled() )
    {
      v9 = 9;
      goto LABEL_35;
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 352LL))(*((_QWORD *)this + 5))
      && (unsigned int)IsOS_OS_ANYSERVER() )
    {
      v9 = 7;
      goto LABEL_35;
    }
    v6 = (CAutoPlayParams *)*((_QWORD *)this + 6);
    if ( v6 && CMtPtLocal::CanUseVolume(v6) && (*(_DWORD *)(*((_QWORD *)v6 + 72) + 56LL) & 0x8000) == 0 )
    {
      AsyncKeyState = GetAsyncKeyState(16);
      v11 = this;
      if ( AsyncKeyState < 0 )
      {
        v3 |= 0x21u;
LABEL_30:
        v2 = CAutoPlayParams::PromptUser(v11, v3, v4);
        v5 = 1;
        goto LABEL_36;
      }
      if ( (unsigned int)CAutoPlayParams::_IsForegroundAppRequestCD(this) )
      {
        v9 = 8;
        goto LABEL_35;
      }
      if ( (unsigned int)CAutoPlayParams::_IsAutoplayAllowed(this, *((_DWORD *)this + 4), 0x10000000u) )
      {
        v11 = this;
        goto LABEL_30;
      }
    }
LABEL_36:
    if ( v4 && !v5 )
      DestroyWindow(v4);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)v6, (__int64)&Shell32_AutoPlay_Logic_Stop);
  return v2;
}
