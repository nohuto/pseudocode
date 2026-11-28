/*
 * XREFs of sub_1C000A940 @ 0x1C000A940
 * Callers:
 *     sub_1C00076A0 @ 0x1C00076A0 (sub_1C00076A0.c)
 *     sub_1C0008F60 @ 0x1C0008F60 (sub_1C0008F60.c)
 *     sub_1C0009084 @ 0x1C0009084 (sub_1C0009084.c)
 *     sub_1C0009E2C @ 0x1C0009E2C (sub_1C0009E2C.c)
 *     sub_1C000A860 @ 0x1C000A860 (sub_1C000A860.c)
 *     sub_1C00333E4 @ 0x1C00333E4 (sub_1C00333E4.c)
 * Callees:
 *     memmove @ 0x1C00233C0 (memmove.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C000A940(
        void *a1,
        _DEVICE_OBJECT *a2,
        char a3,
        const WCHAR *a4,
        SIZE_T NumberOfBytes,
        void *_Dst,
        size_t _Size)
{
  unsigned int v8; // eax
  size_t v9; // rbp
  ULONG v11; // edx
  NTSTATUS v12; // ebx
  unsigned int v13; // esi
  unsigned int *PoolWithTag; // rax
  unsigned int *v15; // rdi
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  HANDLE DeviceRegKey; // [rsp+50h] [rbp+8h] BYREF

  DeviceRegKey = a1;
  v8 = NumberOfBytes + 24;
  if ( (unsigned int)NumberOfBytes >= 0xFFFFFFE8 )
    return 3221225621LL;
  v9 = (unsigned int)_Size;
  if ( v8 + (unsigned int)_Size < v8 )
    return 3221225621LL;
  LODWORD(NumberOfBytes) = v8 + _Size;
  if ( a3 )
    v11 = 2;
  else
    v11 = 1;
  v12 = IoOpenDeviceRegistryKey(a2, v11, 0x1F0000u, &DeviceRegKey);
  if ( v12 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, a4);
    if ( (_DWORD)NumberOfBytes )
    {
      v13 = NumberOfBytes;
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, (unsigned int)NumberOfBytes, 0x70627375u);
      v15 = PoolWithTag;
      if ( PoolWithTag )
      {
        sub_1C0023700(PoolWithTag, 0LL, v13);
        v12 = ZwQueryValueKey(
                DeviceRegKey,
                &DestinationString,
                KeyValueFullInformation,
                v15,
                NumberOfBytes,
                (PULONG)&NumberOfBytes);
        if ( v12 >= 0 )
          memmove(_Dst, (char *)v15 + v15[2], v9);
        ExFreePoolWithTag(v15, 0x70627375u);
      }
    }
    ZwClose(DeviceRegKey);
  }
  return (unsigned int)v12;
}
