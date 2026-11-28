/*
 * XREFs of ?TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x1800BA3B0
 * Callers:
 *     SHChangeNotifySuspendResume @ 0x1800BA300 (SHChangeNotifySuspendResume.c)
 *     ?SuspendResumeDesktop@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x18023C91C (-SuspendResumeDesktop@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z.c)
 * Callees:
 *     ?SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x180053E30 (-SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z.c)
 *     ?SendMessageWithoutHanging@@YAHPEAUHWND__@@I_K_JW4SMWOH@@I@Z @ 0x1800BA434 (-SendMessageWithoutHanging@@YAHPEAUHWND__@@I_K_JW4SMWOH@@I@Z.c)
 */

__int64 __fastcall TransmitSuspendResume(__int64 a1, DWORD dwProcessId, const struct _ITEMIDLIST_ABSOLUTE *a3, int a4)
{
  unsigned int v5; // ebx
  void *v7; // rax
  void *v8; // rsi

  v5 = 0;
  v7 = SHChangeNotification_Create(0, 0, a4, a3, 0LL, dwProcessId, 0);
  v8 = v7;
  if ( v7 )
  {
    v5 = SendMessageWithoutHanging(a1, 1030LL, v7, dwProcessId, 0, 1000);
    if ( !v5 )
      SHFreeShared(v8, dwProcessId);
  }
  return v5;
}
