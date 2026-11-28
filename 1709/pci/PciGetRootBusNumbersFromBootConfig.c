/*
 * XREFs of PciGetRootBusNumbersFromBootConfig @ 0x1C00466C8
 * Callers:
 *     PciAddDevice @ 0x1C003DA10 (PciAddDevice.c)
 * Callees:
 *     PciGetSegmentForRootBus @ 0x1C0046790 (PciGetSegmentForRootBus.c)
 *     PciGetDeviceProperty @ 0x1C0046848 (PciGetDeviceProperty.c)
 */

__int64 __fastcall PciGetRootBusNumbersFromBootConfig(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  char v6; // di
  int DeviceProperty; // eax
  unsigned int *v8; // rdx
  __int64 v9; // r8
  unsigned int *v10; // r9
  unsigned int *v11; // rcx
  __int64 result; // rax
  unsigned int *P; // [rsp+40h] [rbp+8h]

  v6 = 0;
  DeviceProperty = PciGetDeviceProperty(
                     *(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 16) + 232LL),
                     DevicePropertyBootConfigurationTranslated);
  v10 = P;
  if ( DeviceProperty >= 0 )
  {
    if ( !P )
      goto LABEL_9;
    v11 = P + 5;
    v8 = &P[5 * P[4] + 5];
    while ( v11 < v8 )
    {
      if ( *(_BYTE *)v11 == 6 )
      {
        v6 = 1;
        *a2 = v11[1];
        v8 = (unsigned int *)(v11[1] + v11[2] - 1);
        *a3 = (_DWORD)v8;
        break;
      }
      v11 += 5;
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0x42696350u);
LABEL_9:
  result = PciGetSegmentForRootBus(a1, v8, v9, v10);
  if ( (int)result >= 0 )
  {
    if ( !v6 )
    {
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 32LL) )
        KeBugCheckEx(0xA1u, 0xDEAD0010uLL, *(_QWORD *)(*(_QWORD *)(a1 + 16) + 232LL), 0LL, 0LL);
      *a2 = 0;
      *a3 = 255;
      *(_BYTE *)(*(_QWORD *)(a1 + 8) + 32LL) = 1;
    }
    return (unsigned int)result;
  }
  return result;
}
