/*
 * XREFs of IppStartProtocolManager @ 0x1C008F8B0
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeProtocolSettings @ 0x1C008FA1C (IppInitializeProtocolSettings.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     IppCleanupProtocolManager @ 0x1C014E400 (IppCleanupProtocolManager.c)
 *     IppInitializeProtocolGlobals @ 0x1C014E51C (IppInitializeProtocolGlobals.c)
 *     IppStopProtocolManager @ 0x1C014E590 (IppStopProtocolManager.c)
 *     IppWaitProtocolManager @ 0x1C014E7E0 (IppWaitProtocolManager.c)
 *     IppRegQueryDwordValue @ 0x1C01DD1E0 (IppRegQueryDwordValue.c)
 *     IppStartModules @ 0x1C020C068 (IppStartModules.c)
 */

__int64 IppStartProtocolManager()
{
  int v0; // eax
  char v1; // al
  int started; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  _DWORD *ErrorLogEntry; // rax
  char v7[16]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE SystemInformation[8]; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v9; // [rsp+68h] [rbp-50h]
  int v10; // [rsp+6Ch] [rbp-4Ch]

  v7[0] = -1;
  dword_1C01B0F80 = 1;
  dword_1C01B6180 = 1;
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0 )
    v0 = 0x40000;
  else
    v0 = v10 * (v9 >> 7);
  IppDefaultMemoryLimitOfBuffers = v0;
  NsiGetParameter(0LL, off_1C01AC020, 6LL, 0LL, 0, 0, v7, 1, 44);
  if ( v7[0] == -1 )
  {
    v1 = Ipv4Global;
  }
  else
  {
    if ( v7[0] )
    {
      LOBYTE(Ipv4Global) = 1;
      goto LABEL_6;
    }
    v1 = 0;
    LOBYTE(Ipv4Global) = 0;
  }
  if ( !v1 )
  {
    ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
    if ( ErrorLogEntry )
    {
      ErrorLogEntry[3] = 1073746027;
      IoWriteErrorLogEntry(ErrorLogEntry);
    }
    IppInitializeProtocolGlobals(&Ipv4Global);
    goto LABEL_8;
  }
LABEL_6:
  started = IppStartModules(off_1C01B0450, (unsigned int)dword_1C01B0458, &dword_1C01B045C, &Ipv4Global);
  if ( started < 0 || (started = IppInitializeProtocolSettings(&Ipv4Global), started < 0) )
  {
LABEL_20:
    IppStopProtocolManager(0LL);
    IppWaitProtocolManager(0LL);
    IppCleanupProtocolManager(0LL);
    return (unsigned int)started;
  }
LABEL_8:
  if ( off_1C01B1220 == &NPI_MS_IPV6_MODULEID )
    IppRegQueryDwordValue(v4, v3, &byte_1C01B1204);
  started = IppStartModules(off_1C01B5650, (unsigned int)dword_1C01B5658, &dword_1C01B565C, &Ipv6Global);
  if ( started < 0 )
    goto LABEL_20;
  IppInitializeProtocolSettings(&Ipv6Global);
  _InterlockedExchangeAdd(&IpModuleStatus, 4u);
  return (unsigned int)started;
}
