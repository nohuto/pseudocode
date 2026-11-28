/*
 * XREFs of sub_1C0009E2C @ 0x1C0009E2C
 * Callers:
 *     sub_1C0007F60 @ 0x1C0007F60 (sub_1C0007F60.c)
 * Callees:
 *     sub_1C00081AC @ 0x1C00081AC (sub_1C00081AC.c)
 *     sub_1C0008548 @ 0x1C0008548 (sub_1C0008548.c)
 *     sub_1C000864C @ 0x1C000864C (sub_1C000864C.c)
 *     sub_1C00086E0 @ 0x1C00086E0 (sub_1C00086E0.c)
 *     sub_1C00087E0 @ 0x1C00087E0 (sub_1C00087E0.c)
 *     sub_1C00088F4 @ 0x1C00088F4 (sub_1C00088F4.c)
 *     sub_1C000896C @ 0x1C000896C (sub_1C000896C.c)
 *     sub_1C00089F8 @ 0x1C00089F8 (sub_1C00089F8.c)
 *     sub_1C0008AC0 @ 0x1C0008AC0 (sub_1C0008AC0.c)
 *     sub_1C0008C30 @ 0x1C0008C30 (sub_1C0008C30.c)
 *     sub_1C0008D4C @ 0x1C0008D4C (sub_1C0008D4C.c)
 *     sub_1C0008EA8 @ 0x1C0008EA8 (sub_1C0008EA8.c)
 *     sub_1C0008F60 @ 0x1C0008F60 (sub_1C0008F60.c)
 *     sub_1C0009084 @ 0x1C0009084 (sub_1C0009084.c)
 *     sub_1C000A940 @ 0x1C000A940 (sub_1C000A940.c)
 *     sub_1C000AA68 @ 0x1C000AA68 (sub_1C000AA68.c)
 *     sub_1C000AC70 @ 0x1C000AC70 (sub_1C000AC70.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0015424 @ 0x1C0015424 (sub_1C0015424.c)
 *     sub_1C00177A0 @ 0x1C00177A0 (sub_1C00177A0.c)
 *     sub_1C0018A80 @ 0x1C0018A80 (sub_1C0018A80.c)
 *     sub_1C0019E18 @ 0x1C0019E18 (sub_1C0019E18.c)
 *     sub_1C001CBD4 @ 0x1C001CBD4 (sub_1C001CBD4.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C0033150 @ 0x1C0033150 (sub_1C0033150.c)
 *     sub_1C00333E4 @ 0x1C00333E4 (sub_1C00333E4.c)
 *     sub_1C00334FC @ 0x1C00334FC (sub_1C00334FC.c)
 *     sub_1C0033BC4 @ 0x1C0033BC4 (sub_1C0033BC4.c)
 */

__int64 __fastcall sub_1C0009E2C(_DEVICE_OBJECT *DeviceObject, unsigned int *a2)
{
  __int64 v3; // rdx
  __int64 v5; // rcx
  ULONG_PTR v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // r13
  __int64 v20; // rcx
  int v21; // edx
  __int64 v22; // rdi
  __int16 *v23; // r15
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned __int16 *v27; // r12
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  unsigned __int8 v36; // r8
  unsigned int v37; // ecx
  unsigned int v38; // edx
  unsigned int v39; // eax
  __int16 v40; // dx
  int v41; // ecx
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // rcx
  unsigned int v46; // eax
  unsigned int v47; // eax
  int v48; // eax
  __int64 v49; // r9
  __int64 v50; // r8
  __int64 v51; // rdx
  struct _DMA_ADAPTER *DmaAdapter; // rax
  KIRQL v53; // cl
  KAFFINITY v54; // rax
  NTSTATUS v55; // eax
  __int64 v56; // r8
  __int64 v57; // rdx
  __int64 v58; // rcx
  unsigned int v59; // eax
  __int64 v60; // r15
  unsigned int v61; // eax
  int v62; // eax
  __int64 v63; // r8
  __int64 v64; // rdx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rcx
  char v70; // al
  unsigned __int8 v71; // al
  unsigned __int8 v72; // al
  unsigned int v73; // eax
  _DWORD *v74; // r8
  __int64 v75; // r9
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // rdx
  __int64 v80; // rax
  _DEVICE_OBJECT *v81; // rcx
  struct _DMA_ADAPTER *v82; // rax
  PULONG ResultLength; // [rsp+20h] [rbp-E0h]
  unsigned int v84; // [rsp+44h] [rbp-BCh] BYREF
  int v85; // [rsp+48h] [rbp-B8h] BYREF
  int v86; // [rsp+4Ch] [rbp-B4h] BYREF
  int v87; // [rsp+50h] [rbp-B0h] BYREF
  int v88; // [rsp+54h] [rbp-ACh] BYREF
  int v89; // [rsp+58h] [rbp-A8h] BYREF
  int v90; // [rsp+5Ch] [rbp-A4h] BYREF
  int v91; // [rsp+60h] [rbp-A0h] BYREF
  int v92; // [rsp+64h] [rbp-9Ch] BYREF
  ULONG v93; // [rsp+68h] [rbp-98h] BYREF
  _IO_CONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+70h] [rbp-90h] BYREF
  _DEVICE_DESCRIPTION DeviceDescription; // [rsp+C0h] [rbp-40h] BYREF
  int v96; // [rsp+E8h] [rbp-18h]

  v3 = *((_QWORD *)DeviceObject + 8);
  v85 = 0;
  v93 = 0;
  v87 = 0;
  v84 = 0;
  v91 = 0;
  v86 = 0;
  v88 = 0;
  v89 = 0;
  v90 = 0;
  if ( *(_QWORD *)(v3 + 40) )
  {
    v5 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v5 = 1045713491;
    *(_QWORD *)(v5 + 8) = DeviceObject;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  v6 = *((_QWORD *)DeviceObject + 8);
  sub_1C0014520(v6);
  v7 = *(_BYTE *)(v6 + 1676) & 0x80;
  *(_QWORD *)(v6 + 1328) = 0LL;
  *(_DWORD *)(v6 + 1676) = v7;
  *(_DWORD *)(v6 + 5256) = 0;
  *(_QWORD *)(v6 + 1104) = 0LL;
  *(_QWORD *)(v6 + 1112) = 0LL;
  *(_DWORD *)(v6 + 1684) = 0;
  *(_DWORD *)(v6 + 1692) = 1;
  *(_DWORD *)(v6 + 440) = 1;
  PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)1);
  sub_1C00081AC(v8, (__int64)&v87, (__int64)&v91, v6 + 1064, (__int64)&v86);
  *(_DWORD *)(v6 + 1676) ^= (*(_DWORD *)(v6 + 1676) ^ (v86 << 9)) & 0x200;
  if ( v87 )
    *(_DWORD *)(v6 + 1340) = 3;
  if ( !*(_DWORD *)(v6 + 1340) )
  {
    v9 = 2 - (unsigned int)sub_1C0009084((__int64)DeviceObject);
    *(_DWORD *)(v6 + 1340) = v9;
  }
  LOBYTE(v10) = 1;
  sub_1C000A940(v9, *(_QWORD *)(v6 + 1024), v10, L"CommonBuffer2GBLimit", 42, &v88, 4);
  v11 = *(_QWORD *)(v6 + 1024);
  *(_DWORD *)(v6 + 2304) = v88 != 0;
  LOBYTE(v12) = 1;
  sub_1C000A940(v13, v11, v12, L"ForceHCResetOnResume", 42, &v89, 4);
  v14 = *(_QWORD *)(v6 + 1024);
  *(_DWORD *)(v6 + 5376) = v89 != 0;
  LOBYTE(v15) = 1;
  sub_1C000A940(v16, v14, v15, L"FastResumeEnable", 34, &v90, 4);
  *(_DWORD *)(v6 + 1764) = v90 != 0;
  if ( *((_BYTE *)a2 + 68) )
  {
    *(_DWORD *)(v6 + 1328) |= 0x20u;
    v85 = 1;
  }
  else
  {
    v85 = 0;
  }
  sub_1C0008548(
    *(_DEVICE_OBJECT **)(v6 + 1024),
    v17,
    4u,
    (const WCHAR *)L"DetectedLegacyBIOS",
    (__int64)ResultLength,
    &v85,
    4u);
  v18 = *((_QWORD *)DeviceObject + 8);
  v19 = *(unsigned int *)(v6 + 1320);
  if ( *(_QWORD *)(v18 + 40) )
  {
    v20 = *(_QWORD *)(v18 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
    *(_DWORD *)v20 = 1347383405;
    *(_QWORD *)(v20 + 8) = v19;
    *(_QWORD *)(v20 + 16) = 0LL;
    *(_QWORD *)(v20 + 24) = *a2;
  }
  if ( sub_1C000864C(v6, (const WCHAR *)L"URS") )
  {
    *(_BYTE *)(v6 + 7144) = 1;
    LODWORD(v22) = sub_1C00334FC(DeviceObject);
    if ( (int)v22 < 0 )
      goto LABEL_81;
  }
  if ( (v19 & 0x2000) != 0 )
    *(_BYTE *)(v6 + 2096) = 1;
  if ( *(_BYTE *)(v6 + 2096) )
  {
    sub_1C0023700(v6 + 1376, 0LL, 64LL);
    if ( !*(_BYTE *)(v6 + 7144) )
    {
      LODWORD(v22) = sub_1C0033150(DeviceObject);
      if ( (int)v22 < 0 )
        goto LABEL_81;
    }
    *((_QWORD *)a2 + 26) = *(_QWORD *)(v6 + 1512);
    a2[54] = *(_DWORD *)(v6 + 1520);
    v73 = sub_1C00333E4(DeviceObject, *(_QWORD *)(v6 + 1512));
    *(_DWORD *)(v6 + 1372) = v73;
    a2[1] = v73;
    if ( (unsigned int)(*(_DWORD *)(v6 + 1372) - 4000) <= 1 )
      *(_BYTE *)(v6 + 5776) = 1;
    v27 = (unsigned __int16 *)(v6 + 1366);
    *(_WORD *)(v6 + 1364) = -1;
    *(_DWORD *)(v6 + 1328) &= ~0x100u;
    *(_DWORD *)(v6 + 1368) = -1;
    *(_WORD *)(v6 + 1366) = -1;
  }
  else
  {
    if ( !*(_BYTE *)(v6 + 7144) )
    {
      LODWORD(v22) = sub_1C00086E0(DeviceObject);
      if ( (int)v22 < 0 )
        goto LABEL_81;
    }
    v23 = (__int16 *)(v6 + 1364);
    LOBYTE(v21) = 1;
    v24 = sub_1C000AA68((_DWORD)DeviceObject, v21, (int)v6 + 1364, 0, 2);
    v25 = *((_QWORD *)DeviceObject + 8);
    LODWORD(v22) = v24;
    if ( *(_QWORD *)(v25 + 40) )
    {
      v26 = *(_QWORD *)(v25 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
      *(_DWORD *)v26 = 1684633159;
      *(_QWORD *)(v26 + 8) = (unsigned __int16)*v23;
      *(_QWORD *)(v26 + 16) = 0LL;
      *(_QWORD *)(v26 + 24) = v24;
    }
    if ( v24 < 0 )
      goto LABEL_81;
    v27 = (unsigned __int16 *)(v6 + 1366);
    LOBYTE(v25) = 1;
    v28 = sub_1C000AA68((_DWORD)DeviceObject, v25, (int)v6 + 1366, 2, 2);
    v29 = *((_QWORD *)DeviceObject + 8);
    v22 = v28;
    if ( *(_QWORD *)(v29 + 40) )
    {
      v30 = *(_QWORD *)(v29 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
      *(_DWORD *)v30 = 1684628551;
      v31 = *v27;
      *(_QWORD *)(v30 + 16) = 0LL;
      *(_QWORD *)(v30 + 8) = v31;
      *(_QWORD *)(v30 + 24) = v22;
    }
    if ( (int)v22 < 0 )
      goto LABEL_81;
    LOBYTE(v29) = 1;
    v32 = sub_1C000AA68((_DWORD)DeviceObject, v29, (unsigned int)&v84, 8, 4);
    v33 = *((_QWORD *)DeviceObject + 8);
    v22 = v32;
    if ( *(_QWORD *)(v33 + 40) )
    {
      v34 = *(_QWORD *)(v33 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
      *(_DWORD *)v34 = 1986359879;
      v35 = v84;
      *(_QWORD *)(v34 + 16) = 0LL;
      *(_QWORD *)(v34 + 8) = v35;
      *(_QWORD *)(v34 + 24) = v22;
    }
    if ( (int)v22 < 0 )
      goto LABEL_81;
    v36 = v84;
    *(_BYTE *)(v6 + 1368) = v84;
    v37 = HIBYTE(v84);
    *(_BYTE *)(v6 + 1369) = HIBYTE(v84);
    v38 = HIWORD(v84);
    *(_BYTE *)(v6 + 1370) = BYTE2(v84);
    *(_BYTE *)(v6 + 1371) = BYTE1(v84);
    if ( (_BYTE)v37 == 12 && (_BYTE)v38 == 3 )
    {
      v39 = sub_1C0008F60((__int64)DeviceObject, *v23, *v27, v36);
      *(_DWORD *)(v6 + 1372) = v39;
      a2[1] = v39;
      if ( *(_BYTE *)(v6 + 1369) == 12
        && *(_BYTE *)(v6 + 1370) == 3
        && *(_BYTE *)(v6 + 1371) < 0x20u
        && (int)sub_1C0033BC4(DeviceObject) >= 0 )
      {
        *(_DWORD *)(v6 + 1328) &= ~0x100u;
      }
      if ( v91 )
        *(_DWORD *)(v6 + 1328) &= ~0x100u;
      v40 = *v23;
      if ( *v23 == 4318 && (*v27 == 60 || *v27 == 91 || *v27 == 104 || *v27 == 216 || *v27 == 232) )
        *(_DWORD *)(v6 + 2304) = 1;
      if ( v40 == 4130 )
      {
        if ( *v27 != 30731 )
          goto LABEL_36;
        v70 = *(_BYTE *)(v6 + 1368);
        if ( v70 != 17 && v70 != 20 )
        {
          v71 = v70 - 57;
          goto LABEL_104;
        }
LABEL_105:
        *(_DWORD *)(v6 + 1328) |= 0x40000u;
        goto LABEL_36;
      }
      if ( v40 == 4098 && *v27 == 17285 )
      {
        v72 = *(_BYTE *)(v6 + 1368);
        if ( v72 >= 0x39u )
        {
          if ( v72 > 0x3Au )
          {
            v71 = v72 - 64;
LABEL_104:
            if ( v71 > 1u )
              goto LABEL_36;
            goto LABEL_105;
          }
          goto LABEL_105;
        }
      }
    }
    else
    {
      *(_DWORD *)(v6 + 1372) = 0;
      *(_DWORD *)(v6 + 1328) &= ~0x100u;
    }
  }
LABEL_36:
  v41 = *(_DWORD *)(*(_QWORD *)(v6 + 1096) + 64LL);
  if ( (*(_BYTE *)(v6 + 1320) & 0x10) != 0 )
    v41 = 448000;
  *(_DWORD *)(v6 + 1160) = v41;
  sub_1C0019E18(DeviceObject);
  v42 = *(_QWORD *)(v6 + 1024);
  LOBYTE(v43) = 1;
  v92 = *(_DWORD *)(v6 + 1160);
  sub_1C000A940(v44, v42, v43, L"TotalBusBandwidth", 36, &v92, 4);
  if ( v92 != *(_DWORD *)(v6 + 1160) )
    *(_DWORD *)(v6 + 1160) = v92;
  if ( (*(_DWORD *)(v6 + 1320) & 0x10) == 0 )
  {
    v74 = (_DWORD *)(v6 + 1164);
    v75 = 32LL;
    do
    {
      *v74++ = *(_DWORD *)(v6 + 1160) - *(_DWORD *)(v6 + 1160) / 0xAu;
      --v75;
    }
    while ( v75 );
  }
  if ( *(_BYTE *)(v6 + 2096) )
  {
    *(_DWORD *)(v6 + 1344) = 0;
  }
  else if ( !*(_BYTE *)(v6 + 7144) )
  {
    LODWORD(v22) = IoGetDeviceProperty(
                     *(PDEVICE_OBJECT *)(v6 + 1024),
                     DevicePropertyBusNumber,
                     4u,
                     (PVOID)(v6 + 1344),
                     &v93);
    if ( (int)v22 < 0 )
      goto LABEL_81;
  }
  LODWORD(v22) = sub_1C00087E0((__int64)DeviceObject, (_DWORD *)(v6 + 444));
  if ( (int)v22 < 0 )
    goto LABEL_81;
  if ( !*(_BYTE *)(v6 + 2096) && !*(_BYTE *)(v6 + 7144) )
  {
    v45 = *(unsigned int *)(v6 + 452);
    *(_DWORD *)(v6 + 1348) = HIWORD(*(_DWORD *)(v6 + 452));
    *(_DWORD *)(v6 + 1352) = (unsigned __int16)v45;
  }
  *(_DWORD *)(v6 + 5992) = *(_DWORD *)(v6 + 1344);
  *(_WORD *)(v6 + 5996) = *(_WORD *)(v6 + 1348);
  *(_WORD *)(v6 + 5998) = *(_WORD *)(v6 + 1352);
  *(_WORD *)(v6 + 6000) = *(_WORD *)(v6 + 1364);
  *(_WORD *)(v6 + 6002) = *v27;
  *(_QWORD *)(v6 + 5984) = DeviceObject;
  sub_1C00088F4(v45, v6 + 444, v6 + 1704);
  if ( (v19 & 0x80u) != 0LL )
    *(_DWORD *)(v6 + 1328) |= 2u;
  if ( (v19 & 0x20) != 0 )
    *(_DWORD *)(v6 + 1340) = 4;
  if ( (v19 & 2) != 0 && (*a2 & 3) == 0 )
  {
    v76 = *((_QWORD *)DeviceObject + 8);
    LODWORD(v22) = -1073741670;
    if ( !*(_QWORD *)(v76 + 40) )
      goto LABEL_81;
    v77 = *(_QWORD *)(v76 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v76 + 24)) & *(_DWORD *)(v76 + 32));
    *(_DWORD *)v77 = 1196584814;
    goto LABEL_119;
  }
  if ( (v19 & 4) != 0 && (*a2 & 8) == 0 )
  {
    v78 = *((_QWORD *)DeviceObject + 8);
    LODWORD(v22) = -1073741670;
    if ( !*(_QWORD *)(v78 + 40) )
      goto LABEL_81;
    v77 = *(_QWORD *)(v78 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v78 + 24)) & *(_DWORD *)(v78 + 32));
    *(_DWORD *)v77 = 1296920430;
    goto LABEL_119;
  }
  if ( (v19 & 1) != 0 && (*a2 & 4) == 0 )
  {
    v79 = *((_QWORD *)DeviceObject + 8);
    LODWORD(v22) = -1073741670;
    if ( !*(_QWORD *)(v79 + 40) )
      goto LABEL_81;
    v77 = *(_QWORD *)(v79 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v79 + 24)) & *(_DWORD *)(v79 + 32));
    *(_DWORD *)v77 = 1363767150;
LABEL_119:
    *(_QWORD *)(v77 + 8) = 0LL;
    *(_QWORD *)(v77 + 16) = 0LL;
    *(_QWORD *)(v77 + 24) = 0LL;
    goto LABEL_81;
  }
  if ( (v19 & 0x100) != 0 )
  {
    v80 = *(_QWORD *)(v6 + 1096);
    *(_QWORD *)(v6 + 2128) = 0LL;
    *(_QWORD *)(v6 + 2144) = 0LL;
    *(_DWORD *)(v80 + 92) = 0;
LABEL_72:
    v59 = sub_1C0008C30(v6, (__int64)a2, 2);
    v60 = (int)v59;
    v61 = sub_1C000AC70(v59);
    v62 = sub_1C0015424(0LL, v61);
    v63 = *((_QWORD *)DeviceObject + 8);
    LODWORD(v22) = v62;
    if ( *(_QWORD *)(v63 + 40) )
    {
      v64 = *(_QWORD *)(v63 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v63 + 24)) & *(_DWORD *)(v63 + 32));
      *(_DWORD *)v64 = 1414754413;
      *(_QWORD *)(v64 + 8) = v60;
      *(_QWORD *)(v64 + 16) = v62;
      *(_QWORD *)(v64 + 24) = 0LL;
    }
    if ( v62 >= 0 )
    {
      LODWORD(v22) = sub_1C001CBD4(DeviceObject);
      if ( (int)v22 >= 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v6 + 1324), 1u);
        v65 = *((_QWORD *)DeviceObject + 8);
        if ( *(_QWORD *)(v65 + 40) )
        {
          v66 = *(_QWORD *)(v65 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v65 + 24)) & *(_DWORD *)(v65 + 32));
          *(_DWORD *)v66 = 1364347237;
          *(_QWORD *)(v66 + 8) = v60;
          *(_QWORD *)(v66 + 16) = 0LL;
          *(_QWORD *)(v66 + 24) = 0LL;
        }
        if ( (*a2 & 4) != 0 )
          sub_1C0008D4C((__int64)DeviceObject, 1);
        sub_1C0008EA8((__int64)DeviceObject);
        *(_DWORD *)(v6 + 1328) |= 0x800u;
        sub_1C00177A0((_DWORD)DeviceObject, v6 + 608, v6, 1953657939, 0);
        KeResetEvent((PRKEVENT)(v6 + 664));
      }
    }
    goto LABEL_81;
  }
  v46 = sub_1C000896C((_QWORD *)v6);
  v47 = sub_1C000AC70(v46);
  v48 = sub_1C0015424(0LL, v47);
  v50 = *((_QWORD *)DeviceObject + 8);
  LODWORD(v22) = v48;
  if ( *(_QWORD *)(v50 + 40) )
  {
    v51 = *(_QWORD *)(v50 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v50 + 24)) & *(_DWORD *)(v50 + 32));
    *(_DWORD *)v51 = 1397780589;
    *(_QWORD *)(v51 + 8) = v49;
    *(_QWORD *)(v51 + 16) = v48;
    *(_QWORD *)(v51 + 24) = 0LL;
  }
  if ( v48 >= 0 || (_DWORD)v49 == -1073741822 )
  {
    sub_1C00089F8(v6);
    sub_1C0023700(&DeviceDescription, 0LL, 64LL);
    *(_DWORD *)(v6 + 2124) = 3;
    DeviceDescription.Version = 3;
    DeviceDescription.MaximumLength = -1;
    DeviceDescription.InterfaceType = PCIBus;
    *(_WORD *)&DeviceDescription.Master = 257;
    *(_QWORD *)&DeviceDescription.DmaWidth = 2LL;
    *(_DWORD *)(v6 + 2152) = -1;
    if ( *(_DWORD *)(v6 + 2308) )
    {
      DeviceDescription.Dma64BitAddresses = 1;
      v96 = 64;
    }
    else
    {
      DeviceDescription.Dma32BitAddresses = 1;
      v96 = 32;
    }
    DmaAdapter = IoGetDmaAdapter(*(PDEVICE_OBJECT *)(v6 + 1024), &DeviceDescription, (PULONG)(v6 + 2152));
    *(_QWORD *)(v6 + 2144) = DmaAdapter;
    if ( !DmaAdapter )
    {
      if ( !*(_BYTE *)(v6 + 5776) )
      {
        *(_DWORD *)(v6 + 2124) = 0;
        DeviceDescription.Version = 0;
        *(_QWORD *)(v6 + 2144) = IoGetDmaAdapter(
                                   *(PDEVICE_OBJECT *)(v6 + 1024),
                                   &DeviceDescription,
                                   (PULONG)(v6 + 2152));
      }
      if ( !*(_QWORD *)(v6 + 2144) )
        goto LABEL_131;
    }
    if ( *(_DWORD *)(v6 + 2124) < 3u )
    {
      *(_DWORD *)(v6 + 2120) = 0;
      sub_1C0023700(&DeviceDescription, 0LL, 64LL);
      DeviceDescription.Version = *(_DWORD *)(v6 + 2124);
      *(_WORD *)&DeviceDescription.Master = 257;
      DeviceDescription.Dma32BitAddresses = 1;
      v96 = 32;
      DeviceDescription.InterfaceType = PCIBus;
      *(_QWORD *)&DeviceDescription.DmaWidth = 2LL;
      DeviceDescription.MaximumLength = 0;
      v81 = *(_DEVICE_OBJECT **)(v6 + 1024);
      *(_DWORD *)(v6 + 2136) = -1;
      v82 = IoGetDmaAdapter(v81, &DeviceDescription, (PULONG)(v6 + 2136));
      *(_QWORD *)(v6 + 2128) = v82;
      if ( !v82 )
      {
LABEL_131:
        LODWORD(v22) = -1073741670;
        goto LABEL_81;
      }
    }
    else
    {
      *(_DWORD *)(v6 + 2120) = 1;
      *(_QWORD *)(v6 + 2128) = 0LL;
      *(_DWORD *)(v6 + 2136) = -1;
    }
    if ( (*a2 & 4) != 0 )
    {
      sub_1C0023700(&Parameters, 0LL, 80LL);
      *(_DWORD *)(v6 + 1328) |= 1u;
      *(_DWORD *)(v6 + 1880) = 0;
      sub_1C00177A0((_DWORD)DeviceObject, v6 + 5840, v6, 1683116873, 0);
      v53 = *((_BYTE *)a2 + 12);
      Parameters.FullySpecified.PhysicalDeviceObject = *(PDEVICE_OBJECT *)(v6 + 1024);
      Parameters.FullySpecified.ServiceRoutine = (PKSERVICE_ROUTINE)sub_1C001FAB0;
      Parameters.FullySpecified.ShareVector = *((_BYTE *)a2 + 24);
      Parameters.FullySpecified.Vector = a2[2];
      Parameters.FullySpecified.InterruptMode = a2[7];
      v54 = *((_QWORD *)a2 + 2);
      *(_WORD *)&Parameters.MessageBased.SynchronizeIrql = v53;
      Parameters.FullySpecified.Irql = v53;
      Parameters.FullySpecified.ProcessorEnableMask = v54;
      Parameters.Version = 1;
      Parameters.FullySpecified.InterruptObject = (PKINTERRUPT *)(v6 + 1888);
      *(_OWORD *)&Parameters.MessageBased.ServiceContext = (unsigned __int64)DeviceObject;
      v55 = IoConnectInterruptEx(&Parameters);
      v57 = *((_QWORD *)DeviceObject + 8);
      LODWORD(v22) = v55;
      if ( *(_QWORD *)(v57 + 40) )
      {
        v58 = *(_QWORD *)(v57 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v57 + 24)) & *(_DWORD *)(v57 + 32));
        *(_DWORD *)v58 = 1766018889;
        *(_QWORD *)(v58 + 8) = 0LL;
        *(_QWORD *)(v58 + 16) = 0LL;
        *(_QWORD *)(v58 + 24) = v55;
      }
      if ( (v55 & 0xC0000000) == 0xC0000000 )
      {
        *(_DWORD *)(v6 + 1328) &= ~1u;
        LOBYTE(v56) = 1;
        *((_QWORD *)a2 + 4) = 0LL;
        sub_1C0018A80(DeviceObject, v6 + 5840, v56);
        goto LABEL_81;
      }
      *((_QWORD *)a2 + 4) = *(_QWORD *)(v6 + 1888);
    }
    LODWORD(v22) = sub_1C0008AC0((__int64)DeviceObject, (__int64)a2);
    if ( (v22 & 0xC0000000) == 0xC0000000 )
      goto LABEL_81;
    goto LABEL_72;
  }
LABEL_81:
  v67 = *((_QWORD *)DeviceObject + 8);
  if ( *(_QWORD *)(v67 + 40) )
  {
    v68 = *(_QWORD *)(v67 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v67 + 24)) & *(_DWORD *)(v67 + 32));
    *(_DWORD *)v68 = 1012159059;
    *(_QWORD *)(v68 + 8) = (int)v22;
    *(_QWORD *)(v68 + 16) = 0LL;
    *(_QWORD *)(v68 + 24) = 0LL;
  }
  return (unsigned int)v22;
}
