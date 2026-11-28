/*
 * XREFs of PerfpAddOrRemoveCounter @ 0x1800DB924
 * Callers:
 *     PerfpNotificationCallback @ 0x1800DC620 (PerfpNotificationCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 *     PerfpReadNotificationData @ 0x1800DC97C (PerfpReadNotificationData.c)
 *     PerfpReplyNotification @ 0x1800DCA80 (PerfpReplyNotification.c)
 *     PerfpValidateCounter @ 0x1800DCB18 (PerfpValidateCounter.c)
 *     PerfpValidateMachineName @ 0x1800DCDB0 (PerfpValidateMachineName.c)
 */

__int64 __fastcall PerfpAddOrRemoveCounter(PRTL_SRWLOCK SRWLock)
{
  __int64 result; // rax
  __int64 v3; // r8
  unsigned int v4; // ebx
  _DWORD *v5; // rsi
  unsigned int v6; // r15d
  __int64 v7; // rdi
  int v8; // ebx
  char *v9; // rdi
  unsigned int v10; // r14d
  __int64 v11; // rax
  unsigned int v12; // ebx
  unsigned int v13; // [rsp+70h] [rbp+18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  result = PerfpReadNotificationData(SRWLock, 0LL, &v14, &v13);
  if ( !(_DWORD)result )
  {
    v4 = v13;
    LOBYTE(v3) = 1;
    v5 = (_DWORD *)v14;
    v6 = v13;
    if ( (unsigned int)PerfpValidateMachineName(v14, v13, v3) )
    {
      v7 = (unsigned int)*v5;
      v8 = v4 - v7;
      v9 = (char *)v5 + v7;
      if ( v8 )
      {
        while ( 1 )
        {
          v10 = PerfpValidateCounter(SRWLock, (__int64)v5);
          if ( v10 )
            break;
          v11 = *((unsigned int *)v9 + 5);
          v9 += v11;
          v8 -= v11;
          if ( !v8 )
            goto LABEL_7;
        }
        (*((void (__fastcall **)(_DWORD *, _QWORD))SRWLock[22].Ptr + 5))(v5, *((_QWORD *)SRWLock[22].Ptr + 6));
        return v10;
      }
      else
      {
LABEL_7:
        v12 = PerfpReplyNotification(SRWLock, 0LL, (char *)v5 + (unsigned int)*v5, v6 - *v5);
        (*((void (__fastcall **)(_DWORD *, _QWORD))SRWLock[22].Ptr + 5))(v5, *((_QWORD *)SRWLock[22].Ptr + 6));
        return v12;
      }
    }
    else
    {
      (*((void (__fastcall **)(_DWORD *, _QWORD))SRWLock[22].Ptr + 5))(v5, *((_QWORD *)SRWLock[22].Ptr + 6));
      return 13LL;
    }
  }
  return result;
}
