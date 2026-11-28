/*
 * XREFs of RootHub_StaticPdoSetup @ 0x1C0002A84
 * Callers:
 *     _UcxRootHubCreate @ 0x1C0003C10 (_UcxRootHubCreate.c)
 * Callees:
 *     RtlUnicodeStringPrintf @ 0x1C0001000 (RtlUnicodeStringPrintf.c)
 *     WPP_RECORDER_SF_ @ 0x1C0001268 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C000229C (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000268C (WPP_RECORDER_SF_qd.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x1C0005F24 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     __security_check_cookie @ 0x1C001A200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A9C0 (memset.c)
 */

__int64 __fastcall RootHub_StaticPdoSetup(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // si
  __int64 (__fastcall *v6)(PWDF_DRIVER_GLOBALS, __int64, void *); // rax
  __int64 v7; // r14
  __int64 v8; // rdi
  __int64 v9; // rdx
  unsigned int v10; // ebx
  int InterfaceAdd; // eax
  unsigned __int16 v12; // r9
  _UNICODE_STRING *p_DestinationString; // r8
  unsigned __int16 *Buffer; // rax
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // r9
  unsigned int v18; // edi
  NTSTATUS v19; // eax
  __int64 v20; // r9
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // r9
  __int64 v24; // rax
  PWDF_DRIVER_GLOBALS v25; // rcx
  int v26; // ecx
  __int64 v27; // rdx
  int *v28; // r8
  int v29; // eax
  __int64 v30; // r9
  _DWORD *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rbx
  __int64 v36; // rax
  PWDF_DRIVER_GLOBALS v37; // rcx
  int v38; // eax
  KIRQL v39; // al
  unsigned __int16 v40; // r9
  __int64 v42; // [rsp+28h] [rbp-D8h]
  __int64 v43; // [rsp+30h] [rbp-D0h]
  char v44[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v45; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v46; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING v48; // [rsp+68h] [rbp-98h] BYREF
  int v49; // [rsp+78h] [rbp-88h] BYREF
  _OWORD *v50; // [rsp+80h] [rbp-80h]
  _UNICODE_STRING v51; // [rsp+88h] [rbp-78h] BYREF
  int v52; // [rsp+98h] [rbp-68h] BYREF
  int *v53; // [rsp+A0h] [rbp-60h]
  _BYTE v54[8]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v55[8]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v56[12]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v57[8]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v58[18]; // [rsp+190h] [rbp+90h] BYREF
  GUID v59; // [rsp+220h] [rbp+120h] BYREF
  __int64 v60; // [rsp+230h] [rbp+130h]
  int v61; // [rsp+238h] [rbp+138h] BYREF
  __int16 v62; // [rsp+23Ch] [rbp+13Ch]
  _OWORD v63[2]; // [rsp+240h] [rbp+140h] BYREF
  char v64; // [rsp+260h] [rbp+160h] BYREF
  char v65; // [rsp+320h] [rbp+220h] BYREF
  char v66; // [rsp+480h] [rbp+380h] BYREF

  v61 = *(_DWORD *)L"0";
  v4 = 1;
  v62 = 0;
  v53 = &v61;
  v46 = 0LL;
  v50 = v63;
  v48.Buffer = (unsigned __int16 *)&v65;
  DestinationString.Buffer = (unsigned __int16 *)&v66;
  v51.Buffer = (unsigned __int16 *)&v64;
  v45 = 0LL;
  v52 = 393220;
  v63[0] = *(_OWORD *)L"USB\\ROOT_HUB30";
  v6 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616);
  v63[1] = *(_OWORD *)L"_HUB30";
  v49 = 2097182;
  *(_DWORD *)&v48.Length = 22544384;
  *(_DWORD *)&DestinationString.Length = 22544384;
  *(_DWORD *)&v51.Length = 12582912;
  v7 = v6(WdfDriverGlobals, a3, off_1C001F048);
  v8 = *(_QWORD *)(v7 + 176);
  v59 = GUID_BUS_TYPE_USB;
  v60 = 15LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *))(WdfFunctions_01015 + 680))(WdfDriverGlobals, a2, &v59);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1680))(WdfDriverGlobals, a2);
  v46 = v9;
  if ( !v9 )
  {
    v10 = -1073741670;
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      0xBu,
      (__int64)&WPP_8094c23ef757c1e7243f729142851715_Traceguids);
LABEL_53:
    if ( v46 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 432))(WdfDriverGlobals);
    if ( v45 && v4 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    goto LABEL_58;
  }
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, int *))(WdfFunctions_01015 + 1704))(
                   WdfDriverGlobals,
                   v9,
                   &v52);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v12 = 12;
LABEL_5:
    LODWORD(v42) = InterfaceAdd;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      v12,
      (__int64)&WPP_8094c23ef757c1e7243f729142851715_Traceguids,
      v42);
    goto LABEL_53;
  }
  if ( *(_DWORD *)(v8 + 120) == 1 )
  {
    RtlUnicodeStringPrintf(
      &v48,
      L"USB\\ROOT_HUB30&VID%04X&PID%04X&REV%04X#USB\\ROOT_HUB30&VID%04X&PID%04X#USB\\ROOT_HUB30#");
    p_DestinationString = &v48;
    v48.Buffer[38] = 0;
    v48.Buffer[69] = 0;
    Buffer = v48.Buffer;
    goto LABEL_11;
  }
  if ( *(_DWORD *)(v8 + 120) == 2 )
  {
    v43 = v8 + 153;
    v42 = v8 + 148;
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
  p_DestinationString = (_UNICODE_STRING *)&v49;
LABEL_12:
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 1712))(
                   WdfDriverGlobals,
                   v46,
                   p_DestinationString);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v12 = 13;
    goto LABEL_5;
  }
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, int *))(WdfFunctions_01015 + 1696))(
                   WdfDriverGlobals,
                   v46,
                   &v49);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v12 = 14;
    goto LABEL_5;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3136))(WdfDriverGlobals, v46);
  LOBYTE(v15) = 15;
  LODWORD(v42) = 0;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(PVOID, PIRP), __int64, _QWORD, __int64))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v46,
                   RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback,
                   v15,
                   0LL,
                   v42);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v12 = 15;
    goto LABEL_5;
  }
  v44[0] = 8;
  LOBYTE(v16) = 27;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, char *, int))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v46,
                   RootHub_Pdo_EvtQueryInterfaceIrpPreprocessCallback,
                   v16,
                   v44,
                   1);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v12 = 16;
    goto LABEL_5;
  }
  v44[0] = 2;
  LOBYTE(v17) = 22;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, char *, int))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v46,
                   RootHub_Pdo_EvtSetPowerIrpPreprocessCallback,
                   v17,
                   v44,
                   1);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v12 = 17;
    goto LABEL_5;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 576))(
    WdfDriverGlobals,
    v46,
    v7 + 120);
  memset(v55, 0, 0x38uLL);
  LODWORD(v55[0]) = 56;
  v55[3] = 0x100000001LL;
  v55[6] = off_1C001F258;
  memset(v58, 0, sizeof(v58));
  v58[5] = RootHub_Pdo_EvtPrepareHardware;
  v58[6] = RootHub_Pdo_EvtReleaseHardware;
  v58[1] = RootHub_Pdo_EvtD0Entry;
  v58[3] = RootHub_Pdo_EvtD0Exit;
  LODWORD(v58[0]) = 144;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 440))(
    WdfDriverGlobals,
    v46,
    v58);
  memset(v57, 0, sizeof(v57));
  v57[5] = RootHub_Pdo_EvtDeviceEnableWakeAtBus;
  v57[6] = guard_check_icall_nop;
  LODWORD(v57[0]) = 64;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1688))(
    WdfDriverGlobals,
    v46,
    v57);
  v18 = 0;
  do
  {
    v19 = RtlUnicodeStringPrintf(&v51, L"\\Device\\USBPDO-%d", v18);
    v10 = v19;
    if ( v19 < 0 )
    {
      v40 = 18;
      goto LABEL_52;
    }
    v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 536))(
            WdfDriverGlobals,
            v46,
            &v51);
    v10 = v19;
    if ( v19 < 0 )
    {
      v40 = 19;
      goto LABEL_52;
    }
    v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const UNICODE_STRING *))(WdfFunctions_01015 + 544))(
            WdfDriverGlobals,
            v46,
            &SDDL_DEVOBJ_SYS_ALL_ADM_RWX_WORLD_RW_RES_R);
    v10 = v19;
    if ( v19 < 0 )
    {
      v40 = 20;
LABEL_52:
      LODWORD(v43) = v19;
      LODWORD(v42) = v18;
      WPP_RECORDER_SF_dd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        3u,
        v40,
        (__int64)&WPP_8094c23ef757c1e7243f729142851715_Traceguids,
        v42,
        v43);
      goto LABEL_53;
    }
    InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _QWORD *, __int64 *))(WdfFunctions_01015
                                                                                                  + 600))(
                     WdfDriverGlobals,
                     &v46,
                     v55,
                     &v45);
    ++v18;
    v10 = InterfaceAdd;
  }
  while ( InterfaceAdd == -1073741771 );
  if ( InterfaceAdd < 0 )
  {
    v12 = 21;
    goto LABEL_5;
  }
  memset(v56, 0, sizeof(v56));
  LODWORD(v56[10]) = -1;
  v56[5] = RootHub_EvtIoDeviceControl;
  v56[0] = 0x200000060LL;
  LODWORD(v56[1]) = 2;
  BYTE5(v56[1]) = 1;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD, _BYTE *))(WdfFunctions_01015 + 1216))(
                   WdfDriverGlobals,
                   v45,
                   v56,
                   0LL,
                   v54);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v12 = 22;
    goto LABEL_5;
  }
  LOBYTE(v20) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v45,
    1LL,
    v20);
  LOBYTE(v21) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v45,
    2LL,
    v21);
  LOBYTE(v22) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v45,
    3LL,
    v22);
  LOBYTE(v23) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v45,
    4LL,
    v23);
  memset((void *)(v7 + 216), 0, 0x30uLL);
  *(_DWORD *)(v7 + 260) = -1;
  v24 = WdfFunctions_01015;
  v25 = WdfDriverGlobals;
  *(_DWORD *)(v7 + 216) = 48;
  *(_DWORD *)(v7 + 220) = 2;
  *(_QWORD *)(v7 + 224) = 2LL;
  *(_QWORD *)(v7 + 232) = 2LL;
  *(_DWORD *)(v7 + 240) = 2;
  *(_DWORD *)(v7 + 244) = 2;
  *(_DWORD *)(v7 + 248) = 2;
  *(_QWORD *)(v7 + 252) = 2LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(v24 + 664))(v25, v45, v7 + 216);
  memset((void *)(v7 + 264), 0, 0x50uLL);
  *(_QWORD *)(v7 + 264) = 80LL;
  v26 = 2;
  *(_QWORD *)(v7 + 292) = 0x500000005LL;
  *(_QWORD *)(v7 + 300) = 0x500000005LL;
  *(_QWORD *)(v7 + 308) = 0x500000005LL;
  *(_DWORD *)(v7 + 316) = 5;
  *(_DWORD *)(v7 + 328) = -1;
  *(_DWORD *)(v7 + 332) = -1;
  *(_DWORD *)(v7 + 336) = -1;
  *(_DWORD *)(v7 + 324) = 7;
  *(_DWORD *)(v7 + 340) = 5;
  *(_DWORD *)(v7 + 320) = 3;
  *(_QWORD *)(v7 + 276) = 1LL;
  *(_QWORD *)(v7 + 284) = 1LL;
  *(_DWORD *)(v7 + 272) = 1;
  v27 = *(_QWORD *)(v7 + 176) + 264LL;
  v28 = (int *)(*(_QWORD *)(v7 + 176) + 308LL);
  v29 = *v28;
  if ( !*v28 )
    v29 = 1;
  *(_DWORD *)(v7 + 324) = v29;
  v30 = v29;
  v31 = (_DWORD *)(v7 + 300);
  v32 = v27 - (v7 + 264);
  do
  {
    if ( v26 <= *v28 && *(_DWORD *)((char *)v31 + v32 - 12) )
    {
      *v31 = 3;
      if ( v30 == 6 )
        *(_DWORD *)(v7 + 324) = v26;
    }
    else
    {
      *v31 = 4;
    }
    ++v26;
    ++v31;
  }
  while ( v26 <= 5 );
  if ( *(_DWORD *)(v7 + 308) == 3 && *(_DWORD *)(v7 + 312) != 3 )
  {
    *(_DWORD *)(v7 + 312) = 3;
    *(_DWORD *)(v7 + 324) = 5;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 672))(
    WdfDriverGlobals,
    v45,
    v7 + 264);
  v33 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v45,
          off_1C001F258);
  v34 = WdfFunctions_01015;
  v35 = v33;
  *(_DWORD *)v33 = 1868845138;
  *(_QWORD *)(v33 + 8) = v7;
  v36 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(v34 + 1616))(
          WdfDriverGlobals,
          a1,
          off_1C001F168);
  v37 = WdfDriverGlobals;
  *(_QWORD *)(v35 + 16) = v36;
  *(_DWORD *)(*(_QWORD *)(v35 + 8) + 396LL) = 0;
  v38 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD))(WdfFunctions_01015 + 616))(
          v37,
          v45,
          &GUID_DEVINTERFACE_USB_HUB,
          0LL);
  v10 = v38;
  if ( v38 < 0 )
  {
    LODWORD(v43) = v38;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      0x17u,
      (__int64)&WPP_8094c23ef757c1e7243f729142851715_Traceguids,
      v45,
      v43);
    goto LABEL_53;
  }
  v39 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 344));
  *(_QWORD *)(v7 + 352) = v45;
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 344), v39);
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 1064))(
                   WdfDriverGlobals,
                   a2,
                   v45);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v12 = 24;
    goto LABEL_5;
  }
  v4 = 0;
  InterfaceAdd = RootHub_Pdo_QueryInterfaceAdd(v45);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v12 = 25;
    goto LABEL_5;
  }
LABEL_58:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v42) = v10;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      3u,
      0x1Au,
      (__int64)&WPP_8094c23ef757c1e7243f729142851715_Traceguids,
      v42);
  }
  return v10;
}
