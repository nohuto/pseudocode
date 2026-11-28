/*
 * XREFs of PciDecodesFromDeviceResources @ 0x1C0032870
 * Callers:
 *     PciDevice_Start @ 0x1C0039C60 (PciDevice_Start.c)
 * Callees:
 *     PciSubtractiveDecodeBridge @ 0x1C0001AFC (PciSubtractiveDecodeBridge.c)
 */

__int64 __fastcall PciDecodesFromDeviceResources(__int64 a1, _WORD *a2)
{
  _DEVICE_OBJECT *v2; // rbp
  __int16 v3; // bx
  NTSTATUS DeviceProperty; // esi
  unsigned int *PoolWithTag; // rdi
  char *v9; // r8
  unsigned __int64 v10; // r9
  char v11; // cl
  __int16 v12; // ax
  ULONG BufferLength; // [rsp+60h] [rbp+8h] BYREF
  ULONG ResultLength; // [rsp+70h] [rbp+18h] BYREF

  v2 = *(_DEVICE_OBJECT **)(a1 + 64);
  v3 = 0;
  BufferLength = 0;
  ResultLength = 0;
  DeviceProperty = IoGetDeviceProperty(v2, DevicePropertyAllocatedResources, 0, 0LL, &BufferLength);
  if ( DeviceProperty == -1073741789 )
  {
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)257, BufferLength, 0x42696350u);
    if ( !PoolWithTag )
      return 3221225626LL;
    DeviceProperty = IoGetDeviceProperty(v2, DevicePropertyAllocatedResources, BufferLength, PoolWithTag, &ResultLength);
    if ( DeviceProperty >= 0 )
      goto LABEL_8;
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
  }
  PoolWithTag = 0LL;
  if ( DeviceProperty < 0 )
    return (unsigned int)DeviceProperty;
LABEL_8:
  if ( PoolWithTag )
  {
    v9 = (char *)(PoolWithTag + 5);
    v10 = (unsigned __int64)&PoolWithTag[5 * PoolWithTag[4] + 5];
    if ( (unsigned __int64)(PoolWithTag + 5) < v10 )
    {
      do
      {
        v11 = *v9;
        v12 = v3 | 1;
        if ( *v9 != 1 )
          v12 = v3;
        if ( v11 == 3 || (v3 = v12, v11 == 7) )
          v3 = v12 | 2;
        v9 += 20;
      }
      while ( (unsigned __int64)v9 < v10 );
    }
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
  }
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) <= 1u && PciSubtractiveDecodeBridge(a1) )
    v3 |= 3u;
  *a2 = v3 | 4;
  return 0LL;
}
