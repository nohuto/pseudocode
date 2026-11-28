/*
 * XREFs of InstallExtPropDesc @ 0x1C00232E0
 * Callers:
 *     DispatchPdoPnp @ 0x1C0021240 (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00044F0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0005AB0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_d @ 0x1C0005CC0 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C0008DB0 (__security_check_cookie.c)
 *     memset @ 0x1C000A700 (memset.c)
 *     USBD_InstallExtPropDescSections @ 0x1C001147C (USBD_InstallExtPropDescSections.c)
 *     USBD_ValidateExtendedPropertyDescriptor @ 0x1C00117EC (USBD_ValidateExtendedPropertyDescriptor.c)
 *     GetPdoRegistryParameter @ 0x1C0023710 (GetPdoRegistryParameter.c)
 *     GetMsOsFeatureDescriptor @ 0x1C00249A0 (GetMsOsFeatureDescriptor.c)
 *     InstallMsOs20RegistryValues @ 0x1C0029714 (InstallMsOs20RegistryValues.c)
 *     SetPdoRegistryParameter @ 0x1C0029FD0 (SetPdoRegistryParameter.c)
 */

void __fastcall InstallExtPropDesc(__int64 a1)
{
  _DEVICE_OBJECT *v1; // rsi
  int PdoRegistryParameter; // eax
  unsigned int v4; // edx
  int v5; // edx
  int v6; // r9d
  int v7; // r8d
  __int64 v8; // rcx
  int v9; // r8d
  __int64 v10; // rcx
  int v11; // edx
  int MsOsFeatureDescriptor; // eax
  _DWORD *PoolWithTag; // rax
  _DWORD *v14; // rdi
  int v15; // edx
  int v16; // eax
  int v17; // edx
  unsigned int v18; // r14d
  int v19; // eax
  unsigned __int16 v20; // r9
  int v21[2]; // [rsp+28h] [rbp-48h]
  int Urb; // [rsp+30h] [rbp-40h]
  PURB Urba; // [rsp+30h] [rbp-40h]
  PURB Urbb; // [rsp+30h] [rbp-40h]
  int v25; // [rsp+40h] [rbp-30h] BYREF
  int v26; // [rsp+44h] [rbp-2Ch]
  unsigned int v27; // [rsp+48h] [rbp-28h] BYREF
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-20h] BYREF
  __int16 v29; // [rsp+58h] [rbp-18h]

  v1 = *(_DEVICE_OBJECT **)(a1 + 224);
  v25 = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(v1, aRevisionid, &v25, 4LL, 0LL, 0LL, 0);
  v4 = 0x80000000;
  if ( (int)(PdoRegistryParameter + 0x80000000) >= 0
    && PdoRegistryParameter != -1073741772
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v21[0] = PdoRegistryParameter;
    LOBYTE(v4) = 5;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 392),
      v4,
      1,
      43,
      (__int64)&WPP_33a5a79d9bf438b5e956f002c926aece_Traceguids,
      *(_QWORD *)v21);
  }
  LOBYTE(Urb) = 0;
  if ( (int)GetPdoRegistryParameter(v1, aExtpropdescsem, 0LL, 0LL, 0LL, 0LL, Urb) >= 0
    && v25 == *(unsigned __int16 *)(*(_QWORD *)(a1 + 232) + 108LL) )
  {
    if ( !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      return;
    v6 = 44;
    LOBYTE(v5) = 5;
    v7 = 1;
    goto LABEL_33;
  }
  v8 = *(_QWORD *)(a1 + 232);
  v25 = *(unsigned __int16 *)(v8 + 108);
  if ( !*(_QWORD *)(v8 + 1128) )
  {
    SetPdoRegistryParameter(v1, 4u);
    v26 = 1;
    SetPdoRegistryParameter(v1, 4u);
    v9 = *(unsigned __int8 *)(a1 + 8);
    v10 = *(_QWORD *)(a1 + 232);
    LOBYTE(v11) = 1;
    NumberOfBytes = 0LL;
    v29 = 0;
    MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(v10, v11, v9, 5, (__int64)&NumberOfBytes, 10, (PURB)&v27);
    if ( MsOsFeatureDescriptor < 0 )
    {
      LODWORD(Urba) = MsOsFeatureDescriptor;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 392),
        2u,
        8u,
        0x2Du,
        (__int64)&WPP_33a5a79d9bf438b5e956f002c926aece_Traceguids,
        *(_QWORD *)(a1 + 224),
        Urba);
      return;
    }
    if ( v27 == 10 && (unsigned int)NumberOfBytes >= 0xA && HIDWORD(NumberOfBytes) == 327936 && v29 )
    {
      PoolWithTag = ExAllocatePoolWithTag(
                      (POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine,
                      (unsigned int)NumberOfBytes,
                      0x43627355u);
      v14 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, (unsigned int)NumberOfBytes);
        memset(v14, 0, (unsigned int)NumberOfBytes);
        LOBYTE(v15) = 1;
        v16 = GetMsOsFeatureDescriptor(
                *(_QWORD *)(a1 + 232),
                v15,
                *(unsigned __int8 *)(a1 + 8),
                5,
                (__int64)v14,
                NumberOfBytes,
                (PURB)&v27);
        if ( v16 < 0 )
        {
          LODWORD(Urbb) = v16;
          WPP_RECORDER_SF_qd(
            *(_QWORD *)(a1 + 392),
            2u,
            8u,
            0x30u,
            (__int64)&WPP_33a5a79d9bf438b5e956f002c926aece_Traceguids,
            *(_QWORD *)(a1 + 224),
            Urbb);
          ExFreePoolWithTag(v14, 0x43627355u);
          return;
        }
        v18 = v27;
        if ( v27 != (_DWORD)NumberOfBytes || RtlCompareMemory(&NumberOfBytes, v14, 0xAuLL) != 10 )
        {
          LOBYTE(v17) = 2;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(a1 + 392),
            v17,
            8,
            49,
            (__int64)&WPP_33a5a79d9bf438b5e956f002c926aece_Traceguids,
            *(_QWORD *)(a1 + 224));
          goto LABEL_29;
        }
        v19 = USBD_ValidateExtendedPropertyDescriptor(v14, v18);
        if ( v19 >= 0 )
        {
          v19 = USBD_InstallExtPropDescSections(v1, (__int64)v14, *v14);
          if ( v19 >= 0 )
          {
LABEL_29:
            ExFreePoolWithTag(v14, 0x43627355u);
            return;
          }
          v20 = 51;
        }
        else
        {
          v20 = 50;
        }
        LODWORD(Urbb) = v19;
        WPP_RECORDER_SF_qd(
          *(_QWORD *)(a1 + 392),
          2u,
          8u,
          v20,
          (__int64)&WPP_33a5a79d9bf438b5e956f002c926aece_Traceguids,
          *(_QWORD *)(a1 + 224),
          Urbb);
        goto LABEL_29;
      }
      v6 = 47;
    }
    else
    {
      v6 = 46;
    }
    LOBYTE(v5) = 2;
    v7 = 8;
LABEL_33:
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 392),
      v5,
      v7,
      v6,
      (__int64)&WPP_33a5a79d9bf438b5e956f002c926aece_Traceguids,
      *(_QWORD *)(a1 + 224));
    return;
  }
  if ( (int)InstallMsOs20RegistryValues(a1) >= 0 )
  {
    SetPdoRegistryParameter(v1, 4u);
    v26 = 1;
    SetPdoRegistryParameter(v1, 4u);
  }
}
