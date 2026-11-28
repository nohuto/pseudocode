/*
 * XREFs of ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x14000B8C8
 * Callers:
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x14000B9F4 (-CleanUp@CUser@@AEAAXXZ.c)
 *     ?LogoffCleanup@CUser@@QEAAXXZ @ 0x14000BBD8 (-LogoffCleanup@CUser@@QEAAXXZ.c)
 * Callees:
 *     WaitForAndDeleteWait @ 0x14000B888 (WaitForAndDeleteWait.c)
 *     WaitForAndDeleteTimer @ 0x14000EFCC (WaitForAndDeleteTimer.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 */

void __fastcall CUser::StopDeferredPostAuthenticationWork(CUser *this)
{
  char *v1; // rdi
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  v1 = (char *)this + 384;
  if ( *((_QWORD *)this + 48) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 124LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids);
    }
    WaitForAndDeleteTimer(v1);
  }
  if ( *((_QWORD *)this + 36) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 125LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids);
    }
    WaitForAndDeleteWait((PTP_WAIT *)this + 36);
  }
  v3 = (void *)*((_QWORD *)this + 35);
  if ( v3 )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 35) = 0LL;
  }
  if ( *((_QWORD *)this + 40) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 126LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids);
    }
    WaitForAndDeleteWait((PTP_WAIT *)this + 40);
  }
  if ( *((_QWORD *)this + 42) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 127LL, &WPP_8eee8949af55edb08e98ec4045f8ad76_Traceguids);
    }
    WaitForAndDeleteWait((PTP_WAIT *)this + 42);
  }
  v4 = (void *)*((_QWORD *)this + 39);
  if ( v4 )
  {
    CloseHandle(v4);
    *((_QWORD *)this + 39) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 41);
  if ( v5 )
  {
    CloseHandle(v5);
    *((_QWORD *)this + 41) = 0LL;
  }
}
