/*
 * XREFs of USBPORT_SelectConfiguration @ 0x1C0019910
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     USBPORT_SendCommand @ 0x1C0018D00 (USBPORT_SendCommand.c)
 *     USBPORT_SetUSBDError @ 0x1C0019320 (USBPORT_SetUSBDError.c)
 *     USBPORT_InternalOpenInterface @ 0x1C0019CC4 (USBPORT_InternalOpenInterface.c)
 *     USBPORT_InitializeInterfaceInformation @ 0x1C001A194 (USBPORT_InitializeInterfaceInformation.c)
 *     USBPORT_InitializeConfigurationHandle @ 0x1C001A338 (USBPORT_InitializeConfigurationHandle.c)
 *     __security_check_cookie @ 0x1C00225B0 (__security_check_cookie.c)
 *     USBPORT_InternalCloseConfiguration @ 0x1C003F180 (USBPORT_InternalCloseConfiguration.c)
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
  int *v8; // rcx
  __int64 v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int16 v13; // ax
  char *v14; // rbx
  int v15; // r13d
  int v16; // r12d
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int16 v20; // ax
  __int64 v21; // rdx
  unsigned __int8 v22; // r8
  __int64 v23; // rcx
  unsigned int v24; // esi
  _WORD *v25; // rcx
  unsigned __int64 v26; // rdx
  __int16 v27; // ax
  _QWORD *v28; // rcx
  unsigned __int16 *v29; // rbx
  int v30; // r12d
  __int64 v31; // rdx
  int v32; // eax
  __int64 v33; // r8
  signed __int32 v34; // eax
  __int64 v35; // rcx
  _QWORD *v36; // r8
  int v37; // ebx
  __int64 v38; // rdx
  __int64 v39; // rcx
  unsigned __int16 *v41; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v42; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v45; // [rsp+60h] [rbp-A0h] BYREF
  LPCGUID ActivityId; // [rsp+68h] [rbp-98h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR v48; // [rsp+80h] [rbp-80h]
  __int64 v49; // [rsp+88h] [rbp-78h]
  __int64 *v50; // [rsp+90h] [rbp-70h]
  __int64 v51; // [rsp+98h] [rbp-68h]
  unsigned __int16 **v52; // [rsp+A0h] [rbp-60h]
  __int64 v53; // [rsp+A8h] [rbp-58h]
  unsigned __int16 *v54; // [rsp+B0h] [rbp-50h]
  __int64 v55; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v56; // [rsp+C0h] [rbp-40h]
  int v57; // [rsp+C8h] [rbp-38h]
  int v58; // [rsp+CCh] [rbp-34h]
  __int16 *v59; // [rsp+D0h] [rbp-30h]
  __int64 v60; // [rsp+D8h] [rbp-28h]
  char *v61; // [rsp+E0h] [rbp-20h]
  int v62; // [rsp+E8h] [rbp-18h]
  int v63; // [rsp+ECh] [rbp-14h]
  __int64 v64; // [rsp+158h] [rbp+58h] BYREF

  v64 = a2;
  v8 = *(int **)(a1 + 64);
  v41 = a3;
  ActivityId = a7;
  v10 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v8, *v8, 0x4F444648u);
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
  v14 = (char *)*((_QWORD *)v41 + 3);
  if ( v14 )
    v13 = *((_WORD *)v14 + 1);
  v42 = v13;
  v15 = *v41;
  v16 = v13;
  if ( EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SELECT_CONFIGURATION) )
  {
    UserData.Ptr = *(_QWORD *)(a1 + 64) + 5984LL;
    v48 = a4 + 480;
    v50 = &v64;
    v52 = &v41;
    v59 = (__int16 *)&v42;
    v57 = v15;
    *(_QWORD *)&UserData.Size = 20LL;
    v49 = 48LL;
    v51 = 8LL;
    v53 = 8LL;
    v54 = v41;
    v55 = 2LL;
    v56 = v41;
    v58 = 0;
    v60 = 2LL;
    v61 = v14;
    v62 = v16;
    v63 = 0;
    EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SELECT_CONFIGURATION, ActivityId, 8u, &UserData);
  }
  if ( *(_QWORD *)(a4 + 72) )
    USBPORT_InternalCloseConfiguration(a4, a1);
  if ( !v14 )
  {
    v43 = 2304LL;
    USBPORT_SendCommand(a4, a1, (unsigned __int8 *)&v43, 0LL, 0, 0LL, 0LL);
    LODWORD(v31) = 0;
LABEL_43:
    v28 = v41;
    goto LABEL_36;
  }
  v18 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v18 + 40) )
  {
    v19 = *(_QWORD *)(v18 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
    *(_DWORD *)v19 = 1179534198;
    *(_QWORD *)(v19 + 8) = v14;
    *(_QWORD *)(v19 + 16) = *((unsigned __int16 *)v14 + 1);
    *(_QWORD *)(v19 + 24) = 0LL;
  }
  v20 = *((_WORD *)v14 + 1);
  if ( !v20 )
  {
    v28 = v41;
LABEL_49:
    LODWORD(v31) = -1073737984;
    goto LABEL_36;
  }
  v21 = *(_QWORD *)(a1 + 64);
  v22 = *v14;
  LOBYTE(v17) = v14[v20 - 1];
  if ( *(_QWORD *)(v21 + 40) )
  {
    v23 = *(_QWORD *)(v21 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
    *(_QWORD *)(v23 + 16) = v22;
    *(_QWORD *)(v23 + 24) = (unsigned __int8)v17;
    *(_DWORD *)v23 = 1802454595;
    *(_QWORD *)(v23 + 8) = v14;
  }
  v24 = 0;
  v25 = v41 + 20;
  v26 = (unsigned __int64)v41 + *v41;
  if ( (unsigned __int64)(v41 + 21) < v26 )
  {
    v17 = (unsigned __int8)v14[4];
    while ( v24 < (unsigned int)v17 )
    {
      if ( *v25 < 0x18u || (v25 = (_WORD *)((char *)v25 + (unsigned __int16)*v25), (unsigned __int64)v25 > v26) )
      {
        v37 = -1073741823;
        *((_DWORD *)v41 + 1) = -1073737984;
        goto LABEL_38;
      }
      ++v24;
      if ( (unsigned __int64)(v25 + 1) >= v26 )
        break;
    }
  }
  if ( v24 != (unsigned __int8)v14[4] || !v24 )
  {
    v28 = v41;
    goto LABEL_49;
  }
  v10 = USBPORT_InitializeConfigurationHandle(v25, v26, v14, v17);
  if ( !v10 )
  {
    LODWORD(v31) = -1073737728;
    goto LABEL_43;
  }
  v27 = (unsigned __int8)v14[5];
  HIDWORD(v43) = 0;
  WORD1(v43) = v27;
  LOWORD(v43) = 2304;
  USBPORT_SendCommand(a4, a1, (unsigned __int8 *)&v43, 0LL, 0, 0LL, &v44);
  v28 = v41;
  if ( (int)v44 >= 0 )
  {
    v29 = v41 + 20;
    v30 = 0;
    while ( 1 )
    {
      LODWORD(v44) = USBPORT_InitializeInterfaceInformation(v28, v29, v10);
      v28 = 0LL;
      v45 = 0LL;
      LODWORD(v31) = v44;
      if ( !(_DWORD)v44 )
      {
        v32 = USBPORT_InternalOpenInterface(v41, a4, a1, v10, v29, &v45);
        v33 = *(_QWORD *)(a1 + 64);
        LODWORD(v31) = v32;
        LODWORD(v44) = v32;
        if ( *(_QWORD *)(v33 + 40) )
        {
          v34 = _InterlockedDecrement((volatile signed __int32 *)(v33 + 24));
          v31 = (int)v44;
          v35 = *(_QWORD *)(v33 + 40) + 32LL * ((unsigned int)v34 & *(_DWORD *)(v33 + 32));
          *(_DWORD *)v35 = 1195787119;
          *(_QWORD *)(v35 + 8) = v31;
          *(_QWORD *)(v35 + 16) = 0LL;
          *(_QWORD *)(v35 + 24) = a4;
        }
        v28 = v45;
      }
      v29 = (unsigned __int16 *)((char *)v29 + *v29);
      if ( v28 )
      {
        ++v28;
        v36 = *(_QWORD **)(v10 + 24);
        if ( *v36 != v10 + 16 )
          __fastfail(3u);
        *v28 = v10 + 16;
        v28[1] = v36;
        *v36 = v28;
        *(_QWORD *)(v10 + 24) = v28;
      }
      if ( (int)v31 < 0 )
        goto LABEL_43;
      if ( ++v30 >= v24 )
      {
        v28 = v41;
        LODWORD(v31) = 0;
        goto LABEL_36;
      }
    }
  }
  LODWORD(v31) = -1073733632;
LABEL_36:
  v37 = USBPORT_SetUSBDError((__int64)v28, v31);
  if ( v37 < 0 )
  {
    if ( v10 )
    {
      USBPORT_AssertSig(a4, *(_DWORD *)a4, 0x48766544u);
      *(_QWORD *)(a4 + 72) = v10;
      USBPORT_InternalCloseConfiguration(a4, a1);
      *(_QWORD *)(a4 + 72) = 0LL;
    }
  }
  else
  {
    *((_QWORD *)v41 + 4) = v10;
    *(_QWORD *)(a4 + 72) = v10;
  }
LABEL_38:
  v38 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v38 + 40) )
  {
    v39 = *(_QWORD *)(v38 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
    *(_DWORD *)v39 = 1986284373;
    *(_QWORD *)(v39 + 8) = a4;
    *(_QWORD *)(v39 + 16) = 0LL;
    *(_QWORD *)(v39 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v38 + 1576), 16, 1, 0);
  return (unsigned int)v37;
}
