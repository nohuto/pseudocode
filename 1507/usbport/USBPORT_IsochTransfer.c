/*
 * XREFs of USBPORT_IsochTransfer @ 0x1C00397D0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EtwWriteHcDeviceEndpointData5 @ 0x1C0001830 (USBPORT_EtwWriteHcDeviceEndpointData5.c)
 *     USBPORT_SetUSBDError @ 0x1C000B340 (USBPORT_SetUSBDError.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000B3B0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000E7B0 (USBPORT_Core_QueueTransferUrb.c)
 *     MPf_Get32BitFrameNumber @ 0x1C00152C0 (MPf_Get32BitFrameNumber.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData6 @ 0x1C003C680 (USBPORT_EtwWriteHcDeviceEndpointData6.c)
 */

__int64 __fastcall USBPORT_IsochTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int *BugCheckParameter2,
        ULONG_PTR a6,
        LPCGUID ActivityId)
{
  int *v7; // r12
  unsigned int v8; // ebx
  char v11; // r13
  int v12; // edx
  unsigned int v13; // r15d
  KIRQL v14; // al
  __int64 v15; // r8
  __int64 v16; // rdx
  ULONG_PTR v17; // r14
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // r15d
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned int v24; // ebx
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // r9d
  unsigned int v28; // edx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  unsigned int v39; // ecx
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  int v44; // r9d
  unsigned int v45; // r10d
  unsigned int v46; // r14d
  _DWORD *v47; // r15
  unsigned int v48; // r11d
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v55; // [rsp+38h] [rbp-71h]
  __int64 v56; // [rsp+48h] [rbp-61h]
  __int64 v57; // [rsp+58h] [rbp-51h]
  __int64 v58; // [rsp+68h] [rbp-41h]
  unsigned int v59; // [rsp+98h] [rbp-11h] BYREF
  unsigned int v60; // [rsp+9Ch] [rbp-Dh] BYREF
  int v61; // [rsp+A0h] [rbp-9h]
  KIRQL NewIrql; // [rsp+F8h] [rbp+4Fh]
  __int64 v63; // [rsp+100h] [rbp+57h] BYREF
  __int64 v64; // [rsp+108h] [rbp+5Fh] BYREF
  __int64 v65; // [rsp+110h] [rbp+67h]

  v65 = a4;
  v64 = a3;
  v63 = a2;
  v7 = *(int **)(a1 + 64);
  v8 = 0;
  v11 = 0;
  v12 = *v7;
  v13 = 1;
  v61 = 1;
  USBPORT_AssertSig((ULONG_PTR)v7, v12, 0x4F444648u);
  v14 = KfRaiseIrql(2u);
  v15 = *(_QWORD *)(a1 + 64);
  NewIrql = v14;
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
    *(_DWORD *)v16 = 1330858355;
    *(_QWORD *)(v16 + 8) = v64;
    *(_QWORD *)(v16 + 16) = 0LL;
    *(_QWORD *)(v16 + 24) = 0LL;
  }
  USBPORT_AssertSig((ULONG_PTR)BugCheckParameter2, *BugCheckParameter2, 0x48706950u);
  v17 = a6;
  USBPORT_AssertSig(a6, *(_DWORD *)(a6 + 16), 0x50456368u);
  if ( *(_DWORD *)(v17 + 432) == 2 )
  {
    v11 = 1;
    v13 = *(unsigned __int8 *)(v17 + 430);
    v61 = v13;
  }
  v18 = MPf_Get32BitFrameNumber((__int64)v7);
  v19 = *(_QWORD *)(a1 + 64);
  v59 = v18;
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_DWORD *)v20 = 1330858302;
    *(_QWORD *)(v20 + 8) = v64;
    *(_QWORD *)(v20 + 16) = v13;
    *(_QWORD *)(v20 + 24) = v59;
  }
  v21 = 255;
  if ( v11 )
    v21 = 1024;
  if ( !*(_DWORD *)(a3 + 36) && !*(_QWORD *)(a3 + 48) && !*(_QWORD *)(a3 + 40) )
  {
    v22 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v22 + 40) )
    {
      v23 = *(_QWORD *)(v22 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
      *(_DWORD *)v23 = 1348755810;
      *(_QWORD *)(v23 + 8) = a3;
      *(_QWORD *)(v23 + 16) = 0LL;
      *(_QWORD *)(v23 + 24) = 0LL;
    }
    v24 = USBPORT_SetUSBDError(v64, -2147482880);
    USBPORT_EtwWriteHcDeviceEndpointData3(
      a1,
      v65,
      v17,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ISOCHRONOUS_ZERO_LENGTH,
      ActivityId,
      (__int64)&v63,
      v55,
      (__int64)&v64,
      v56,
      v64,
      140);
    goto LABEL_67;
  }
  v25 = *(_DWORD *)(a3 + 132);
  if ( !v25 || v25 > v21 )
  {
    v52 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v52 + 40) )
    {
      v53 = *(_QWORD *)(v52 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v52 + 24)) & *(_DWORD *)(v52 + 32));
      *(_DWORD *)v53 = 1180983650;
      *(_QWORD *)(v53 + 8) = a3;
      *(_QWORD *)(v53 + 16) = 0LL;
      *(_QWORD *)(v53 + 24) = 0LL;
    }
    v24 = USBPORT_SetUSBDError(v64, -2147482880);
    USBPORT_EtwWriteHcDeviceEndpointData3(
      a1,
      v65,
      v17,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ISOCHRONOUS_NUM_PACKETS,
      ActivityId,
      (__int64)&v63,
      v55,
      (__int64)&v64,
      v56,
      v64,
      140);
    goto LABEL_67;
  }
  v59 = MPf_Get32BitFrameNumber((__int64)v7);
  v26 = *(_DWORD *)(a3 + 132);
  v60 = v26;
  if ( v11 )
    v27 = (v61 * v26) >> 3;
  else
    v27 = *(_DWORD *)(a3 + 132);
  v28 = 0;
  if ( v26 )
  {
    do
    {
      v29 = v28++;
      *(_DWORD *)(a3 + 12 * v29 + 148) = -1;
    }
    while ( v28 < v60 );
  }
  if ( (*(_DWORD *)(a3 + 32) & 4) == 0 )
  {
    v32 = *(unsigned int *)(a3 + 128);
    *(_DWORD *)(v17 + 408) = v32;
    v35 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v35 + 40) )
    {
      v36 = *(_QWORD *)(v35 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
      *(_DWORD *)v36 = 1181966945;
      *(_QWORD *)(v36 + 8) = v64;
      *(_QWORD *)(v36 + 16) = v32;
      *(_QWORD *)(v36 + 24) = v59;
    }
    goto LABEL_35;
  }
  v30 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(v17 + 32) & 4) != 0 )
  {
    if ( *(_QWORD *)(v30 + 40) )
    {
      v31 = *(_QWORD *)(v30 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
      *(_DWORD *)v31 = 1450210145;
LABEL_31:
      *(_QWORD *)(v31 + 8) = v64;
      *(_QWORD *)(v31 + 16) = 0LL;
      *(_QWORD *)(v31 + 24) = v59;
    }
  }
  else
  {
    v32 = *(unsigned int *)(v17 + 408);
    if ( *(_QWORD *)(v30 + 40) )
    {
      v33 = *(_QWORD *)(v30 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
      *(_DWORD *)v33 = 1315992417;
      *(_QWORD *)(v33 + 8) = v64;
      *(_QWORD *)(v33 + 16) = v32;
      *(_QWORD *)(v33 + 24) = v59;
    }
    if ( v59 - (_DWORD)v32 - v21 - 1 >= 0x7FFFFFFF )
      goto LABEL_35;
    v34 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v34 + 40) )
    {
      v31 = *(_QWORD *)(v34 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
      *(_DWORD *)v31 = 1450403186;
      goto LABEL_31;
    }
  }
  LODWORD(v32) = v59 + 5;
  *(_DWORD *)(v17 + 408) = v59 + 5;
LABEL_35:
  v37 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v37 + 40) )
  {
    v38 = *(_QWORD *)(v37 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
    *(_DWORD *)v38 = 1718833993;
    *(_QWORD *)(v38 + 8) = v64;
    *(_QWORD *)(v38 + 16) = (unsigned int)v32;
    *(_QWORD *)(v38 + 24) = v59;
  }
  *(_DWORD *)(a3 + 128) = v32;
  v39 = v59;
  v40 = v32 - v59;
  *(_DWORD *)(v17 + 408) += v27;
  if ( v40 <= 0 )
    v40 = v39 - v32;
  if ( v40 > 1024 )
  {
    v41 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v41 + 40) )
    {
      v42 = *(_QWORD *)(v41 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v41 + 24)) & *(_DWORD *)(v41 + 32));
      *(_DWORD *)v42 = 1413565545;
      *(_QWORD *)(v42 + 8) = v64;
      *(_QWORD *)(v42 + 16) = 0LL;
      *(_QWORD *)(v42 + 24) = 0LL;
    }
    if ( v60 )
    {
      do
      {
        v43 = v8++;
        *(_DWORD *)(a3 + 12 * v43 + 148) = -1073414144;
      }
      while ( v8 < v60 );
    }
    v24 = USBPORT_SetUSBDError(v64, -1073739264);
    USBPORT_EtwWriteHcDeviceEndpointData6(
      a1,
      v65,
      v17,
      v44,
      ActivityId,
      (__int64)&v63,
      v55,
      (__int64)&v64,
      v56,
      (__int64)&v60,
      v57,
      v64,
      v58,
      a3 + 140,
      12 * v60,
      (__int64)&v59);
    goto LABEL_67;
  }
  v45 = 0;
  if ( !v27 )
    goto LABEL_56;
  v46 = v61;
  v47 = (_DWORD *)(a3 + 148);
  do
  {
    if ( v39 - v45 - (unsigned int)v32 >= 0x7FFFFFFF )
      goto LABEL_54;
    if ( v11 )
    {
      v48 = 0;
      if ( !(8 / v46) )
        goto LABEL_54;
      do
      {
        v49 = v48 + 8 / v46 * v45;
        ++v48;
        *(_DWORD *)(a3 + 12 * v49 + 148) = -1073414144;
      }
      while ( v48 < 8 / v46 );
    }
    else
    {
      *v47 = -1073414144;
    }
    v39 = v59;
LABEL_54:
    ++v45;
    v47 += 3;
  }
  while ( v45 < v27 );
  v17 = a6;
LABEL_56:
  if ( *(_DWORD *)(v17 + 448) )
    *(_DWORD *)(a3 + 32) &= ~1u;
  else
    *(_DWORD *)(a3 + 32) |= 1u;
  if ( EtwLoggingEnabled )
    USBPORT_EtwWriteHcDeviceEndpointData5(
      a1,
      v65,
      v17,
      &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_ISOCH_TRANSFER,
      ActivityId,
      (__int64)&v63,
      v55,
      (__int64)&v64,
      v56,
      (__int64)&v60,
      v57,
      v64,
      v58,
      a3 + 140,
      12 * v60);
  USBPORT_Core_QueueTransferUrb(a3);
  v50 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v50 + 40) )
  {
    v51 = *(_QWORD *)(v50 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v50 + 24)) & *(_DWORD *)(v50 + 32));
    *(_DWORD *)v51 = 1011831625;
    *(_QWORD *)(v51 + 8) = 0LL;
    *(_QWORD *)(v51 + 16) = 0LL;
    *(_QWORD *)(v51 + 24) = 0LL;
  }
  v24 = 259;
LABEL_67:
  KeLowerIrql(NewIrql);
  return v24;
}
