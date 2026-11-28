/*
 * XREFs of USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C0034E90
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_EndpointFromHandle @ 0x1C00164CC (USBPORT_EndpointFromHandle.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0016940 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_NeoValidDeviceHandle @ 0x1C00190A0 (USBPORT_NeoValidDeviceHandle.c)
 *     __security_check_cookie @ 0x1C0021E80 (__security_check_cookie.c)
 *     memset @ 0x1C00222C0 (memset.c)
 *     MPx_QueryEpBandwidthData @ 0x1C0031B54 (MPx_QueryEpBandwidthData.c)
 */

__int64 __fastcall USBPORTBUSIF_GetDevicePerformanceInfo(
        ULONG_PTR a1,
        __int64 a2,
        _DWORD *a3,
        unsigned int a4,
        _DWORD *a5)
{
  int v9; // edi
  __int64 v10; // rsi
  __int64 v11; // rax
  ULONG_PTR v12; // rbx
  __int64 v13; // r12
  __int64 v14; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // rcx
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // r15
  ULONG_PTR v24; // rcx
  ULONG_PTR v25; // rax
  __int64 v26; // rbx
  bool v27; // zf
  int v28; // eax
  int EpBandwidthData; // edi
  unsigned __int8 v30; // al
  unsigned __int8 v31; // al
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-61h]
  _QWORD *v37; // [rsp+50h] [rbp-31h]
  _DWORD v38[6]; // [rsp+60h] [rbp-21h]
  _DWORD v39[6]; // [rsp+78h] [rbp-9h]

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v38[0] = 256;
  v38[3] = 32;
  v39[0] = 32;
  v9 = 0;
  v38[1] = 128;
  v10 = 0LL;
  v38[2] = 64;
  v38[4] = 16;
  v11 = *(_QWORD *)(a1 + 48);
  v38[5] = 8;
  v39[1] = 16;
  v39[2] = 8;
  v12 = *(_QWORD *)(v11 + 64);
  v39[3] = 4;
  v39[4] = 2;
  v39[5] = 1;
  USBPORT_AssertSig(v12, *(_DWORD *)v12, 0x4F445052u);
  v13 = *(_QWORD *)(v12 + 16);
  v14 = *(_QWORD *)(v13 + 64);
  *a5 = 0;
  v37 = (_QWORD *)v14;
  if ( a4 < 8 )
    return 3221225507LL;
  if ( *a3 )
    return 3221225659LL;
  if ( a4 < 0x58 )
    return 3221225507LL;
  v16 = *(_QWORD *)(v13 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v17 = 1986284364;
    *(_QWORD *)(v17 + 8) = a2;
    *(_QWORD *)(v17 + 16) = 0LL;
    *(_QWORD *)(v17 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v16 + 1576), Executive, 0, 0, 0LL);
  if ( !USBPORT_NeoValidDeviceHandle(v13, a2, v18, a1, (__int64)Timeout, 1229997127, 0) )
  {
    v19 = *(_QWORD *)(v13 + 64);
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = *(_QWORD *)(v19 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
      *(_DWORD *)v20 = 1986284373;
      *(_QWORD *)(v20 + 8) = a2;
      *(_QWORD *)(v20 + 16) = 0LL;
      *(_QWORD *)(v20 + 24) = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v19 + 1576), 16, 1, 0);
    return 3221225629LL;
  }
  memset(a3, 0, 0x58uLL);
  *a3 = 0;
  v21 = (_QWORD *)(a2 + 176);
  a3[1] = 88;
  a3[2] = *(_DWORD *)(a2 + 280);
  a3[3] = *(_DWORD *)(a2 + 284);
  a3[6] = *(_DWORD *)(a2 + 288);
  a3[7] = *(_DWORD *)(a2 + 292);
  a3[8] = *(_DWORD *)(a2 + 296);
  a3[9] = *(_DWORD *)(a2 + 300);
  a3[4] = *(_DWORD *)(a2 + 304);
  a3[5] = *(_DWORD *)(a2 + 308);
  a3[20] = *(_DWORD *)(a2 + 316);
  a3[19] = *(_DWORD *)(a2 + 320);
  a3[21] = *(_DWORD *)(a2 + 312);
  a3[17] = 32 * *(_DWORD *)(v14 + 1160);
  v22 = v21;
  if ( (_QWORD *)*v21 != v21 )
    v22 = (_QWORD *)*v21;
  if ( v22 != v21 )
  {
    while ( 1 )
    {
      v23 = v22 - 4;
      USBPORT_AssertSig((ULONG_PTR)(v22 - 4), *((_DWORD *)v22 - 8), 0x48706950u);
      v24 = v23[3];
      if ( v24 != 235802126 )
      {
        if ( v24 )
        {
          v25 = USBPORT_EndpointFromHandle(v24);
          v26 = v25;
          if ( v25 )
          {
            if ( v25 != 235802126 )
              break;
          }
        }
      }
LABEL_39:
      v22 = (_QWORD *)v23[4];
      if ( v22 == (_QWORD *)(a2 + 176) )
        goto LABEL_40;
    }
    v27 = *(_DWORD *)(v25 + 432) == 2;
    v28 = *(_DWORD *)(v25 + 444);
    if ( v27 )
    {
      if ( !v28 || v28 == 3 )
      {
        EpBandwidthData = MPx_QueryEpBandwidthData(v37, v26);
        v10 = 0LL;
        v30 = *(_BYTE *)(v26 + 430);
        v9 = 8 * EpBandwidthData;
        if ( (v30 & 1) != 0 )
          goto LABEL_25;
        do
        {
          v10 = (unsigned int)(v10 + 1);
          v30 >>= 1;
        }
        while ( (v30 & 1) == 0 );
        if ( (unsigned int)v10 < 6 )
LABEL_25:
          v9 *= v38[v10];
        goto LABEL_34;
      }
    }
    else
    {
      if ( !v28 )
      {
        v9 = 32 * *(_DWORD *)(v26 + 436);
        goto LABEL_34;
      }
      if ( v28 == 3 )
      {
        v31 = *(_BYTE *)(v26 + 430);
        v10 = 0LL;
        if ( (v31 & 1) != 0 )
          goto LABEL_32;
        do
        {
          v10 = (unsigned int)(v10 + 1);
          v31 >>= 1;
        }
        while ( (v31 & 1) == 0 );
        if ( (unsigned int)v10 < 6 )
LABEL_32:
          v9 = *(_DWORD *)(v26 + 436) * v39[v10];
        goto LABEL_34;
      }
    }
    v9 = 0;
LABEL_34:
    v32 = *(_DWORD *)(v26 + 444);
    if ( v32 )
    {
      if ( v32 == 3 && (unsigned int)v10 < 6 )
        a3[v10 + 10] += v9;
    }
    else
    {
      a3[16] += v9;
    }
    goto LABEL_39;
  }
LABEL_40:
  *a5 = a3[1];
  USBPORT_DereferenceDeviceHandle(v13, (struct _KEVENT *)a2, a1, 0x49504447u, 0);
  v33 = *(_QWORD *)(v13 + 64);
  if ( *(_QWORD *)(v33 + 40) )
  {
    v34 = *(_QWORD *)(v33 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
    *(_DWORD *)v34 = 1986284373;
    *(_QWORD *)(v34 + 8) = a2;
    *(_QWORD *)(v34 + 16) = 0LL;
    *(_QWORD *)(v34 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v33 + 1576), 16, 1, 0);
  return 0LL;
}
