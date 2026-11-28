/*
 * XREFs of USBPORT_CloneDevice @ 0x1C0003C48
 * Callers:
 *     USBPORTBUSIF_RestoreUsbDevice @ 0x1C0003B60 (USBPORTBUSIF_RestoreUsbDevice.c)
 * Callees:
 *     USBPORT_DeleteDeviceHandle @ 0x1C0004194 (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_ShiftBusContextDeviceHandleReference @ 0x1C00042AC (USBPORT_ShiftBusContextDeviceHandleReference.c)
 *     USBPORT_FreeUsbAddress @ 0x1C00043E0 (USBPORT_FreeUsbAddress.c)
 *     USBPORT_ClosePipe @ 0x1C000442C (USBPORT_ClosePipe.c)
 *     USBPORT_iShiftReferenceTt @ 0x1C0004878 (USBPORT_iShiftReferenceTt.c)
 *     USBPORT_RemoveDeviceHandle @ 0x1C0004920 (USBPORT_RemoveDeviceHandle.c)
 *     USBPORT_AddPipeHandle @ 0x1C000BB14 (USBPORT_AddPipeHandle.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000ECCC (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     USBPORT_SetGlobalEndpointState @ 0x1C00107DC (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_SendCommand @ 0x1C0018D00 (USBPORT_SendCommand.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0019140 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetUSBDError @ 0x1C0019320 (USBPORT_SetUSBDError.c)
 *     USBPORT_NeoValidDeviceHandle @ 0x1C001A610 (USBPORT_NeoValidDeviceHandle.c)
 *     MPx_OpenEndpoint @ 0x1C001A9BC (MPx_OpenEndpoint.c)
 *     MPx_QueryEndpointRequirements @ 0x1C001AA94 (MPx_QueryEndpointRequirements.c)
 *     MPf_SetEndpointStatus @ 0x1C001FA44 (MPf_SetEndpointStatus.c)
 *     memset @ 0x1C00229C0 (memset.c)
 *     MPf_PokeEndpoint @ 0x1C0030F8C (MPf_PokeEndpoint.c)
 *     MPf_SetEndpointDataToggle @ 0x1C003141C (MPf_SetEndpointDataToggle.c)
 *     MPf_UsbxPokeEndpoint @ 0x1C00316BC (MPf_UsbxPokeEndpoint.c)
 *     USBPORT_DereferenceTt @ 0x1C003B284 (USBPORT_DereferenceTt.c)
 */

__int64 __fastcall USBPORT_CloneDevice(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  __int64 v3; // r13
  int v7; // edi
  __int64 v8; // rcx
  int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rcx
  const void *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  _QWORD *v15; // r15
  _QWORD *i; // rax
  _QWORD *v17; // rdi
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  _QWORD *v20; // r15
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // rdx
  _QWORD *v24; // rdi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  bool v29; // zf
  _QWORD *v30; // rax
  _QWORD *v31; // r12
  ULONG_PTR v32; // rdi
  __int64 v33; // rdx
  ULONG_PTR v34; // r12
  __int64 v35; // rcx
  _QWORD *v36; // rax
  __int64 v37; // rdx
  _QWORD *v38; // rcx
  ULONG_PTR v39; // rcx
  ULONG_PTR v40; // r15
  __int64 *v41; // rdx
  __int64 v42; // r8
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rdx
  int v47; // eax
  __int64 v48; // r8
  __int64 v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // rcx
  int v52; // [rsp+20h] [rbp-30h]
  char v53[16]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v54; // [rsp+90h] [rbp+40h] BYREF
  __int16 v55; // [rsp+A8h] [rbp+58h]
  __int16 v56; // [rsp+AAh] [rbp+5Ah]
  int v57; // [rsp+ACh] [rbp+5Ch]

  v3 = *(_QWORD *)(a1 + 64);
  v7 = 0;
  if ( *(_QWORD *)(v3 + 40) )
  {
    v8 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v8 = 1047424067;
    *(_QWORD *)(v8 + 8) = a2;
    *(_QWORD *)(v8 + 16) = a3;
    *(_QWORD *)(v8 + 24) = 0LL;
  }
  if ( !(unsigned __int8)USBPORT_NeoValidDeviceHandle(a1, a2, a3, 0)
    || !(unsigned __int8)USBPORT_NeoValidDeviceHandle(a1, a3, v9, 0) )
  {
    return 3221225629LL;
  }
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 728656963;
    *(_QWORD *)(v11 + 8) = a2;
    *(_QWORD *)(v11 + 16) = a3;
    *(_QWORD *)(v11 + 24) = 0LL;
  }
  if ( (*(_DWORD *)(a2 + 152) & 0x80u) != 0 )
    v12 = (const void *)(a2 + 529);
  else
    v12 = (const void *)(a2 + 132);
  if ( RtlCompareMemory((const void *)(a3 + 132), v12, 0x12uLL) != 18 )
    return 3221225473LL;
  *(_OWORD *)(a3 + 248) = *(_OWORD *)(a2 + 248);
  *(_OWORD *)(a3 + 264) = *(_OWORD *)(a2 + 264);
  USBPORT_RemoveDeviceHandle(a1, a2, 6LL, 0LL, 0);
  v13 = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a3 + 72) = v13;
  if ( *(_QWORD *)(a2 + 72) )
  {
    v14 = *(_QWORD *)(v13 + 8);
    v55 = 2304;
    v57 = 0;
    v56 = *(unsigned __int8 *)(v14 + 5);
    USBPORT_SendCommand(a3, 0, 0LL, (__int64)&v54);
    if ( (int)v54 < 0 )
      v7 = USBPORT_SetUSBDError(0LL);
    if ( *(_QWORD *)(a2 + 72) )
    {
      if ( v7 >= 0 )
      {
        v15 = (_QWORD *)(*(_QWORD *)(a3 + 72) + 16LL);
        if ( (_QWORD *)*v15 != v15 )
        {
          for ( i = (_QWORD *)*v15; i && i != v15; i = (_QWORD *)v24[1] )
          {
            v24 = i - 1;
            USBPORT_AssertSig((ULONG_PTR)(i - 1));
            if ( *((_BYTE *)v24 + 24) )
            {
              v56 = *((unsigned __int8 *)v24 + 31);
              v57 = *((unsigned __int8 *)v24 + 30);
              v55 = 2817;
              v47 = USBPORT_SendCommand(a3, 0, 0LL, (__int64)&v54);
              v48 = *(_QWORD *)(a1 + 64);
              if ( *(_QWORD *)(v48 + 40) )
              {
                v49 = *(_QWORD *)(v48 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v48 + 24)) & *(_DWORD *)(v48 + 32));
                *(_DWORD *)v49 = 843467123;
                *(_QWORD *)(v49 + 8) = v47;
                *(_QWORD *)(v49 + 16) = *((unsigned __int8 *)v24 + 31);
                *(_QWORD *)(v49 + 24) = *((unsigned __int8 *)v24 + 30);
              }
            }
          }
        }
      }
    }
  }
  if ( (*(_DWORD *)(a3 + 152) & 0x10) != 0 )
  {
    v17 = (_QWORD *)(a2 + 200);
    while ( (_QWORD *)*v17 != v17 )
    {
      v18 = *(_QWORD **)(a2 + 208);
      v19 = (_QWORD *)v18[1];
      if ( (_QWORD *)*v18 != v17 || (_QWORD *)*v19 != v18 )
        __fastfail(3u);
      *(_QWORD *)(a2 + 208) = v19;
      v20 = v18 - 2;
      *v19 = v17;
      USBPORT_AssertSig((ULONG_PTR)(v18 - 2));
      v21 = (_QWORD *)(a3 + 200);
      *((_WORD *)v20 + 4) = *(_WORD *)(a3 + 4);
      v22 = v20 + 2;
      v23 = *(_QWORD *)(a3 + 200);
      if ( *(_QWORD *)(v23 + 8) != a3 + 200 )
        __fastfail(3u);
      *v22 = v23;
      v20[3] = v21;
      *(_QWORD *)(v23 + 8) = v22;
      *v21 = v22;
      USBPORT_iShiftReferenceTt(a1, v20, a2, a3);
    }
    *(_DWORD *)(a3 + 192) = *(_DWORD *)(a2 + 192);
  }
LABEL_38:
  v30 = (_QWORD *)(a2 + 176);
  while ( (_QWORD *)*v30 != v30 )
  {
    v31 = (_QWORD *)*v30;
    v32 = 0LL;
    if ( *(_QWORD *)(a3 + 56) )
    {
      v32 = *(_QWORD *)(a3 + 56);
      USBPORT_AssertSig(v32);
    }
    v33 = *(_QWORD *)(a1 + 64);
    v34 = (ULONG_PTR)(v31 - 4);
    if ( *(_QWORD *)(v33 + 40) )
    {
      v35 = *(_QWORD *)(v33 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
      *(_DWORD *)v35 = 1162759235;
      *(_QWORD *)(v35 + 8) = v34;
      *(_QWORD *)(v35 + 16) = 0LL;
      *(_QWORD *)(v35 + 24) = 0LL;
    }
    USBPORT_AssertSig(v34);
    v36 = (_QWORD *)(v34 + 32);
    v37 = *(_QWORD *)(v34 + 32);
    v38 = *(_QWORD **)(v34 + 40);
    if ( *(_QWORD *)(v37 + 8) != v34 + 32 || (_QWORD *)*v38 != v36 )
      __fastfail(3u);
    *v38 = v37;
    *(_QWORD *)(v37 + 8) = v38;
    *v36 = 0LL;
    *(_QWORD *)(v34 + 40) = 0LL;
    v30 = (_QWORD *)(a2 + 176);
    if ( v34 != a2 + 80 )
    {
      USBPORT_AddPipeHandle(a3, v34);
      v30 = (_QWORD *)(a2 + 176);
      if ( (*(_DWORD *)(v34 + 12) & 2) == 0 )
      {
        v39 = *(_QWORD *)(v34 + 24);
        v30 = (_QWORD *)(a2 + 176);
        if ( v39 != 235802126 )
        {
          v40 = USBPORT_EndpointFromHandle(v39);
          USBPORT_AssertSig(v40);
          v41 = (__int64 *)(v3 + 992);
          *(_WORD *)(v40 + 424) = *(_WORD *)(a3 + 4);
          v42 = 2LL;
          do
          {
            v43 = *v41;
            if ( *v41 )
            {
              if ( *(unsigned __int16 *)(a2 + 4) == *(_DWORD *)(v43 + 8) )
                *(_DWORD *)(v43 + 8) = *(unsigned __int16 *)(a3 + 4);
              if ( *(unsigned __int16 *)(a2 + 4) == *(_DWORD *)(*v41 + 12) )
                *(_DWORD *)(*v41 + 12) = *(unsigned __int16 *)(a3 + 4);
            }
            ++v41;
            --v42;
          }
          while ( v42 );
          v25 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v25 + 40) )
          {
            v26 = *(_QWORD *)(v25 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
            *(_DWORD *)v26 = 827214915;
            *(_QWORD *)(v26 + 8) = v40;
            *(_QWORD *)(v26 + 16) = 0LL;
            *(_QWORD *)(v26 + 24) = 0LL;
          }
          if ( (unsigned int)USBPORT_SetGlobalEndpointState(a1, v40, 17LL) != 11 )
          {
            v50 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v50 + 40) )
            {
              v51 = *(_QWORD *)(v50 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v50 + 24)) & *(_DWORD *)(v50 + 32));
              *(_QWORD *)(v51 + 8) = v34;
              *(_QWORD *)(v51 + 24) = 0LL;
              *(_DWORD *)v51 = 844262499;
              *(_QWORD *)(v51 + 16) = v40;
            }
            if ( v32 )
              *(_WORD *)(v40 + 480) = *(_WORD *)(v32 + 8);
            if ( (*(_DWORD *)(v3 + 1320) & 0x400) != 0 )
              MPf_UsbxPokeEndpoint(v3, v40, *(_QWORD *)(v40 + 64));
            else
              MPf_PokeEndpoint(v3, v40);
            MPf_SetEndpointDataToggle(v3, v40);
            MPf_SetEndpointStatus(v3, v40);
            goto LABEL_38;
          }
          if ( v32 )
            *(_WORD *)(v40 + 480) = *(_WORD *)(v32 + 8);
          memset((void *)(v40 + 712), 0, *(unsigned int *)(v40 + 704));
          memset(*(void **)(v40 + 456), 0, *(unsigned int *)(v40 + 468));
          v27 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v27 + 40) )
          {
            v28 = *(_QWORD *)(v27 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
            *(_QWORD *)(v28 + 8) = v34;
            *(_QWORD *)(v28 + 24) = 0LL;
            *(_DWORD *)v28 = 1330801763;
            *(_QWORD *)(v28 + 16) = v40;
          }
          MPx_QueryEndpointRequirements(v3, v40, v53);
          v29 = (unsigned int)MPx_OpenEndpoint(v3, v40) == 0;
          v30 = (_QWORD *)(a2 + 176);
          if ( v29 )
          {
            USBPORT_SetGlobalEndpointState(a1, v40, 7LL);
            USBPORT_SetGlobalEndpointState(a1, v40, 4LL);
            goto LABEL_38;
          }
        }
      }
    }
  }
  USBPORT_AddPipeHandle(a2, a2 + 80);
  USBPORT_ClosePipe(a2, a1, a2 + 80);
  if ( *(_WORD *)(a2 + 4) )
  {
    USBPORT_FreeUsbAddress(a1);
    *(_WORD *)(a2 + 4) = 0;
  }
  USBPORT_ShiftBusContextDeviceHandleReference(a1, a2, a3);
  v44 = *(_QWORD *)(a2 + 64);
  if ( v44 )
  {
    LOBYTE(v52) = 0;
    USBPORT_DereferenceDeviceHandle(a1, v44, a2, 1651001427LL, v52);
  }
  v45 = *(_QWORD *)(a2 + 56);
  if ( v45 )
    USBPORT_DereferenceTt(a1, v45, a2, 1414821476LL);
  USBPORT_DeleteDeviceHandle(a1, a2, 7LL);
  return 0LL;
}
