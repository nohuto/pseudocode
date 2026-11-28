/*
 * XREFs of InstallExtPropDesc @ 0x1C001F110
 * Callers:
 *     DispatchPdoPnp @ 0x1C001B190 (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00042C0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00057D0 (WPP_RECORDER_SF_qd.c)
 *     __security_check_cookie @ 0x1C0008490 (__security_check_cookie.c)
 *     memset @ 0x1C0008900 (memset.c)
 *     USBD_InstallExtPropDescSections @ 0x1C001023C (USBD_InstallExtPropDescSections.c)
 *     USBD_ValidateExtendedPropertyDescriptor @ 0x1C00105A0 (USBD_ValidateExtendedPropertyDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C001DAE0 (GetMsOsFeatureDescriptor.c)
 *     InstallMsOs20RegistryValues @ 0x1C0024130 (InstallMsOs20RegistryValues.c)
 *     SetPdoRegistryParameter @ 0x1C00249BC (SetPdoRegistryParameter.c)
 */

void __fastcall InstallExtPropDesc(__int64 a1)
{
  _DEVICE_OBJECT *v1; // r14
  _QWORD *PoolWithTag; // rax
  void *v4; // rbx
  NTSTATUS v5; // edi
  int v6; // edx
  int v7; // r9d
  int v8; // r8d
  unsigned __int8 v9; // r8
  __int64 v10; // rcx
  int MsOsFeatureDescriptor; // eax
  _SECTION_OBJECT_POINTERS *v12; // rax
  _SECTION_OBJECT_POINTERS *v13; // rbx
  int v14; // eax
  int v15; // edx
  unsigned __int16 v16; // r9
  ULONG v17; // edi
  PURB Urb; // [rsp+30h] [rbp-50h]
  PURB Urba; // [rsp+30h] [rbp-50h]
  ULONG ResultLength; // [rsp+40h] [rbp-40h] BYREF
  int v21; // [rsp+44h] [rbp-3Ch]
  HANDLE DeviceRegKey; // [rsp+48h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-30h] BYREF
  _SECTION_OBJECT_POINTERS NumberOfBytes; // [rsp+60h] [rbp-20h] BYREF

  v1 = *(_DEVICE_OBJECT **)(a1 + 224);
  if ( IoOpenDeviceRegistryKey(v1, 1u, 0x1F0000u, &DeviceRegKey) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, aExtpropdescsem);
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0xCuLL, 0x43627355u);
    v4 = PoolWithTag;
    if ( PoolWithTag )
    {
      *PoolWithTag = 0LL;
      *((_DWORD *)PoolWithTag + 2) = 0;
      v5 = ZwQueryValueKey(
             DeviceRegKey,
             &DestinationString,
             KeyValuePartialInformation,
             PoolWithTag,
             0xCu,
             &ResultLength);
      if ( v5 == -2147483643 )
        v5 = 0;
      ExFreePoolWithTag(v4, 0x43627355u);
    }
    else
    {
      v5 = -1073741670;
    }
    ZwClose(DeviceRegKey);
    if ( v5 >= 0 )
    {
      if ( !LOWORD(WPP_GLOBAL_Control->DeviceType) )
        return;
      v7 = 43;
      LOBYTE(v6) = 5;
      v8 = 1;
LABEL_35:
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 392),
        v6,
        v8,
        v7,
        (__int64)&WPP_d209ce6569b0624ead5ee483421de772_Traceguids,
        *(_QWORD *)(a1 + 224));
      return;
    }
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 232) + 1128LL) )
  {
    v21 = 1;
    SetPdoRegistryParameter(v1, 4u);
    v9 = *(_BYTE *)(a1 + 8);
    v10 = *(_QWORD *)(a1 + 232);
    NumberOfBytes.DataSectionObject = 0LL;
    LOWORD(NumberOfBytes.SharedCacheMap) = 0;
    MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(
                              v10,
                              1,
                              v9,
                              5u,
                              &NumberOfBytes,
                              0xAu,
                              (_FILE_OBJECT *)&ResultLength);
    if ( MsOsFeatureDescriptor < 0 )
    {
      LODWORD(Urb) = MsOsFeatureDescriptor;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 392),
        2u,
        8u,
        0x2Cu,
        (__int64)&WPP_d209ce6569b0624ead5ee483421de772_Traceguids,
        *(_QWORD *)(a1 + 224),
        Urb);
      return;
    }
    if ( ResultLength == 10
      && LODWORD(NumberOfBytes.DataSectionObject) >= 0xA
      && HIDWORD(NumberOfBytes.DataSectionObject) == 327936
      && LOWORD(NumberOfBytes.SharedCacheMap) )
    {
      v12 = (_SECTION_OBJECT_POINTERS *)ExAllocatePoolWithTag(
                                          SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink),
                                          LODWORD(NumberOfBytes.DataSectionObject),
                                          0x43627355u);
      v13 = v12;
      if ( v12 )
      {
        memset(v12, 0, LODWORD(NumberOfBytes.DataSectionObject));
        memset(v13, 0, LODWORD(NumberOfBytes.DataSectionObject));
        v14 = GetMsOsFeatureDescriptor(
                *(_QWORD *)(a1 + 232),
                1,
                *(_BYTE *)(a1 + 8),
                5u,
                v13,
                (unsigned int)NumberOfBytes.DataSectionObject,
                (_FILE_OBJECT *)&ResultLength);
        if ( v14 >= 0 )
        {
          v17 = ResultLength;
          if ( ResultLength != LODWORD(NumberOfBytes.DataSectionObject)
            || RtlCompareMemory(&NumberOfBytes, v13, 0xAuLL) != 10 )
          {
            LOBYTE(v15) = 2;
            WPP_RECORDER_SF_q(
              *(_QWORD *)(a1 + 392),
              v15,
              8,
              48,
              (__int64)&WPP_d209ce6569b0624ead5ee483421de772_Traceguids,
              *(_QWORD *)(a1 + 224));
            goto LABEL_31;
          }
          v14 = USBD_ValidateExtendedPropertyDescriptor((unsigned int *)v13, v17);
          if ( v14 >= 0 )
          {
            v14 = USBD_InstallExtPropDescSections(v1, (__int64)v13, (unsigned int)v13->DataSectionObject);
            if ( v14 >= 0 )
              goto LABEL_31;
            v16 = 50;
          }
          else
          {
            v16 = 49;
          }
        }
        else
        {
          v16 = 47;
        }
        LODWORD(Urba) = v14;
        WPP_RECORDER_SF_qd(
          *(_QWORD *)(a1 + 392),
          2u,
          8u,
          v16,
          (__int64)&WPP_d209ce6569b0624ead5ee483421de772_Traceguids,
          *(_QWORD *)(a1 + 224),
          Urba);
LABEL_31:
        ExFreePoolWithTag(v13, 0x43627355u);
        return;
      }
      v7 = 46;
    }
    else
    {
      v7 = 45;
    }
    LOBYTE(v6) = 2;
    v8 = 8;
    goto LABEL_35;
  }
  if ( (int)InstallMsOs20RegistryValues(a1) >= 0 )
  {
    v21 = 1;
    SetPdoRegistryParameter(v1, 4u);
  }
}
