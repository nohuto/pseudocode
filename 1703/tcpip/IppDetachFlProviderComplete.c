/*
 * XREFs of IppDetachFlProviderComplete @ 0x1C015B448
 * Callers:
 *     IpDetachFlProvider @ 0x1C015B0F0 (IpDetachFlProvider.c)
 * Callees:
 *     WPP_SF_s @ 0x1C015B8E0 (WPP_SF_s_ea_1C015B8E0.c)
 */

PDEVICE_OBJECT *__fastcall IppDetachFlProviderComplete(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rcx
  __int64 **v5; // rax
  PDEVICE_OBJECT *result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v4 = (__int64 *)*a2;
  v5 = (__int64 **)a2[1];
  if ( *(__int64 **)(*a2 + 8) != a2 || *v5 != a2 )
    __fastfail(3u);
  *v5 = v4;
  v4[1] = (__int64)v5;
  --*(_DWORD *)(a1 + 32);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  NmrClientDetachProviderComplete((HANDLE)a2[6]);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( ((unsigned __int8)result & 0x40) != 0 )
      return (PDEVICE_OBJECT *)WPP_SF_s(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 33LL,
                                 &WPP_7036126468c03afe084778ea5ff420f7_Traceguids,
                                 *(_QWORD *)(a2[8] + 8));
  }
  return result;
}
