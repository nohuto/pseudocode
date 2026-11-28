/*
 * XREFs of HidpGetPhysicalDescriptor @ 0x1C0012D00
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0002090 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     HidpCallDriverAsynchronous @ 0x1C000FC44 (HidpCallDriverAsynchronous.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C0010238 (TraceLoggingIrpIoctlFailedWithStatus.c)
 */

__int64 __fastcall HidpGetPhysicalDescriptor(__int64 a1, ULONG_PTR a2)
{
  __int64 v2; // r8
  __int64 v3; // rdi
  int v4; // ebx

  v2 = *(_QWORD *)(a2 + 184);
  v3 = *(_QWORD *)(a1 + 96);
  *(_BYTE *)(v2 - 72) = 15;
  *(_DWORD *)(v2 - 48) = 721306;
  *(_DWORD *)(v2 - 64) = *(_DWORD *)(v2 + 8);
  v4 = HidpCallDriverAsynchronous(*(_QWORD *)(v3 + 32), a2);
  if ( v4 < 0 )
    TraceLoggingIrpIoctlFailedWithStatus((const struct _TlgProvider_t *)(v3 + 32), 0xB019AuLL);
  return (unsigned int)v4;
}
