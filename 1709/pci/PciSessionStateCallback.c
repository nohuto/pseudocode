/*
 * XREFs of PciSessionStateCallback @ 0x1C0047260
 * Callers:
 *     <none>
 * Callees:
 *     PciGetSessionState @ 0x1C0031008 (PciGetSessionState.c)
 *     PciSetConsoleState @ 0x1C003159C (PciSetConsoleState.c)
 */

__int64 __fastcall PciSessionStateCallback(void *a1, __int64 a2, int a3)
{
  unsigned __int32 SessionState; // edi
  int v5; // ecx
  int v7; // [rsp+20h] [rbp-18h] BYREF
  _DWORD v8[5]; // [rsp+24h] [rbp-14h] BYREF

  SessionState = PciGetSessionState(a1, v8, &v7);
  if ( (SessionState & 0x80000000) != 0 || !v8[0] )
    return SessionState;
  if ( a3 == 5 )
  {
LABEL_4:
    v5 = 1;
LABEL_12:
    PciSetConsoleState(v5);
    return SessionState;
  }
  if ( a3 == 6 )
  {
LABEL_11:
    v5 = 2;
    goto LABEL_12;
  }
  if ( a3 != 3 )
  {
    if ( a3 != 4 || v7 != 5 )
      return SessionState;
    goto LABEL_11;
  }
  if ( v7 == 6 )
    goto LABEL_4;
  return SessionState;
}
