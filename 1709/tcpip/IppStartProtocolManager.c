/*
 * XREFs of IppStartProtocolManager @ 0x1C00ADD00
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeProtocolSettings @ 0x1C00ADE7C (IppInitializeProtocolSettings.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     IppCleanupProtocolManager @ 0x1C0165650 (IppCleanupProtocolManager.c)
 *     IppInitializeProtocolGlobals @ 0x1C0165790 (IppInitializeProtocolGlobals.c)
 *     IppStopProtocolManager @ 0x1C0165830 (IppStopProtocolManager.c)
 *     IppWaitProtocolManager @ 0x1C0165AC0 (IppWaitProtocolManager.c)
 *     IppRegQueryDwordValue @ 0x1C0218308 (IppRegQueryDwordValue.c)
 *     IppStartModules @ 0x1C0246F60 (IppStartModules.c)
 */

__int64 IppStartProtocolManager()
{
  int v0; // eax
  int started; // ebx
  _DWORD *ErrorLogEntry; // rax
  int v4; // [rsp+20h] [rbp-98h]
  int v5; // [rsp+28h] [rbp-90h]
  _BYTE *v6; // [rsp+30h] [rbp-88h]
  int v7; // [rsp+38h] [rbp-80h]
  int v8; // [rsp+40h] [rbp-78h]
  _BYTE v9[16]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE SystemInformation[8]; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v11; // [rsp+68h] [rbp-50h]
  int v12; // [rsp+6Ch] [rbp-4Ch]

  v9[0] = -1;
  dword_1C01E8428 = 1;
  dword_1C01ED668 = 1;
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0 )
    v0 = 0x40000;
  else
    v0 = v12 * (v11 >> 7);
  v8 = 44;
  v7 = 1;
  IppDefaultMemoryLimitOfBuffers = v0;
  v6 = v9;
  v5 = 0;
  v4 = 0;
  NsiGetParameter(0LL, off_1C01E4020, 6LL);
  if ( v9[0] != 0xFF )
  {
    if ( v9[0] )
    {
      LOBYTE(Ipv4Global) = 1;
      goto LABEL_5;
    }
    LOBYTE(Ipv4Global) = 0;
  }
  if ( !(_BYTE)Ipv4Global )
  {
    ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
    if ( ErrorLogEntry )
    {
      ErrorLogEntry[3] = 1073746027;
      IoWriteErrorLogEntry(ErrorLogEntry);
    }
    IppInitializeProtocolGlobals(&Ipv4Global);
    goto LABEL_7;
  }
LABEL_5:
  started = IppStartModules(
              off_1C01E8528,
              (unsigned int)dword_1C01E8530,
              &dword_1C01E8534,
              &Ipv4Global,
              0,
              0,
              v9,
              1,
              44);
  if ( started < 0 || (started = IppInitializeProtocolSettings(&Ipv4Global), started < 0) )
  {
LABEL_19:
    IppStopProtocolManager(0LL);
    IppWaitProtocolManager(0LL);
    IppCleanupProtocolManager(0LL);
    return (unsigned int)started;
  }
LABEL_7:
  if ( off_1C01E9260 == &NPI_MS_IPV6_MODULEID )
    IppRegQueryDwordValue(
      L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip6\\Parameters\\",
      L"DisabledComponents");
  started = IppStartModules(
              off_1C01ED768,
              (unsigned int)dword_1C01ED770,
              &dword_1C01ED774,
              &Ipv6Global,
              v4,
              v5,
              v6,
              v7,
              v8);
  if ( started < 0 )
    goto LABEL_19;
  IppInitializeProtocolSettings(&Ipv6Global);
  _InterlockedExchangeAdd(&IpModuleStatus, 4u);
  return (unsigned int)started;
}
