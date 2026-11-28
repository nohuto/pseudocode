/*
 * XREFs of USBPORT_CloneDevice @ 0x1C0003A48
 * Callers:
 *     USBPORTBUSIF_RestoreUsbDevice @ 0x1C0003960 (USBPORTBUSIF_RestoreUsbDevice.c)
 * Callees:
 *     USBPORT_DeleteDeviceHandle @ 0x1C0003F94 (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_ShiftBusContextDeviceHandleReference @ 0x1C00040AC (USBPORT_ShiftBusContextDeviceHandleReference.c)
 *     USBPORT_FreeUsbAddress @ 0x1C00041E0 (USBPORT_FreeUsbAddress.c)
 *     USBPORT_ClosePipe @ 0x1C000422C (USBPORT_ClosePipe.c)
 *     MPx_QueryEndpointRequirements @ 0x1C0004678 (MPx_QueryEndpointRequirements.c)
 *     USBPORT_iShiftReferenceTt @ 0x1C0004694 (USBPORT_iShiftReferenceTt.c)
 *     USBPORT_RemoveDeviceHandle @ 0x1C000473C (USBPORT_RemoveDeviceHandle.c)
 *     MPx_OpenEndpoint @ 0x1C0006778 (MPx_OpenEndpoint.c)
 *     USBPORT_AddPipeHandle @ 0x1C00090CC (USBPORT_AddPipeHandle.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000A014 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_SendCommand @ 0x1C000AD10 (USBPORT_SendCommand.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000B160 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetUSBDError @ 0x1C000B340 (USBPORT_SetUSBDError.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_SetGlobalEndpointState @ 0x1C000D660 (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_NeoValidDeviceHandle @ 0x1C001D440 (USBPORT_NeoValidDeviceHandle.c)
 *     MPf_SetEndpointStatus @ 0x1C001E88C (MPf_SetEndpointStatus.c)
 *     memset @ 0x1C00217C0 (memset.c)
 *     MPf_PokeEndpoint @ 0x1C002FF90 (MPf_PokeEndpoint.c)
 *     MPf_SetEndpointDataToggle @ 0x1C0030420 (MPf_SetEndpointDataToggle.c)
 *     MPf_UsbxPokeEndpoint @ 0x1C0030770 (MPf_UsbxPokeEndpoint.c)
 *     USBPORT_DereferenceTt @ 0x1C003B3E4 (USBPORT_DereferenceTt.c)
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
  _QWORD *v21; // rax
  __int64 v22; // rdx
  _QWORD *v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  bool v28; // zf
  _QWORD *v29; // rax
  _QWORD *v30; // r12
  ULONG_PTR v31; // rdi
  __int64 v32; // rdx
  ULONG_PTR v33; // r12
  __int64 v34; // rcx
  _QWORD *v35; // rax
  __int64 v36; // rdx
  _QWORD *v37; // rcx
  ULONG_PTR v38; // rcx
  ULONG_PTR v39; // r15
  __int64 *v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rdx
  int v46; // eax
  __int64 v47; // r8
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rcx
  int v51; // [rsp+20h] [rbp-30h]
  char v52[16]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v53; // [rsp+90h] [rbp+40h] BYREF
  __int16 v54; // [rsp+A8h] [rbp+58h]
  __int16 v55; // [rsp+AAh] [rbp+5Ah]
  int v56; // [rsp+ACh] [rbp+5Ch]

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
    v54 = 2304;
    v56 = 0;
    v55 = *(unsigned __int8 *)(v14 + 5);
    USBPORT_SendCommand(a3, 0, 0LL, (__int64)&v53);
    if ( (int)v53 < 0 )
      v7 = USBPORT_SetUSBDError(0LL);
    if ( *(_QWORD *)(a2 + 72) )
    {
      if ( v7 >= 0 )
      {
        v15 = (_QWORD *)(*(_QWORD *)(a3 + 72) + 16LL);
        if ( (_QWORD *)*v15 != v15 )
        {
          for ( i = (_QWORD *)*v15; i && i != v15; i = (_QWORD *)v23[1] )
          {
            v23 = i - 1;
            USBPORT_AssertSig((ULONG_PTR)(i - 1));
            if ( *((_BYTE *)v23 + 24) )
            {
              v55 = *((unsigned __int8 *)v23 + 31);
              v56 = *((unsigned __int8 *)v23 + 30);
              v54 = 2817;
              v46 = USBPORT_SendCommand(a3, 0, 0LL, (__int64)&v53);
              v47 = *(_QWORD *)(a1 + 64);
              if ( *(_QWORD *)(v47 + 40) )
              {
                v48 = *(_QWORD *)(v47 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32));
                *(_DWORD *)v48 = 843467123;
                *(_QWORD *)(v48 + 8) = v46;
                *(_QWORD *)(v48 + 16) = *((unsigned __int8 *)v23 + 31);
                *(_QWORD *)(v48 + 24) = *((unsigned __int8 *)v23 + 30);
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
      *((_WORD *)v20 + 4) = *(_WORD *)(a3 + 4);
      v21 = v20 + 2;
      v22 = *(_QWORD *)(a3 + 200);
      v20[2] = v22;
      v20[3] = a3 + 200;
      if ( *(_QWORD *)(v22 + 8) != a3 + 200 )
        __fastfail(3u);
      *(_QWORD *)(v22 + 8) = v21;
      *(_QWORD *)(a3 + 200) = v21;
      USBPORT_iShiftReferenceTt(a1, v20, a2, a3);
    }
    *(_DWORD *)(a3 + 192) = *(_DWORD *)(a2 + 192);
  }
LABEL_38:
  v29 = (_QWORD *)(a2 + 176);
  while ( (_QWORD *)*v29 != v29 )
  {
    v30 = (_QWORD *)*v29;
    v31 = 0LL;
    if ( *(_QWORD *)(a3 + 56) )
    {
      v31 = *(_QWORD *)(a3 + 56);
      USBPORT_AssertSig(v31);
    }
    v32 = *(_QWORD *)(a1 + 64);
    v33 = (ULONG_PTR)(v30 - 4);
    if ( *(_QWORD *)(v32 + 40) )
    {
      v34 = *(_QWORD *)(v32 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
      *(_DWORD *)v34 = 1162759235;
      *(_QWORD *)(v34 + 8) = v33;
      *(_QWORD *)(v34 + 16) = 0LL;
      *(_QWORD *)(v34 + 24) = 0LL;
    }
    USBPORT_AssertSig(v33);
    v35 = (_QWORD *)(v33 + 32);
    v36 = *(_QWORD *)(v33 + 32);
    v37 = *(_QWORD **)(v33 + 40);
    if ( *(_QWORD *)(v36 + 8) != v33 + 32 || (_QWORD *)*v37 != v35 )
      __fastfail(3u);
    *v37 = v36;
    *(_QWORD *)(v36 + 8) = v37;
    *v35 = 0LL;
    *(_QWORD *)(v33 + 40) = 0LL;
    v29 = (_QWORD *)(a2 + 176);
    if ( v33 != a2 + 80 )
    {
      USBPORT_AddPipeHandle(a3, v33);
      v29 = (_QWORD *)(a2 + 176);
      if ( (*(_DWORD *)(v33 + 12) & 2) == 0 )
      {
        v38 = *(_QWORD *)(v33 + 24);
        v29 = (_QWORD *)(a2 + 176);
        if ( v38 != 235802126 )
        {
          v39 = USBPORT_EndpointFromHandle(v38);
          USBPORT_AssertSig(v39);
          v40 = (__int64 *)(v3 + 992);
          *(_WORD *)(v39 + 424) = *(_WORD *)(a3 + 4);
          v41 = 2LL;
          do
          {
            v42 = *v40;
            if ( *v40 )
            {
              if ( *(unsigned __int16 *)(a2 + 4) == *(_DWORD *)(v42 + 8) )
                *(_DWORD *)(v42 + 8) = *(unsigned __int16 *)(a3 + 4);
              if ( *(unsigned __int16 *)(a2 + 4) == *(_DWORD *)(*v40 + 12) )
                *(_DWORD *)(*v40 + 12) = *(unsigned __int16 *)(a3 + 4);
            }
            ++v40;
            --v41;
          }
          while ( v41 );
          v24 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v24 + 40) )
          {
            v25 = *(_QWORD *)(v24 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
            *(_DWORD *)v25 = 827214915;
            *(_QWORD *)(v25 + 8) = v39;
            *(_QWORD *)(v25 + 16) = 0LL;
            *(_QWORD *)(v25 + 24) = 0LL;
          }
          if ( (unsigned int)USBPORT_SetGlobalEndpointState(a1, v39, 17LL) != 11 )
          {
            v49 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v49 + 40) )
            {
              v50 = *(_QWORD *)(v49 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v49 + 24)) & *(_DWORD *)(v49 + 32));
              *(_QWORD *)(v50 + 8) = v33;
              *(_QWORD *)(v50 + 24) = 0LL;
              *(_DWORD *)v50 = 844262499;
              *(_QWORD *)(v50 + 16) = v39;
            }
            if ( v31 )
              *(_WORD *)(v39 + 480) = *(_WORD *)(v31 + 8);
            if ( (*(_DWORD *)(v3 + 1320) & 0x400) != 0 )
              MPf_UsbxPokeEndpoint(v3, v39, *(_QWORD *)(v39 + 64));
            else
              MPf_PokeEndpoint(v3, v39);
            MPf_SetEndpointDataToggle(v3, v39);
            MPf_SetEndpointStatus(v3, v39);
            goto LABEL_38;
          }
          if ( v31 )
            *(_WORD *)(v39 + 480) = *(_WORD *)(v31 + 8);
          memset((void *)(v39 + 712), 0, *(unsigned int *)(v39 + 704));
          memset(*(void **)(v39 + 456), 0, *(unsigned int *)(v39 + 468));
          v26 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v26 + 40) )
          {
            v27 = *(_QWORD *)(v26 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
            *(_QWORD *)(v27 + 8) = v33;
            *(_QWORD *)(v27 + 24) = 0LL;
            *(_DWORD *)v27 = 1330801763;
            *(_QWORD *)(v27 + 16) = v39;
          }
          MPx_QueryEndpointRequirements(v3, v39, v52);
          v28 = (unsigned int)MPx_OpenEndpoint(v3, v39) == 0;
          v29 = (_QWORD *)(a2 + 176);
          if ( v28 )
          {
            USBPORT_SetGlobalEndpointState(a1, v39, 7LL);
            USBPORT_SetGlobalEndpointState(a1, v39, 4LL);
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
  v43 = *(_QWORD *)(a2 + 64);
  if ( v43 )
  {
    LOBYTE(v51) = 0;
    USBPORT_DereferenceDeviceHandle(a1, v43, a2, 1651001427LL, v51);
  }
  v44 = *(_QWORD *)(a2 + 56);
  if ( v44 )
    USBPORT_DereferenceTt(a1, v44, a2, 1414821476LL);
  USBPORT_DeleteDeviceHandle(a1, a2, 7LL);
  return 0LL;
}
