/*
 * XREFs of USBPORT_RundownHostController @ 0x1C000AC9C
 * Callers:
 *     USBPORT_RundownAllHostControllers @ 0x1C001FF64 (USBPORT_RundownAllHostControllers.c)
 * Callees:
 *     USBPORT_EtwWriteHcDeviceData4 @ 0x1C00093E8 (USBPORT_EtwWriteHcDeviceData4.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x1C000B7B4 (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C000CDE4 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_EndpointFromHandle @ 0x1C00164CC (USBPORT_EndpointFromHandle.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0016940 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x1C001E420 (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_ReferenceAllDeviceHandles @ 0x1C001F0B8 (USBPORT_ReferenceAllDeviceHandles.c)
 *     USBPORT_EtwWriteHcData5 @ 0x1C0020930 (USBPORT_EtwWriteHcData5.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021F60 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00222C0 (memset.c)
 *     RtlStringCbPrintfA @ 0x1C003BFB8 (RtlStringCbPrintfA.c)
 */

_QWORD *__fastcall USBPORT_RundownHostController(__int64 a1)
{
  ULONG_PTR v1; // rbx
  __int64 v3; // rdx
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64, int *); // rax
  int v5; // eax
  __int16 v6; // r15
  unsigned __int16 v7; // r15
  void *v8; // r12
  int v9; // r8d
  void (__fastcall *v10)(_QWORD, GUID *, _QWORD, _QWORD); // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 *v15; // rdx
  __int16 v16; // ax
  unsigned __int16 v17; // ax
  __int64 v18; // rbx
  _QWORD *result; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned int v23; // edi
  unsigned __int64 v24; // r14
  PVOID PoolWithTag; // rax
  size_t v26; // r8
  void *v27; // rdi
  int v28; // ecx
  __int64 v29; // rax
  _BYTE *v30; // rdx
  __int64 v31; // rax
  int v32; // [rsp+20h] [rbp-49h]
  int v33; // [rsp+20h] [rbp-49h]
  int v34; // [rsp+20h] [rbp-49h]
  _QWORD v35[10]; // [rsp+70h] [rbp+7h] BYREF
  int v36; // [rsp+D0h] [rbp+67h] BYREF
  int v37; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 *v38; // [rsp+E0h] [rbp+77h]
  __int64 v39; // [rsp+E8h] [rbp+7Fh]

  v1 = *(_QWORD *)(a1 + 64);
  v37 = 0;
  USBPORT_AssertSig(v1);
  v4 = *(__int64 (__fastcall **)(_QWORD, GUID *, __int64, int *))(*(_QWORD *)(v1 + 1096) + 464LL);
  if ( v4 )
    v5 = v4(*(_QWORD *)(v1 + 1088), &GUID_IDLE_STATUS, 4LL, &v37);
  else
    v5 = 6;
  if ( v5 )
  {
    v36 = -1;
  }
  else
  {
    LOBYTE(v36) = (v37 & 8) != 0;
    BYTE1(v36) = v37 & 1;
    BYTE2(v36) = (v37 & 4) != 0;
    HIBYTE(v36) = (v37 & 2) != 0;
  }
  v38 = *(__int64 **)(v1 + 5976);
  if ( v38 && (v6 = *(_WORD *)(v1 + 5968)) != 0 )
  {
    v7 = v6 + 2;
  }
  else
  {
    v38 = qword_1C0022BB0;
    v7 = 2;
  }
  v8 = 0LL;
  if ( !*(_BYTE *)(v1 + 2096) )
    goto LABEL_9;
  v22 = *(_QWORD *)(v1 + 1512);
  LODWORD(v3) = *(unsigned __int16 *)(v22 + 10);
  if ( !(_WORD)v3 )
    goto LABEL_9;
  v23 = *(unsigned __int16 *)(v22 + 20) + 9 + (unsigned __int16)v3;
  if ( !v23 )
    goto LABEL_9;
  v24 = v23;
  PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, v23, 0x70627375u);
  if ( !PoolWithTag )
    goto LABEL_9;
  v26 = v23;
  v27 = PoolWithTag;
  memset(PoolWithTag, 0, v26);
  v8 = v27;
  if ( RtlStringCbPrintfA(
         (NTSTRSAFE_PSTR)v27,
         (unsigned int)v24,
         "%s\\%s",
         (const char *)(*(_QWORD *)(v1 + 1512) + *(unsigned __int16 *)(*(_QWORD *)(v1 + 1512) + 8LL)),
         (const char *)(*(_QWORD *)(v1 + 1512) + *(unsigned __int16 *)(*(_QWORD *)(v1 + 1512) + 22LL))) < 0 )
  {
LABEL_46:
    ExFreePoolWithTag(v27, 0x70627375u);
    v8 = 0LL;
    goto LABEL_9;
  }
  v3 = 0LL;
  if ( v24 <= 0x7FFFFFFF )
  {
    v28 = 0;
    v29 = (unsigned int)v24;
    v30 = v27;
    do
    {
      if ( !*v30 )
        break;
      ++v30;
      --v29;
    }
    while ( v29 );
    if ( v29 )
    {
      v3 = v24 - v29;
      goto LABEL_43;
    }
    v3 = 0LL;
  }
  v28 = -1073741811;
LABEL_43:
  v31 = 0LL;
  if ( v28 >= 0 )
    v31 = v3;
  v39 = v31;
  if ( v28 < 0 )
    goto LABEL_46;
LABEL_9:
  USBPORT_EtwWriteHcData5(a1, v3, v1 + 7136, (unsigned int)&v36, v32, (__int64)v38, v7, v1 + 7136);
  if ( v8 )
    ExFreePoolWithTag(v8, 0x70627375u);
  v10 = *(void (__fastcall **)(_QWORD, GUID *, _QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 464LL);
  if ( v10 )
    v10(*(_QWORD *)(v1 + 1088), &GUID_HC_DEVICE_DATA, 0LL, 0LL);
  USBPORT_ReferenceAllDeviceHandles(a1, (unsigned int)v35, v9, 1148089682, v33, (__int64)v35);
  while ( 1 )
  {
    v12 = v35[0];
    if ( (_QWORD *)v35[0] == v35 )
      break;
    v13 = *(_QWORD *)v35[0];
    if ( *(_QWORD **)(v35[0] + 8LL) != v35 || *(_QWORD *)(v13 + 8) != v35[0] )
      __fastfail(3u);
    v35[0] = *(_QWORD *)v35[0];
    *(_QWORD *)(v13 + 8) = v35;
    v14 = *(_QWORD *)(v12 - 48);
    v15 = *(__int64 **)(v14 + 472);
    if ( v15 && (v16 = *(_WORD *)(v14 + 464)) != 0 )
    {
      v17 = v16 + 2;
    }
    else
    {
      v15 = qword_1C0022BB0;
      v17 = 2;
    }
    USBPORT_EtwWriteHcDeviceData4(
      a1,
      v14,
      &USBPORT_ETW_EVENT_DEVICE_INFORMATION,
      0LL,
      v14 + 132,
      18,
      v14 + 248,
      32,
      v14 + 16,
      4,
      (__int64)v15,
      v17);
    LOBYTE(v34) = 1;
    USBPORT_DereferenceDeviceHandle(a1, v14, v35, 1148089682LL, v34);
  }
  USBPORT_ReferenceAllEndpoints(a1, v11, v35);
  while ( 1 )
  {
    v18 = v35[0];
    result = v35;
    if ( (_QWORD *)v35[0] == v35 )
      break;
    v20 = *(_QWORD *)v35[0];
    if ( *(_QWORD **)(v35[0] + 8LL) != v35 || *(_QWORD *)(v20 + 8) != v35[0] )
      __fastfail(3u);
    v35[0] = *(_QWORD *)v35[0];
    *(_QWORD *)(v20 + 8) = v35;
    v21 = USBPORT_EndpointFromHandle(v18 - 56);
    USBPORT_EtwWriteHcDeviceEndpoint(a1, *(_QWORD *)(v21 + 620), v21, &USBPORT_ETW_EVENT_ENDPOINT_INFORMATION);
    USBPORT_DereferenceEndpoint(a1, v18 - 56);
  }
  return result;
}
