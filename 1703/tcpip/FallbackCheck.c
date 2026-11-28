/*
 * XREFs of FallbackCheck @ 0x1C00780D0
 * Callers:
 *     IpNlpFeatureFallbackCheck @ 0x1C0077FC0 (IpNlpFeatureFallbackCheck.c)
 * Callees:
 *     Trace @ 0x1C017A794 (Trace.c)
 */

char __fastcall FallbackCheck(PKSPIN_LOCK SpinLock)
{
  unsigned __int64 v2; // r14
  KIRQL v3; // al
  int v4; // ecx
  KIRQL v5; // r15
  bool v6; // bp
  char v7; // di
  int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // ecx

  v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  v3 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v4 = *((_DWORD *)SpinLock + 3);
  v5 = v3;
  v6 = v4 > -5;
  if ( *((_BYTE *)SpinLock + 24) )
  {
    if ( v4 > -5 )
    {
      Trace(SpinLock, 1LL);
      *((_BYTE *)SpinLock + 24) = 0;
    }
  }
  else if ( v4 <= -5 )
  {
    Trace(SpinLock, 0LL);
    v9 = v2 + (3600000 << *((_DWORD *)SpinLock + 4));
    *((_BYTE *)SpinLock + 24) = 1;
    *((_DWORD *)SpinLock + 5) = v9;
  }
  v7 = v6;
  if ( *((_BYTE *)SpinLock + 24) )
  {
    v10 = *((_DWORD *)SpinLock + 5);
    v7 = v6;
    if ( (unsigned int)v2 >= v10 )
    {
      v11 = *((_DWORD *)SpinLock + 4);
      if ( v11 < 5 )
      {
        v7 = 1;
        *((_DWORD *)SpinLock + 5) = v10 + (3600000 << v11);
        *((_DWORD *)SpinLock + 4) = v11 + 1;
      }
    }
  }
  if ( !v7 )
    Trace(SpinLock, 2LL);
  KeReleaseSpinLock(SpinLock, v5);
  return v7;
}
