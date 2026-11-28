/*
 * XREFs of WPP_RECORDER_SF_D @ 0x1C000FFDC
 * Callers:
 *     PciBusGetNextSlotNumber @ 0x1C00035B0 (PciBusGetNextSlotNumber.c)
 *     PciBusDevicePowerNotRequired @ 0x1C000EAC0 (PciBusDevicePowerNotRequired.c)
 *     PciBusDevicePowerRequired @ 0x1C000EB20 (PciBusDevicePowerRequired.c)
 *     PciBus_SendD0Unlocked @ 0x1C000F8B8 (PciBus_SendD0Unlocked.c)
 *     PciBus_SendDx @ 0x1C000F944 (PciBus_SendDx.c)
 *     PciBus_SendWWPassive @ 0x1C000FA6C (PciBus_SendWWPassive.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C003E7C8 (PciEvaluateDsmMethodForLtr.c)
 *     BusPowerUnregisterPep @ 0x1C0049054 (BusPowerUnregisterPep.c)
 *     PciVirtualizationConfigureAcs @ 0x1C004D81C (PciVirtualizationConfigureAcs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_D(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v8; // rdi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-38h]
  __int64 v13; // [rsp+40h] [rbp-18h]
  __int64 v14; // [rsp+48h] [rbp-10h]
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, a5);
  v8 = (unsigned __int64)a3 >> 16;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v8 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v8 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v8),
      43LL,
      a5,
      a4,
      va,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, a2, a3, a5, v12, va, 4LL, 0LL, v13, v14);
}
