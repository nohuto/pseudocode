/*
 * XREFs of USBPORT_SelectConfiguration @ 0x1C0007910
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_InitializeConfigurationHandle @ 0x1C00071C0 (USBPORT_InitializeConfigurationHandle.c)
 *     USBPORT_InitializeInterfaceInformation @ 0x1C0007CC4 (USBPORT_InitializeInterfaceInformation.c)
 *     USBPORT_InternalOpenInterface @ 0x1C0007E6C (USBPORT_InternalOpenInterface.c)
 *     USBPORT_SendCommand @ 0x1C000AD10 (USBPORT_SendCommand.c)
 *     USBPORT_SetUSBDError @ 0x1C000B340 (USBPORT_SetUSBDError.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C0021390 (__security_check_cookie.c)
 *     USBPORT_InternalCloseConfiguration @ 0x1C003F42C (USBPORT_InternalCloseConfiguration.c)
 */

__int64 __fastcall USBPORT_SelectConfiguration(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        ULONG_PTR a4,
        __int64 a5,
        __int64 a6,
        const GUID *a7)
{
  ULONG_PTR v8; // rcx
  _QWORD *v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int16 v13; // ax
  char *v14; // rbx
  int v15; // r13d
  int v16; // r12d
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int16 v19; // ax
  __int64 v20; // rdx
  unsigned __int8 v21; // r8
  unsigned __int8 v22; // r9
  __int64 v23; // rcx
  unsigned int v24; // esi
  _WORD *v25; // rcx
  unsigned __int64 v26; // rdx
  _QWORD *v27; // rcx
  unsigned __int16 *v28; // rbx
  int v29; // r12d
  __int64 v30; // rdx
  int v31; // eax
  __int64 v32; // r8
  signed __int32 v33; // eax
  __int64 v34; // rcx
  _QWORD *v35; // r8
  int v36; // ebx
  __int64 v37; // rdx
  __int64 v38; // rcx
  unsigned __int16 *v40; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v42; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v43[3]; // [rsp+54h] [rbp-ACh] BYREF
  LPCGUID ActivityId; // [rsp+60h] [rbp-A0h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR v46; // [rsp+80h] [rbp-80h]
  __int64 v47; // [rsp+88h] [rbp-78h]
  __int64 *v48; // [rsp+90h] [rbp-70h]
  __int64 v49; // [rsp+98h] [rbp-68h]
  unsigned __int16 **v50; // [rsp+A0h] [rbp-60h]
  __int64 v51; // [rsp+A8h] [rbp-58h]
  unsigned __int16 *v52; // [rsp+B0h] [rbp-50h]
  __int64 v53; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v54; // [rsp+C0h] [rbp-40h]
  int v55; // [rsp+C8h] [rbp-38h]
  int v56; // [rsp+CCh] [rbp-34h]
  __int16 *v57; // [rsp+D0h] [rbp-30h]
  __int64 v58; // [rsp+D8h] [rbp-28h]
  char *v59; // [rsp+E0h] [rbp-20h]
  int v60; // [rsp+E8h] [rbp-18h]
  int v61; // [rsp+ECh] [rbp-14h]
  __int64 v62; // [rsp+158h] [rbp+58h] BYREF

  v62 = a2;
  v8 = *(_QWORD *)(a1 + 64);
  v40 = a3;
  ActivityId = a7;
  v10 = 0LL;
  USBPORT_AssertSig(v8);
  v11 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 1986284364;
    *(_QWORD *)(v12 + 8) = a4;
    *(_QWORD *)(v12 + 16) = 0LL;
    *(_QWORD *)(v12 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v11 + 1576), Executive, 0, 0, 0LL);
  v13 = 0;
  v14 = (char *)*((_QWORD *)v40 + 3);
  if ( v14 )
    v13 = *((_WORD *)v14 + 1);
  v42 = v13;
  v15 = *v40;
  v16 = v13;
  if ( EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SELECT_CONFIGURATION) )
  {
    UserData.Ptr = *(_QWORD *)(a1 + 64) + 5984LL;
    v46 = a4 + 480;
    v48 = &v62;
    v50 = &v40;
    v57 = (__int16 *)&v42;
    v55 = v15;
    *(_QWORD *)&UserData.Size = 20LL;
    v47 = 48LL;
    v49 = 8LL;
    v51 = 8LL;
    v52 = v40;
    v53 = 2LL;
    v54 = v40;
    v56 = 0;
    v58 = 2LL;
    v59 = v14;
    v60 = v16;
    v61 = 0;
    EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SELECT_CONFIGURATION, ActivityId, 8u, &UserData);
  }
  if ( *(_QWORD *)(a4 + 72) )
    USBPORT_InternalCloseConfiguration(a4, a1);
  if ( !v14 )
  {
    v41 = 2304LL;
    USBPORT_SendCommand(a4, 0, 0LL, 0LL);
    goto LABEL_41;
  }
  v17 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v17 + 40) )
  {
    v18 = *(_QWORD *)(v17 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
    *(_DWORD *)v18 = 1179534198;
    *(_QWORD *)(v18 + 8) = v14;
    *(_QWORD *)(v18 + 16) = *((unsigned __int16 *)v14 + 1);
    *(_QWORD *)(v18 + 24) = 0LL;
  }
  v19 = *((_WORD *)v14 + 1);
  if ( !v19 )
  {
    v27 = v40;
    goto LABEL_35;
  }
  v20 = *(_QWORD *)(a1 + 64);
  v21 = *v14;
  v22 = v14[v19 - 1];
  if ( *(_QWORD *)(v20 + 40) )
  {
    v23 = *(_QWORD *)(v20 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
    *(_QWORD *)(v23 + 16) = v21;
    *(_QWORD *)(v23 + 24) = v22;
    *(_DWORD *)v23 = 1802454595;
    *(_QWORD *)(v23 + 8) = v14;
  }
  v24 = 0;
  v25 = v40 + 20;
  v26 = (unsigned __int64)v40 + *v40;
  if ( (unsigned __int64)(v40 + 21) < v26 )
  {
    while ( v24 < (unsigned __int8)v14[4] )
    {
      if ( *v25 < 0x18u || (v25 = (_WORD *)((char *)v25 + (unsigned __int16)*v25), (unsigned __int64)v25 > v26) )
      {
        v36 = -1073741823;
        *((_DWORD *)v40 + 1) = -1073737984;
        goto LABEL_37;
      }
      ++v24;
      if ( (unsigned __int64)(v25 + 1) >= v26 )
        break;
    }
  }
  if ( v24 != (unsigned __int8)v14[4] || !v24 )
  {
    v27 = v40;
    goto LABEL_35;
  }
  v10 = USBPORT_InitializeConfigurationHandle((__int64)v25, v26, v14);
  if ( !v10 )
  {
LABEL_41:
    v27 = v40;
    goto LABEL_35;
  }
  WORD1(v41) = (unsigned __int8)v14[5];
  LOWORD(v41) = 2304;
  HIDWORD(v41) = 0;
  USBPORT_SendCommand(a4, 0, 0LL, (__int64)v43);
  v27 = v40;
  if ( v43[0] >= 0 )
  {
    v28 = v40 + 20;
    v29 = 0;
    while ( 1 )
    {
      v43[0] = USBPORT_InitializeInterfaceInformation(v27, v28, v10);
      v27 = 0LL;
      *(_QWORD *)&v43[1] = 0LL;
      LODWORD(v30) = v43[0];
      if ( !v43[0] )
      {
        v31 = USBPORT_InternalOpenInterface(v40, a4, a1, v10, v28, &v43[1]);
        v32 = *(_QWORD *)(a1 + 64);
        LODWORD(v30) = v31;
        v43[0] = v31;
        if ( *(_QWORD *)(v32 + 40) )
        {
          v33 = _InterlockedDecrement((volatile signed __int32 *)(v32 + 24));
          v30 = v43[0];
          v34 = *(_QWORD *)(v32 + 40) + 32LL * ((unsigned int)v33 & *(_DWORD *)(v32 + 32));
          *(_DWORD *)v34 = 1195787119;
          *(_QWORD *)(v34 + 8) = v30;
          *(_QWORD *)(v34 + 16) = 0LL;
          *(_QWORD *)(v34 + 24) = a4;
        }
        v27 = *(_QWORD **)&v43[1];
      }
      v28 = (unsigned __int16 *)((char *)v28 + *v28);
      if ( v27 )
      {
        ++v27;
        v35 = (_QWORD *)v10[3];
        *v27 = v10 + 2;
        v27[1] = v35;
        if ( (_QWORD *)*v35 != v10 + 2 )
          __fastfail(3u);
        *v35 = v27;
        v10[3] = v27;
      }
      if ( (int)v30 < 0 )
        goto LABEL_41;
      if ( ++v29 >= v24 )
      {
        v27 = v40;
        break;
      }
    }
  }
LABEL_35:
  v36 = USBPORT_SetUSBDError(v27);
  if ( v36 < 0 )
  {
    if ( v10 )
    {
      USBPORT_AssertSig(a4);
      *(_QWORD *)(a4 + 72) = v10;
      USBPORT_InternalCloseConfiguration(a4, a1);
      *(_QWORD *)(a4 + 72) = 0LL;
    }
  }
  else
  {
    *((_QWORD *)v40 + 4) = v10;
    *(_QWORD *)(a4 + 72) = v10;
  }
LABEL_37:
  v37 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v37 + 40) )
  {
    v38 = *(_QWORD *)(v37 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
    *(_DWORD *)v38 = 1986284373;
    *(_QWORD *)(v38 + 8) = a4;
    *(_QWORD *)(v38 + 16) = 0LL;
    *(_QWORD *)(v38 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v37 + 1576), 16, 1, 0);
  return (unsigned int)v36;
}
