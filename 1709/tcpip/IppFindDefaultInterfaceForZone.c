/*
 * XREFs of IppFindDefaultInterfaceForZone @ 0x1C0068D40
 * Callers:
 *     IppFindNextHopForOnLinkDest @ 0x1C0068BD4 (IppFindNextHopForOnLinkDest.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C009BF0C (IppGetInterfaceScopeZoneInline.c)
 */

_DWORD *__fastcall IppFindDefaultInterfaceForZone(__int64 a1, unsigned int a2)
{
  _QWORD *v2; // r12
  _QWORD **v3; // r15
  _DWORD *v4; // rsi
  __int64 v5; // rdi
  _QWORD *i; // r14
  volatile signed __int32 *v9; // rdi
  int InterfaceScopeZoneInline; // eax
  int v12; // r9d
  __int64 v13; // rdx
  int v14; // eax
  int v15; // r9d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0LL;
  v3 = (_QWORD **)(a1 + 160);
  v4 = 0LL;
  v5 = a1 + 144;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 144)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = *v3; i != v3; i = (_QWORD *)*i )
  {
    v9 = (volatile signed __int32 *)(i - 21);
    if ( *((_DWORD *)i - 34) && *(_DWORD *)(*((_QWORD *)v9 + 5) + 20LL) != 24 )
    {
      if ( (a2 & 0xFFFFFFF) != 0 )
      {
        InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(i - 21, a2 >> 28);
        if ( v12 != InterfaceScopeZoneInline )
          continue;
      }
      else if ( v2 )
      {
        IppGetInterfaceScopeZoneInline(i - 21, a2 >> 28);
        v14 = IppGetInterfaceScopeZoneInline(v2, v13);
        if ( v15 != v14 )
        {
          IppDereferenceInterface(v4);
          v4 = 0LL;
          break;
        }
      }
      else
      {
        v2 = i - 21;
      }
      if ( !v4 )
        goto LABEL_13;
      if ( *((_DWORD *)v9 + 102) < v4[102] )
      {
        IppDereferenceInterface(v4);
LABEL_13:
        _InterlockedIncrement(v9 + 36);
        v4 = i - 21;
        continue;
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  return v4;
}
