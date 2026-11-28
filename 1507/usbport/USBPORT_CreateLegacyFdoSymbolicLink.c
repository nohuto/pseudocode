/*
 * XREFs of USBPORT_CreateLegacyFdoSymbolicLink @ 0x1C0019B30
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C000BC40 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     memset @ 0x1C00217C0 (memset.c)
 *     USBPORT_MakeHcdDeviceName @ 0x1C0050000 (USBPORT_MakeHcdDeviceName.c)
 */

__int64 __fastcall USBPORT_CreateLegacyFdoSymbolicLink(__int64 a1)
{
  ULONG_PTR v1; // rdi
  NTSTATUS HcdDeviceName; // ebx
  _OWORD *PoolWithTag; // rax
  _OWORD *v4; // rbx
  __int128 v5; // xmm1
  __int16 v6; // ax
  __int16 v7; // ax
  _UNICODE_STRING DeviceName; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h]
  __int128 v11; // [rsp+40h] [rbp-18h]

  v10 = *(_OWORD *)L"\\DosDevices\\HCD0";
  v11 = *(_OWORD *)L"ces\\HCD0";
  v1 = *(_QWORD *)(a1 + 64);
  DeviceName.Length = 0;
  *(_QWORD *)&DeviceName.MaximumLength = 0LL;
  *(_DWORD *)((char *)&DeviceName.Buffer + 2) = 0;
  HIWORD(DeviceName.Buffer) = 0;
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  HcdDeviceName = USBPORT_MakeHcdDeviceName(&DeviceName, *(_DWORD *)(v1 + 2312));
  if ( HcdDeviceName >= 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x22uLL, 0x70627375u);
    v4 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x22uLL);
      v5 = v11;
      *v4 = v10;
      v4[1] = v5;
      *((_WORD *)v4 + 16) = aDosdevicesHcd0[16];
      v6 = *(_WORD *)(v1 + 2312);
      if ( *(_DWORD *)(v1 + 2312) >= 0xAu )
        v7 = v6 + 55;
      else
        v7 = v6 + 48;
      *((_WORD *)v4 + 15) = v7;
      *((_WORD *)v4 + 16) = 0;
      RtlInitUnicodeString((PUNICODE_STRING)(v1 + 2320), (PCWSTR)v4);
      HcdDeviceName = IoCreateSymbolicLink((PUNICODE_STRING)(v1 + 2320), &DeviceName);
      if ( HcdDeviceName < 0 )
        RtlFreeUnicodeString((PUNICODE_STRING)(v1 + 2320));
    }
    else
    {
      HcdDeviceName = -1073741670;
    }
  }
  if ( DeviceName.Buffer )
    RtlFreeUnicodeString(&DeviceName);
  if ( HcdDeviceName >= 0 )
    *(_DWORD *)(v1 + 1328) |= 8u;
  return (unsigned int)HcdDeviceName;
}
