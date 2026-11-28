/*
 * XREFs of OlmNotifyUpdate @ 0x1C008F1BC
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C005E16C (TcpSetSockOptTcb.c)
 * Callees:
 *     DoStateBasedProcessing @ 0x1C0124E64 (DoStateBasedProcessing.c)
 *     OlmNotifyUploadIndicate @ 0x1C0125FB8 (OlmNotifyUploadIndicate.c)
 */

__int64 __fastcall OlmNotifyUpdate(PKSPIN_LOCK SpinLock, __int64 a2, int a3, KIRQL a4)
{
  int v5; // eax
  KSPIN_LOCK v6; // rcx
  int v7; // r10d
  __int64 result; // rax
  int v9; // edx
  int v10; // edx
  bool v11; // zf
  KSPIN_LOCK *v12; // rcx
  KIRQL v13; // dl

  v5 = a2;
  v6 = SpinLock[84];
  if ( !v6 )
    return 0LL;
  v7 = *(_DWORD *)(v6 + 80);
  if ( (v7 & 2) != 0 )
    return 0LL;
  if ( (_DWORD)a2 == 6 && a3 == 11 )
  {
    LOBYTE(a2) = a4;
    if ( (unsigned int)DoStateBasedProcessing(v6, a2) == 2 )
      KeAcquireSpinLockRaiseToDpc(SpinLock);
    return 0LL;
  }
  v9 = *(_DWORD *)(v6 + 16);
  if ( !v9 )
    return 0LL;
  switch ( v5 )
  {
    case 0xFFFF:
      if ( a3 != 8 )
      {
        if ( a3 == 4098 )
        {
          *(_WORD *)(v6 + 84) |= 4u;
          goto LABEL_13;
        }
        return 0LL;
      }
      goto LABEL_19;
    case 0xFFFC:
      if ( a3 != -1744830460 )
        return 0LL;
      goto LABEL_19;
    case 6:
      switch ( a3 )
      {
        case 3:
LABEL_19:
          *(_WORD *)(v6 + 84) |= 1u;
          break;
        case 5:
          *(_WORD *)(v6 + 84) |= 2u;
          break;
        case 1:
          break;
        default:
          return 0LL;
      }
LABEL_13:
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 1 )
        {
LABEL_32:
          v13 = a4;
          v12 = SpinLock;
          goto LABEL_33;
        }
        if ( (v7 & 0x400) == 0 )
        {
          result = 1LL;
          *(_DWORD *)(v6 + 80) = v7 | 0x400;
          return result;
        }
      }
      *(_DWORD *)(v6 + 80) = v7 | 0x200;
      goto LABEL_32;
  }
  if ( v5 && v5 != 41 )
    return 0LL;
  if ( (*((_DWORD *)SpinLock + 147) & 0x200000) == 0 )
    goto LABEL_13;
  v11 = v9 == 2;
  v12 = SpinLock;
  v13 = a4;
  if ( !v11 )
  {
LABEL_33:
    KeReleaseSpinLock(v12, v13);
    return 2LL;
  }
  OlmNotifyUploadIndicate(SpinLock);
  return 2LL;
}
