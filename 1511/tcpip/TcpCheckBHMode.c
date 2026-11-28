/*
 * XREFs of TcpCheckBHMode @ 0x1C0074DFC
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1C0074A90 (TcpNotifyTcbDelay.c)
 * Callees:
 *     TcpTryToEnterBHMode @ 0x1C0074EF4 (TcpTryToEnterBHMode.c)
 *     InetSetPathBHConfirmationAf @ 0x1C00BAA14 (InetSetPathBHConfirmationAf.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 */

char __fastcall TcpCheckBHMode(PKSPIN_LOCK SpinLock, __int64 a2)
{
  char v4; // di
  unsigned __int8 v5; // al
  __int16 v7; // ax
  char v8; // si

  KeAcquireSpinLockAtDpcLevel(SpinLock);
  v4 = 0;
  if ( !*(_BYTE *)(SpinLock[2] + 159) || *((int *)SpinLock + 27) < 4 )
  {
LABEL_6:
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    return v4;
  }
  v5 = *((_BYTE *)SpinLock + 173);
  if ( !v5 )
  {
    if ( (SpinLock[15] & 0x800) != 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_373945ab1689bf1b91b524ae2bc162d9_Traceguids);
      }
    }
    else
    {
      v4 = TcpTryToEnterBHMode(SpinLock);
    }
    goto LABEL_6;
  }
  if ( v5 <= 2u )
  {
    if ( v5 == 1 )
      --*((_BYTE *)SpinLock + 528);
    v4 = 1;
    *((_BYTE *)SpinLock + 173) = v5 + 1;
    goto LABEL_6;
  }
  v7 = *((_WORD *)SpinLock + 60);
  if ( (v7 & 0x800) != 0 )
  {
    v8 = 1;
    *((_WORD *)SpinLock + 60) = v7 & 0xF7FF;
  }
  else
  {
    v8 = 0;
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  if ( v8 == 1 )
    InetSetPathBHConfirmationAf(SpinLock[2], SpinLock[3], a2);
  return v4;
}
