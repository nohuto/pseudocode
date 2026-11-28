/*
 * XREFs of PdcNotificationClientUnregister @ 0x1805812E0
 * Callers:
 *     ?UnsubscribeFromServices@ViewEventDispatcher@@UEAAJPEAUIServiceProvider@@@Z @ 0x180545210 (-UnsubscribeFromServices@ViewEventDispatcher@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     PdcAcquireRwLockExclusive @ 0x1801981A0 (PdcAcquireRwLockExclusive.c)
 *     PdcPortClose @ 0x180581530 (PdcPortClose.c)
 */

__int64 __fastcall PdcNotificationClientUnregister(_DWORD *P)
{
  unsigned int v2; // ebx
  char *v3; // rdi

  if ( !P || *P != 1315136592 )
    return (unsigned int)-1073741585;
  v3 = (char *)(P + 2);
  PdcAcquireRwLockExclusive((__int64)(P + 2));
  if ( P[23] == GetCurrentThreadId() )
  {
    v2 = -1073741823;
LABEL_8:
    *((_DWORD *)v3 + 2) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v3);
    return v2;
  }
  if ( !*((_BYTE *)P + 72) )
  {
    v2 = -1073741431;
    goto LABEL_8;
  }
  *((_BYTE *)P + 72) = 0;
  *((_DWORD *)v3 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v3);
  while ( P[20] )
    Sleep(0x1Eu);
  PdcPortClose(*((_QWORD *)P + 4));
  *((_QWORD *)P + 4) = 0LL;
  *P = 0;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return 0LL;
}
