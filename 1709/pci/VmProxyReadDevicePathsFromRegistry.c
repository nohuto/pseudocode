/*
 * XREFs of VmProxyReadDevicePathsFromRegistry @ 0x1C0031FC4
 * Callers:
 *     PciCreateControlDevice @ 0x1C0031B20 (PciCreateControlDevice.c)
 * Callees:
 *     PciOpenKey @ 0x1C003407C (PciOpenKey.c)
 *     PciGetRegistryValue @ 0x1C0037080 (PciGetRegistryValue.c)
 */

__int64 __fastcall VmProxyReadDevicePathsFromRegistry(__int64 a1)
{
  _QWORD *v1; // rdi
  _DWORD *v2; // rsi
  unsigned int RegistryValue; // eax
  unsigned int v4; // ebx
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp+10h]

  Handle = 0LL;
  v1 = (_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  v2 = (_DWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 32) = 0;
  v6 = 0;
  if ( (unsigned __int8)PciOpenKey(L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\PnP\\Pci", (__int64)&v6) )
  {
    RegistryValue = PciGetRegistryValue(L"VmProxy", (__int64)v1, (__int64)v2);
    v4 = RegistryValue;
    if ( RegistryValue == -1073741772 || RegistryValue == -1073741766 || RegistryValue == -1073741275 )
    {
      *v1 = 0LL;
      *v2 = 0;
      v4 = 0;
    }
  }
  else
  {
    v4 = v6;
  }
  if ( Handle )
    ZwClose(Handle);
  return v4;
}
