/*
 * XREFs of RootHub_StaticPdoSetup @ 0x1C0002B04
 * Callers:
 *     _UcxRootHubCreate @ 0x1C0003C90 (_UcxRootHubCreate.c)
 * Callees:
 *     RtlUnicodeStringPrintf @ 0x1C0001000 (RtlUnicodeStringPrintf.c)
 *     WPP_RECORDER_SF_ @ 0x1C0001268 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C000231C (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000270C (WPP_RECORDER_SF_qd.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x1C0006094 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     __security_check_cookie @ 0x1C0019EF0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A340 (memset.c)
 */

__int64 __fastcall RootHub_StaticPdoSetup(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // si
  __int64 v6; // r14
  __int64 v7; // rdi
  __int64 v8; // rdx
  unsigned int v9; // ebx
  int InterfaceAdd; // eax
  unsigned __int16 v11; // r9
  _UNICODE_STRING *p_DestinationString; // r8
  unsigned __int16 *Buffer; // rax
  __int64 v14; // r9
  __int64 v15; // r9
  __int64 v16; // r9
  unsigned int v17; // edi
  NTSTATUS v18; // eax
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // r9
  __int64 v22; // r9
  int v23; // ecx
  __int64 v24; // rdx
  int *v25; // r8
  int v26; // eax
  __int64 v27; // r9
  _DWORD *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rbx
  int v31; // eax
  KIRQL v32; // al
  unsigned __int16 v33; // r9
  __int64 v35; // [rsp+28h] [rbp-D8h]
  __int64 v36; // [rsp+30h] [rbp-D0h]
  char v37[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING v41; // [rsp+68h] [rbp-98h] BYREF
  int v42; // [rsp+78h] [rbp-88h] BYREF
  _OWORD *v43; // [rsp+80h] [rbp-80h]
  _UNICODE_STRING v44; // [rsp+88h] [rbp-78h] BYREF
  int v45; // [rsp+98h] [rbp-68h] BYREF
  int *v46; // [rsp+A0h] [rbp-60h]
  _BYTE v47[8]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v48[8]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v49[12]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v50[8]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v51[18]; // [rsp+190h] [rbp+90h] BYREF
  GUID v52; // [rsp+220h] [rbp+120h] BYREF
  __int64 v53; // [rsp+230h] [rbp+130h]
  int v54; // [rsp+238h] [rbp+138h] BYREF
  __int16 v55; // [rsp+23Ch] [rbp+13Ch]
  _OWORD v56[2]; // [rsp+240h] [rbp+140h] BYREF
  char v57; // [rsp+260h] [rbp+160h] BYREF
  char v58; // [rsp+320h] [rbp+220h] BYREF
  char v59; // [rsp+480h] [rbp+380h] BYREF

  v54 = *(_DWORD *)L"0";
  v4 = 1;
  v55 = 0;
  v46 = &v54;
  v39 = 0LL;
  v43 = v56;
  v41.Buffer = (unsigned __int16 *)&v58;
  DestinationString.Buffer = (unsigned __int16 *)&v59;
  v44.Buffer = (unsigned __int16 *)&v57;
  v38 = 0LL;
  v45 = 393220;
  v56[0] = *(_OWORD *)L"USB\\ROOT_HUB30";
  v42 = 2097182;
  v56[1] = *(_OWORD *)L"_HUB30";
  *(_DWORD *)&v41.Length = 22544384;
  *(_DWORD *)&DestinationString.Length = 22544384;
  *(_DWORD *)&v44.Length = 12582912;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a3,
         off_1C001E018);
  v7 = *(_QWORD *)(v6 + 176);
  v52 = GUID_BUS_TYPE_USB;
  v53 = 15LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *))(WdfFunctions_01015 + 680))(WdfDriverGlobals, a2, &v52);
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1680))(WdfDriverGlobals, a2);
  v39 = v8;
  if ( !v8 )
  {
    v9 = -1073741670;
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      0xBu,
      (__int64)&WPP_16e80cca3d0e2cd3a00bf5ecbfc7a8fe_Traceguids);
LABEL_53:
    if ( v39 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 432))(WdfDriverGlobals);
    if ( v38 && v4 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    goto LABEL_58;
  }
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, int *))(WdfFunctions_01015 + 1704))(
                   WdfDriverGlobals,
                   v8,
                   &v45);
  v9 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v11 = 12;
LABEL_5:
    LODWORD(v35) = InterfaceAdd;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      v11,
      (__int64)&WPP_16e80cca3d0e2cd3a00bf5ecbfc7a8fe_Traceguids,
      v35);
    goto LABEL_53;
  }
  if ( *(_DWORD *)(v7 + 120) == 1 )
  {
    RtlUnicodeStringPrintf(
      &v41,
      L"USB\\ROOT_HUB30&VID%04X&PID%04X&REV%04X#USB\\ROOT_HUB30&VID%04X&PID%04X#USB\\ROOT_HUB30#");
    p_DestinationString = &v41;
    v41.Buffer[38] = 0;
    v41.Buffer[69] = 0;
    Buffer = v41.Buffer;
    goto LABEL_11;
  }
  if ( *(_DWORD *)(v7 + 120) == 2 )
  {
    v36 = v7 + 153;
    v35 = v7 + 148;
    RtlUnicodeStringPrintf(
      &DestinationString,
      L"USB\\ROOT_HUB30&VID%S&PID%S&REV%S#USB\\ROOT_HUB30&VID%S&PID%S#USB\\ROOT_HUB30#");
    p_DestinationString = &DestinationString;
    DestinationString.Buffer[38] = 0;
    DestinationString.Buffer[69] = 0;
    Buffer = DestinationString.Buffer;
LABEL_11:
    Buffer[84] = 0;
    goto LABEL_12;
  }
  p_DestinationString = (_UNICODE_STRING *)&v42;
LABEL_12:
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 1712))(
                   WdfDriverGlobals,
                   v39,
                   p_DestinationString);
  v9 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v11 = 13;
    goto LABEL_5;
  }
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, int *))(WdfFunctions_01015 + 1696))(
                   WdfDriverGlobals,
                   v39,
                   &v42);
  v9 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v11 = 14;
    goto LABEL_5;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3136))(WdfDriverGlobals, v39);
  LOBYTE(v14) = 15;
  LODWORD(v35) = 0;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(PVOID, PIRP), __int64, _QWORD, __int64))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v39,
                   RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback,
                   v14,
                   0LL,
                   v35);
  v9 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v11 = 15;
    goto LABEL_5;
  }
  v37[0] = 8;
  LOBYTE(v15) = 27;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, char *, int))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v39,
                   RootHub_Pdo_EvtQueryInterfaceIrpPreprocessCallback,
                   v15,
                   v37,
                   1);
  v9 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v11 = 16;
    goto LABEL_5;
  }
  v37[0] = 2;
  LOBYTE(v16) = 22;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, char *, int))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v39,
                   RootHub_Pdo_EvtSetPowerIrpPreprocessCallback,
                   v16,
                   v37,
                   1);
  v9 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v11 = 17;
    goto LABEL_5;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 576))(
    WdfDriverGlobals,
    v39,
    v6 + 120);
  memset(v48, 0, 0x38uLL);
  LODWORD(v48[0]) = 56;
  v48[3] = 0x100000001LL;
  v48[6] = off_1C001E228;
  memset(v51, 0, sizeof(v51));
  v51[5] = RootHub_Pdo_EvtPrepareHardware;
  v51[6] = RootHub_Pdo_EvtReleaseHardware;
  v51[1] = RootHub_Pdo_EvtD0Entry;
  v51[3] = RootHub_Pdo_EvtD0Exit;
  LODWORD(v51[0]) = 144;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 440))(
    WdfDriverGlobals,
    v39,
    v51);
  memset(v50, 0, sizeof(v50));
  v50[5] = RootHub_Pdo_EvtDeviceEnableWakeAtBus;
  v50[6] = guard_check_icall_nop;
  LODWORD(v50[0]) = 64;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1688))(
    WdfDriverGlobals,
    v39,
    v50);
  v17 = 0;
  do
  {
    v18 = RtlUnicodeStringPrintf(&v44, L"\\Device\\USBPDO-%d", v17);
    v9 = v18;
    if ( v18 < 0 )
    {
      v33 = 18;
      goto LABEL_52;
    }
    v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 536))(
            WdfDriverGlobals,
            v39,
            &v44);
    v9 = v18;
    if ( v18 < 0 )
    {
      v33 = 19;
      goto LABEL_52;
    }
    v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const UNICODE_STRING *))(WdfFunctions_01015 + 544))(
            WdfDriverGlobals,
            v39,
            &SDDL_DEVOBJ_SYS_ALL_ADM_RWX_WORLD_RW_RES_R);
    v9 = v18;
    if ( v18 < 0 )
    {
      v33 = 20;
LABEL_52:
      LODWORD(v36) = v18;
      LODWORD(v35) = v17;
      WPP_RECORDER_SF_dd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        3u,
        v33,
        (__int64)&WPP_16e80cca3d0e2cd3a00bf5ecbfc7a8fe_Traceguids,
        v35,
        v36);
      goto LABEL_53;
    }
    InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _QWORD *, __int64 *))(WdfFunctions_01015
                                                                                                  + 600))(
                     WdfDriverGlobals,
                     &v39,
                     v48,
                     &v38);
    ++v17;
    v9 = InterfaceAdd;
  }
  while ( InterfaceAdd == -1073741771 );
  if ( InterfaceAdd < 0 )
  {
    v11 = 21;
    goto LABEL_5;
  }
  memset(v49, 0, sizeof(v49));
  LODWORD(v49[10]) = -1;
  v49[5] = RootHub_EvtIoDeviceControl;
  v49[0] = 0x200000060LL;
  LODWORD(v49[1]) = 2;
  BYTE5(v49[1]) = 1;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD, _BYTE *))(WdfFunctions_01015 + 1216))(
                   WdfDriverGlobals,
                   v38,
                   v49,
                   0LL,
                   v47);
  v9 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v11 = 22;
    goto LABEL_5;
  }
  LOBYTE(v19) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v38,
    1LL,
    v19);
  LOBYTE(v20) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v38,
    2LL,
    v20);
  LOBYTE(v21) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v38,
    3LL,
    v21);
  LOBYTE(v22) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v38,
    4LL,
    v22);
  memset((void *)(v6 + 216), 0, 0x30uLL);
  *(_DWORD *)(v6 + 260) = -1;
  *(_DWORD *)(v6 + 216) = 48;
  *(_DWORD *)(v6 + 220) = 2;
  *(_QWORD *)(v6 + 224) = 2LL;
  *(_QWORD *)(v6 + 232) = 2LL;
  *(_DWORD *)(v6 + 240) = 2;
  *(_DWORD *)(v6 + 244) = 2;
  *(_DWORD *)(v6 + 248) = 2;
  *(_QWORD *)(v6 + 252) = 2LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 664))(
    WdfDriverGlobals,
    v38,
    v6 + 216);
  memset((void *)(v6 + 264), 0, 0x50uLL);
  *(_QWORD *)(v6 + 264) = 80LL;
  v23 = 2;
  *(_QWORD *)(v6 + 292) = 0x500000005LL;
  *(_QWORD *)(v6 + 300) = 0x500000005LL;
  *(_QWORD *)(v6 + 308) = 0x500000005LL;
  *(_DWORD *)(v6 + 316) = 5;
  *(_DWORD *)(v6 + 328) = -1;
  *(_DWORD *)(v6 + 332) = -1;
  *(_DWORD *)(v6 + 336) = -1;
  *(_DWORD *)(v6 + 324) = 7;
  *(_DWORD *)(v6 + 340) = 5;
  *(_DWORD *)(v6 + 320) = 3;
  *(_QWORD *)(v6 + 276) = 1LL;
  *(_QWORD *)(v6 + 284) = 1LL;
  *(_DWORD *)(v6 + 272) = 1;
  v24 = *(_QWORD *)(v6 + 176) + 264LL;
  v25 = (int *)(*(_QWORD *)(v6 + 176) + 308LL);
  v26 = *v25;
  if ( !*v25 )
    v26 = 1;
  *(_DWORD *)(v6 + 324) = v26;
  v27 = v26;
  v28 = (_DWORD *)(v6 + 300);
  v29 = v24 - (v6 + 264);
  do
  {
    if ( v23 <= *v25 && *(_DWORD *)((char *)v28 + v29 - 12) )
    {
      *v28 = 3;
      if ( v27 == 6 )
        *(_DWORD *)(v6 + 324) = v23;
    }
    else
    {
      *v28 = 4;
    }
    ++v23;
    ++v28;
  }
  while ( v23 <= 5 );
  if ( *(_DWORD *)(v6 + 308) == 3 && *(_DWORD *)(v6 + 312) != 3 )
  {
    *(_DWORD *)(v6 + 312) = 3;
    *(_DWORD *)(v6 + 324) = 5;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 672))(
    WdfDriverGlobals,
    v38,
    v6 + 264);
  v30 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v38,
          off_1C001E228);
  *(_DWORD *)v30 = 1868845138;
  *(_QWORD *)(v30 + 8) = v6;
  *(_QWORD *)(v30 + 16) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                            WdfDriverGlobals,
                            a1,
                            off_1C001E138);
  *(_DWORD *)(*(_QWORD *)(v30 + 8) + 396LL) = 0;
  v31 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD))(WdfFunctions_01015 + 616))(
          WdfDriverGlobals,
          v38,
          &GUID_DEVINTERFACE_USB_HUB,
          0LL);
  v9 = v31;
  if ( v31 < 0 )
  {
    LODWORD(v36) = v31;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      0x17u,
      (__int64)&WPP_16e80cca3d0e2cd3a00bf5ecbfc7a8fe_Traceguids,
      v38,
      v36);
    goto LABEL_53;
  }
  v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 344));
  *(_QWORD *)(v6 + 352) = v38;
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 344), v32);
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 1064))(
                   WdfDriverGlobals,
                   a2,
                   v38);
  v9 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v11 = 24;
    goto LABEL_5;
  }
  v4 = 0;
  InterfaceAdd = RootHub_Pdo_QueryInterfaceAdd(v38);
  v9 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v11 = 25;
    goto LABEL_5;
  }
LABEL_58:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v35) = v9;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      3u,
      0x1Au,
      (__int64)&WPP_16e80cca3d0e2cd3a00bf5ecbfc7a8fe_Traceguids,
      v35);
  }
  return v9;
}
