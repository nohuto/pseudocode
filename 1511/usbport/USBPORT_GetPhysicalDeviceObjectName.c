/*
 * XREFs of USBPORT_GetPhysicalDeviceObjectName @ 0x1C000620C
 * Callers:
 *     USBPORT_InitStateVars @ 0x1C00062F0 (USBPORT_InitStateVars.c)
 *     USBPORT_PdoPnP @ 0x1C000D3F0 (USBPORT_PdoPnP.c)
 * Callees:
 *     memset @ 0x1C00222C0 (memset.c)
 */

__int64 __fastcall USBPORT_GetPhysicalDeviceObjectName(PDEVICE_OBJECT DeviceObject, __int64 a2)
{
  NTSTATUS DeviceProperty; // esi
  unsigned int v5; // ebp
  PVOID PoolWithTag; // rax
  void *v7; // rdi
  __int16 v8; // cx
  SIZE_T NumberOfBytes; // [rsp+58h] [rbp+10h] BYREF

  *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 8) = 0LL;
  LODWORD(NumberOfBytes) = 0;
  DeviceProperty = IoGetDeviceProperty(
                     DeviceObject,
                     DevicePropertyPhysicalDeviceObjectName,
                     0,
                     0LL,
                     (PULONG)&NumberOfBytes);
  if ( DeviceProperty == -1073741789 )
  {
    if ( (_DWORD)NumberOfBytes )
    {
      v5 = NumberOfBytes;
      PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, (unsigned int)NumberOfBytes, 0x70627375u);
      v7 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, v5);
        DeviceProperty = IoGetDeviceProperty(
                           DeviceObject,
                           DevicePropertyPhysicalDeviceObjectName,
                           NumberOfBytes,
                           v7,
                           (PULONG)&NumberOfBytes);
        if ( DeviceProperty < 0 )
        {
          ExFreePoolWithTag(v7, 0x70627375u);
        }
        else
        {
          v8 = NumberOfBytes;
          if ( (unsigned int)NumberOfBytes > 2 )
            *(_WORD *)a2 = NumberOfBytes - 2;
          *(_WORD *)(a2 + 2) = v8;
          *(_QWORD *)(a2 + 8) = v7;
        }
      }
    }
  }
  return (unsigned int)DeviceProperty;
}
