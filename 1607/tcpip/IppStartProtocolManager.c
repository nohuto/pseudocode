/*
 * XREFs of IppStartProtocolManager @ 0x1C009C860
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeProtocolSettings @ 0x1C009C9D8 (IppInitializeProtocolSettings.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     IppCleanupProtocolManager @ 0x1C0158300 (IppCleanupProtocolManager.c)
 *     IppInitializeProtocolGlobals @ 0x1C015841C (IppInitializeProtocolGlobals.c)
 *     IppStopProtocolManager @ 0x1C0158490 (IppStopProtocolManager.c)
 *     IppWaitProtocolManager @ 0x1C0158700 (IppWaitProtocolManager.c)
 *     IppRegQueryDwordValue @ 0x1C01EF9B8 (IppRegQueryDwordValue.c)
 *     IppStartModules @ 0x1C021E670 (IppStartModules.c)
 */

__int64 IppStartProtocolManager()
{
  int v0; // eax
  char v1; // al
  int started; // ebx
  _DWORD *ErrorLogEntry; // rax
  int v5; // [rsp+20h] [rbp-98h]
  int v6; // [rsp+28h] [rbp-90h]
  _BYTE *v7; // [rsp+30h] [rbp-88h]
  int v8; // [rsp+38h] [rbp-80h]
  int v9; // [rsp+40h] [rbp-78h]
  _BYTE v10[16]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE SystemInformation[8]; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v12; // [rsp+68h] [rbp-50h]
  int v13; // [rsp+6Ch] [rbp-4Ch]

  v10[0] = -1;
  dword_1C01C1418 = 1;
  dword_1C01C6658 = 1;
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0 )
    v0 = 0x40000;
  else
    v0 = v13 * (v12 >> 7);
  v9 = 44;
  v8 = 1;
  IppDefaultMemoryLimitOfBuffers = v0;
  v7 = v10;
  v6 = 0;
  v5 = 0;
  NsiGetParameter(0LL, off_1C01BD020, 6LL);
  if ( v10[0] == 0xFF )
  {
    v1 = Ipv4Global;
  }
  else
  {
    if ( v10[0] )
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
  started = IppStartModules(
              off_1C01C1518,
              (unsigned int)dword_1C01C1520,
              &dword_1C01C1524,
              &Ipv4Global,
              0,
              0,
              v10,
              1,
              44);
  if ( started < 0 || (started = IppInitializeProtocolSettings(&Ipv4Global), started < 0) )
  {
LABEL_20:
    IppStopProtocolManager(0LL);
    IppWaitProtocolManager(0LL);
    IppCleanupProtocolManager(0LL);
    return (unsigned int)started;
  }
LABEL_8:
  if ( off_1C01C2260 == &NPI_MS_IPV6_MODULEID )
    IppRegQueryDwordValue(
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip6\\Parameters\\",
      L"DisabledComponents");
  started = IppStartModules(
              off_1C01C6758,
              (unsigned int)dword_1C01C6760,
              &dword_1C01C6764,
              &Ipv6Global,
              v5,
              v6,
              v7,
              v8,
              v9);
  if ( started < 0 )
    goto LABEL_20;
  IppInitializeProtocolSettings(&Ipv6Global);
  _InterlockedExchangeAdd(&IpModuleStatus, 4u);
  return (unsigned int)started;
}
