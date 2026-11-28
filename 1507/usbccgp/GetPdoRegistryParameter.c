/*
 * XREFs of GetPdoRegistryParameter @ 0x1C001CA10
 * Callers:
 *     QueryAllowIdleIrpInD3RegistryFlag @ 0x1C00059E0 (QueryAllowIdleIrpInD3RegistryFlag.c)
 *     QuerySelectiveSuspendRegistryFlag @ 0x1C0005A60 (QuerySelectiveSuspendRegistryFlag.c)
 *     InvokeDeviceClassCallback @ 0x1C001C368 (InvokeDeviceClassCallback.c)
 *     GetCapabilitiesFromRegistry @ 0x1C001C45C (GetCapabilitiesFromRegistry.c)
 *     GetIdleTimeoutPeriodFromRegistry @ 0x1C001C4F8 (GetIdleTimeoutPeriodFromRegistry.c)
 *     ParentFindOriginalConfiguration @ 0x1C001CB90 (ParentFindOriginalConfiguration.c)
 *     ParentFindAltConfiguration @ 0x1C0023660 (ParentFindAltConfiguration.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x1C00243B4 (IsMSOSCompatibleIDFlagSet.c)
 * Callees:
 *     memmove @ 0x1C0008700 (memmove.c)
 *     memset @ 0x1C0008A40 (memset.c)
 */

NTSTATUS __fastcall GetPdoRegistryParameter(
        _DEVICE_OBJECT *a1,
        const WCHAR *a2,
        void *a3,
        unsigned int a4,
        HANDLE DeviceRegKey,
        _DWORD *a6,
        ULONG ResultLength)
{
  _DWORD *v7; // rsi
  _DWORD *v11; // r14
  ULONG v12; // edx
  NTSTATUS result; // eax
  _DWORD *PoolWithTag; // rax
  _DWORD *v15; // rbx
  NTSTATUS v16; // eax
  int v17; // edi
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF

  v7 = DeviceRegKey;
  if ( DeviceRegKey )
    *(_DWORD *)DeviceRegKey = 0;
  v11 = a6;
  if ( a6 )
    *a6 = 0;
  if ( (_BYTE)ResultLength )
    v12 = 2;
  else
    v12 = 1;
  result = IoOpenDeviceRegistryKey(a1, v12, 0x1F0000u, &DeviceRegKey);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, a2);
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, a4 + 12, 0x43627355u);
    v15 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v17 = -1073741670;
      goto LABEL_22;
    }
    memset(PoolWithTag, 0, a4 + 12);
    v16 = ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValuePartialInformation, v15, a4 + 12, &ResultLength);
    v17 = v16;
    if ( v16 == -2147483643 )
    {
      v17 = 0;
    }
    else if ( v16 < 0 )
    {
LABEL_21:
      ExFreePoolWithTag(v15, 0x43627355u);
LABEL_22:
      ZwClose(DeviceRegKey);
      return v17;
    }
    if ( a3 )
    {
      if ( a4 >= v15[2] )
        a4 = v15[2];
      memmove(a3, v15 + 3, a4);
    }
    if ( v7 )
      *v7 = v15[1];
    if ( v11 )
      *v11 = v15[2];
    goto LABEL_21;
  }
  return result;
}
