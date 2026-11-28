/*
 * XREFs of HidpWaitForSignal @ 0x1C00080F0
 * Callers:
 *     HidpIdleNotificationCallback @ 0x1C0017330 (HidpIdleNotificationCallback.c)
 *     HidpFdoPnp @ 0x1C0025D20 (HidpFdoPnp.c)
 *     HidpStartDevice @ 0x1C0027F30 (HidpStartDevice.c)
 *     HidpRemoveDevice @ 0x1C002C5DC (HidpRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qqds @ 0x1C0011BE0 (WPP_RECORDER_SF_qqds.c)
 *     WPP_RECORDER_SF_qdqs @ 0x1C0014730 (WPP_RECORDER_SF_qdqs.c)
 */

NTSTATUS __fastcall HidpWaitForSignal(void *a1, const char *a2, _QWORD *a3)
{
  void *v5; // rsi
  int v6; // ebp
  NTSTATUS result; // eax
  int v8; // edx
  int v9; // r8d
  int v10; // edx
  int Timeout; // [rsp+20h] [rbp-38h]
  LARGE_INTEGER v12; // [rsp+78h] [rbp+20h] BYREF

  v12.QuadPart = -600000000LL;
  v5 = a1;
  v6 = 0;
  while ( 1 )
  {
    result = KeWaitForSingleObject(a1, Executive, 0, 0, &v12);
    if ( result != 258 )
      break;
    DbgPrint(
      "\nHIDCLASS Watchdog: Thread 0x%p has been waiting %d minutes for %s to complete for FDO extension 0x%p\n",
      KeGetCurrentThread(),
      ++v6,
      a2,
      a3);
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_qqds(
      a3[74],
      v10,
      2,
      65,
      (__int64)&WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids,
      *a3,
      (char)KeGetCurrentThread(),
      v6,
      (__int64)a2);
    a1 = v5;
  }
  if ( result < 0 )
    return WPP_RECORDER_SF_qdqs(a3[74], v8, v9, result, Timeout, *a3, result, (char)KeGetCurrentThread(), (__int64)a2);
  return result;
}
