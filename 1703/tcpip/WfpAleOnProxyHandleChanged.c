/*
 * XREFs of WfpAleOnProxyHandleChanged @ 0x1C014544C
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00086BC (TcpSetSockOptTcb.c)
 * Callees:
 *     WPP_SF_qq @ 0x1C017E140 (WPP_SF_qq.c)
 */

PDEVICE_OBJECT *__fastcall WfpAleOnProxyHandleChanged(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  PDEVICE_OBJECT *result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  NetioNrtDereferenceRecord(*(_QWORD *)(a1 + 728));
  NetioNrtReferenceRecord(a2, v4, v5);
  *(_QWORD *)(a1 + 728) = a2;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x800000u);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_qq(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               28LL,
                               &WPP_0e03dd930b0933d601ecefb4b41999b3_Traceguids,
                               a2,
                               a1);
  }
  return result;
}
