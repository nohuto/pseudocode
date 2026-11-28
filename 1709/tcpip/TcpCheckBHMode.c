/*
 * XREFs of TcpCheckBHMode @ 0x1C0030E50
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1C0030F38 (TcpNotifyTcbDelay.c)
 * Callees:
 *     TcpTryToEnterBHMode @ 0x1C00304DC (TcpTryToEnterBHMode.c)
 *     InetSetPathBHConfirmationAf @ 0x1C00A0EB8 (InetSetPathBHConfirmationAf.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 */

char __fastcall TcpCheckBHMode(__int64 SpinLock, __int64 a2)
{
  char v4; // di
  unsigned __int8 v6; // al
  __int16 v7; // ax
  char v8; // si

  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  v4 = 0;
  if ( !*(_BYTE *)(*(_QWORD *)(SpinLock + 16) + 159LL) || *(int *)(SpinLock + 108) < 4 )
  {
LABEL_3:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    return v4;
  }
  v6 = *(_BYTE *)(SpinLock + 169);
  if ( !v6 )
  {
    if ( (*(_WORD *)(SpinLock + 120) & 0x800) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_545a012ef84c3cdf582c575dcfedd5fb_Traceguids);
      }
    }
    else
    {
      v4 = TcpTryToEnterBHMode(SpinLock);
    }
    goto LABEL_3;
  }
  if ( v6 <= 2u )
  {
    if ( v6 == 1 )
      --*(_BYTE *)(SpinLock + 560);
    v4 = 1;
    *(_BYTE *)(SpinLock + 169) = v6 + 1;
    goto LABEL_3;
  }
  v7 = *(_WORD *)(SpinLock + 120);
  if ( (v7 & 0x800) != 0 )
  {
    v8 = 1;
    *(_WORD *)(SpinLock + 120) = v7 & 0xF7FF;
  }
  else
  {
    v8 = 0;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( v8 == 1 )
    InetSetPathBHConfirmationAf(*(_QWORD *)(SpinLock + 16), *(_QWORD *)(SpinLock + 24), a2);
  return v4;
}
