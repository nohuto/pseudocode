/*
 * XREFs of IppDetachFlProviderComplete @ 0x1C01656E8
 * Callers:
 *     IpDetachFlProvider @ 0x1C0165390 (IpDetachFlProvider.c)
 * Callees:
 *     WPP_SF_s @ 0x1C0165268 (WPP_SF_s_ea_1C0165268.c)
 */

__int64 __fastcall IppDetachFlProviderComplete(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rax
  __int64 **v5; // rcx
  __int64 result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v4 = (__int64 *)*a2;
  if ( *(__int64 **)(*a2 + 8) != a2 || (v5 = (__int64 **)a2[1], *v5 != a2) )
    __fastfail(3u);
  *v5 = v4;
  v4[1] = (__int64)v5;
  --*(_DWORD *)(a1 + 32);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  NmrClientDetachProviderComplete((HANDLE)a2[6]);
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x40) != 0 )
      return WPP_SF_s(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0x22u,
               (__int64)&WPP_9e682e20f9dc39c4afa30f9c87112438_Traceguids,
               *(const char **)(a2[8] + 8));
  }
  return result;
}
