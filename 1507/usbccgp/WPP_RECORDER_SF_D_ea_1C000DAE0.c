/*
 * XREFs of WPP_RECORDER_SF_D @ 0x1C000DAE0
 * Callers:
 *     USBC_Dispatch @ 0x1C0001000 (USBC_Dispatch.c)
 *     DispatchPdoUrb @ 0x1C0001530 (DispatchPdoUrb.c)
 *     MemDup @ 0x1C0007810 (MemDup.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C0007A10 (DispatchPdoUrbSelectConfiguration.c)
 *     QueryParentDeviceRelations @ 0x1C001B750 (QueryParentDeviceRelations.c)
 *     ParentSelectConfiguration @ 0x1C001E610 (ParentSelectConfiguration.c)
 *     GetMsOs20DescriptorSet @ 0x1C001E710 (GetMsOs20DescriptorSet.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C001E7F4 (GetMsExtendedConfigDescriptor.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00086C0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_D(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v8; // rdi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-38h]
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, a5);
  v8 = (unsigned __int64)a3 >> 16;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v8 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v8 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, char *, __int64, _QWORD))WPP_MAIN_CB.Queue.Wcb.DeviceContext)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v8),
      43LL,
      a5,
      a4,
      va,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, a2, a3, a5, v12, va, 4LL, 0LL);
}
