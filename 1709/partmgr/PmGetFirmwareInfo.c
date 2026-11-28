/*
 * XREFs of PmGetFirmwareInfo @ 0x1C001CA80
 * Callers:
 *     PmStartDevice @ 0x1C0005BFC (PmStartDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00097F0 (__security_check_cookie.c)
 *     memset @ 0x1C0009F00 (memset.c)
 *     PmSendDeviceControl @ 0x1C001E6F0 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmGetFirmwareInfo(__int64 a1, int a2, PVOID *a3)
{
  _DEVICE_OBJECT *v6; // rcx
  unsigned int v7; // ebx
  ULONG v8; // esi
  _DWORD *PoolWithTag; // rax
  _DWORD *v10; // rdi
  int InputBuffer; // [rsp+40h] [rbp-19h] BYREF
  ULONG InputBufferLength[2]; // [rsp+44h] [rbp-15h]
  int v14; // [rsp+4Ch] [rbp-Dh]
  _DWORD v15[14]; // [rsp+50h] [rbp-9h] BYREF

  memset(v15, 0, sizeof(v15));
  InputBufferLength[1] = 0;
  v14 = 0;
  InputBuffer = 16;
  InputBufferLength[0] = 16;
  v6 = *(_DEVICE_OBJECT **)(a1 + 24);
  InputBufferLength[1] = a2 == 17;
  v7 = PmSendDeviceControl(v6, 0x2D1C00u, &InputBuffer, 0x10u, v15, 0x38u, 0);
  if ( (int)(v7 + 0x80000000) >= 0 && v7 != -2147483643 )
    return v7;
  if ( v15[0] != 56 )
    return (unsigned int)-1073741820;
  v8 = 56;
  if ( v15[1] > 0x38u )
    v8 = v15[1];
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x42496D50u);
  v10 = PoolWithTag;
  if ( !PoolWithTag )
    return (unsigned int)-1073741670;
  memset(PoolWithTag, 0, v8);
  v7 = PmSendDeviceControl(*(PDEVICE_OBJECT *)(a1 + 24), 0x2D1C00u, &InputBuffer, InputBufferLength[0], v10, v8, 0);
  if ( (v7 & 0x80000000) != 0 )
  {
LABEL_16:
    ExFreePoolWithTag(v10, 0);
    return v7;
  }
  if ( *v10 != 56 || v10[1] != v8 )
  {
    v7 = -1073741820;
    goto LABEL_16;
  }
  if ( *a3 )
    ExFreePoolWithTag(*a3, 0);
  *a3 = v10;
  return v7;
}
