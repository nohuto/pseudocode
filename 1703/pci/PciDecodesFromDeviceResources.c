/*
 * XREFs of PciDecodesFromDeviceResources @ 0x1C002FAD0
 * Callers:
 *     PciDevice_Start @ 0x1C0032D30 (PciDevice_Start.c)
 * Callees:
 *     PciSubtractiveDecodeBridge @ 0x1C000217C (PciSubtractiveDecodeBridge.c)
 */

__int64 __fastcall PciDecodesFromDeviceResources(__int64 a1, _WORD *a2)
{
  _DEVICE_OBJECT *v2; // rsi
  __int16 v3; // bx
  NTSTATUS DeviceProperty; // edi
  unsigned int *PoolWithTag; // r14
  char *v8; // rax
  unsigned __int64 v9; // r9
  char v10; // cl
  __int16 v11; // r8
  ULONG BufferLength; // [rsp+60h] [rbp+8h] BYREF
  ULONG ResultLength; // [rsp+70h] [rbp+18h] BYREF

  v2 = *(_DEVICE_OBJECT **)(a1 + 64);
  v3 = 0;
  BufferLength = 0;
  ResultLength = 0;
  DeviceProperty = IoGetDeviceProperty(v2, DevicePropertyAllocatedResources, 0, 0LL, &BufferLength);
  if ( DeviceProperty != -1073741789 )
  {
LABEL_21:
    PoolWithTag = 0LL;
    if ( DeviceProperty >= 0 )
      goto LABEL_4;
    return (unsigned int)DeviceProperty;
  }
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)257, BufferLength, 0x42696350u);
  if ( !PoolWithTag )
    return (unsigned int)-1073741670;
  DeviceProperty = IoGetDeviceProperty(v2, DevicePropertyAllocatedResources, BufferLength, PoolWithTag, &ResultLength);
  if ( DeviceProperty < 0 )
  {
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    goto LABEL_21;
  }
LABEL_4:
  if ( PoolWithTag )
  {
    v8 = (char *)(PoolWithTag + 5);
    v9 = (unsigned __int64)&PoolWithTag[5 * PoolWithTag[4] + 5];
    if ( (unsigned __int64)(PoolWithTag + 5) < v9 )
    {
      do
      {
        v10 = *v8;
        v11 = v3 | 1;
        if ( *v8 != 1 )
          v11 = v3;
        if ( v10 == 3 || (v3 = v11, v10 == 7) )
          v3 = v11 | 2;
        v8 += 20;
      }
      while ( (unsigned __int64)v8 < v9 );
    }
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
  }
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) <= 1u && PciSubtractiveDecodeBridge(a1) )
    v3 |= 3u;
  if ( !PciEnableConsoleLockHandling || (*(_QWORD *)(a1 + 1432) & 0x100000000LL) == 0 )
    v3 |= 4u;
  *a2 = v3;
  return 0LL;
}
