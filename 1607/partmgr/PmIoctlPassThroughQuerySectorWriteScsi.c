/*
 * XREFs of PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C001B9E4
 * Callers:
 *     PmSplitAndRedirectDeviceIoControl @ 0x1C000A148 (PmSplitAndRedirectDeviceIoControl.c)
 *     PmIoctlRedirect @ 0x1C0016DAC (PmIoctlRedirect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00059A0 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0007E48 (EvaluateCurrentState.c)
 *     RtlULongLongMult @ 0x1C00083F8 (RtlULongLongMult.c)
 *     PmGetDriveGeometry @ 0x1C0018500 (PmGetDriveGeometry.c)
 *     PmSendDeviceControl @ 0x1C0018684 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmIoctlPassThroughQuerySectorWriteScsi(_IRP *a1, char a2, _BYTE *a3, ULONGLONG *a4, ULONGLONG *a5)
{
  ULONGLONG v5; // rbx
  ULONGLONG v8; // r12
  __int64 v9; // rax
  int DriveGeometry; // edi
  __int64 v11; // rsi
  unsigned int v12; // r15d
  unsigned int v13; // r14d
  unsigned __int8 *v14; // rsi
  __int64 v15; // rax
  unsigned int v16; // ecx
  char v17; // si
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned __int8 v26; // al
  unsigned int v27; // eax
  int v28; // ecx
  char v30; // [rsp+40h] [rbp-41h]
  ULONGLONG v31; // [rsp+48h] [rbp-39h]
  ULONGLONG v32; // [rsp+48h] [rbp-39h]
  ULONGLONG v33; // [rsp+50h] [rbp-31h]
  __int64 v34; // [rsp+58h] [rbp-29h]
  ULONGLONG v35; // [rsp+60h] [rbp-21h] BYREF
  ULONGLONG *v36; // [rsp+68h] [rbp-19h]
  ULONGLONG *pullResult; // [rsp+70h] [rbp-11h]
  int v38; // [rsp+78h] [rbp-9h] BYREF
  __int64 v39; // [rsp+7Ch] [rbp-5h]
  __int64 v40; // [rsp+84h] [rbp+3h]
  ULONGLONG ullMultiplier; // [rsp+8Ch] [rbp+Bh]

  v36 = a5;
  v5 = 0LL;
  pullResult = a4;
  v39 = 0LL;
  v40 = 0LL;
  LODWORD(ullMultiplier) = 0;
  v8 = 0LL;
  v9 = *((_QWORD *)a1 + 23);
  DriveGeometry = 0;
  *a3 = 0;
  v11 = *((_QWORD *)a1 + 3);
  v34 = v9;
  v30 = 0;
  v38 = 0;
  HIDWORD(v33) = 0;
  v35 = 0LL;
  HIDWORD(v31) = 0;
  if ( IoIs32bitProcess(a1) )
  {
    v12 = a2 != 0 ? 44 : 48;
    if ( *(_DWORD *)(v34 + 16) < v12 )
      return (unsigned int)-1073741811;
    if ( !a2 )
    {
      v13 = *(_DWORD *)(v11 + 8);
      v14 = (unsigned __int8 *)(v11 + 48);
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_4050280760_63177826_FeatureDescriptorDetails)
        && v13 - 1 > 0xFFFFFFCE )
      {
        return (unsigned int)-1073741811;
      }
      v12 = v13 + 48;
      goto LABEL_18;
    }
    v13 = *(unsigned __int8 *)(v11 + 6);
    v14 = (unsigned __int8 *)(v11 + 28);
  }
  else
  {
    v12 = 56;
    if ( *(_DWORD *)(v34 + 16) < 0x38u )
      return (unsigned int)-1073741811;
    if ( !a2 )
    {
      v13 = *(_DWORD *)(v11 + 8);
      v14 = (unsigned __int8 *)(v11 + 56);
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_4050280760_63177826_FeatureDescriptorDetails)
        && v13 - 1 > 0xFFFFFFC6 )
      {
        return (unsigned int)-1073741811;
      }
      v12 = v13 + 56;
      goto LABEL_18;
    }
    v13 = *(unsigned __int8 *)(v11 + 6);
    v14 = (unsigned __int8 *)(v11 + 36);
  }
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_4050280760_63177826_FeatureDescriptorDetails) && v13 > 0x10 )
    return (unsigned int)-1073741811;
LABEL_18:
  v15 = v34;
  if ( *(_DWORD *)(v34 + 16) < v12 )
    return (unsigned int)-1073741811;
  v16 = *v14;
  if ( v16 > 0x53 )
  {
    v18 = v16 - 127;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( !v19 )
        return (unsigned int)-1073741808;
      v20 = v19 - 3;
      if ( !v20 )
      {
        if ( v13 < 0x10 )
          return (unsigned int)-1073741811;
        if ( (v14[1] & 0x1F) != 0x11 )
          return (unsigned int)DriveGeometry;
        v15 = v34;
        goto LABEL_58;
      }
      v21 = v20 - 7;
      if ( !v21 || (v22 = v21 - 4) == 0 || (v23 = v22 - 5) == 0 )
      {
        if ( v13 < 0x10 )
          return (unsigned int)-1073741811;
        HIBYTE(v31) = v14[2];
        BYTE6(v31) = v14[3];
        BYTE5(v31) = v14[4];
        BYTE4(v31) = v14[5];
        BYTE3(v31) = v14[6];
        BYTE2(v31) = v14[7];
        BYTE1(v31) = v14[8];
        LOBYTE(v31) = v14[9];
        BYTE3(v33) = v14[10];
        BYTE2(v33) = v14[11];
        BYTE1(v33) = v14[12];
        v26 = v14[13];
        goto LABEL_49;
      }
      v24 = v23 - 12;
      if ( v24 )
      {
        v25 = v24 - 11;
        if ( v25 && v25 != 4 )
          goto LABEL_67;
        if ( v13 < 0xC )
          return (unsigned int)-1073741811;
        BYTE3(v31) = v14[2];
        BYTE2(v31) = v14[3];
        BYTE1(v31) = v14[4];
        LOBYTE(v31) = v14[5];
        BYTE3(v33) = v14[6];
        BYTE2(v33) = v14[7];
        BYTE1(v33) = v14[8];
        v26 = v14[9];
LABEL_49:
        v5 = v31;
        LOBYTE(v33) = v26;
        v8 = v33;
LABEL_29:
        *a3 = 1;
        v17 = 0;
        goto LABEL_69;
      }
      if ( v13 < 0x10 )
        return (unsigned int)-1073741811;
      if ( (v14[1] & 0x1F) != 0x11 )
        goto LABEL_67;
      HIBYTE(v32) = v14[2];
      BYTE6(v32) = v14[3];
      BYTE5(v32) = v14[4];
      BYTE4(v32) = v14[5];
      BYTE3(v32) = v14[6];
      BYTE2(v32) = v14[7];
      BYTE1(v32) = v14[8];
      LOBYTE(v32) = v14[9];
      v8 = v14[13] | (unsigned __int64)(v14[12] << 8);
      v30 = 1;
    }
    else
    {
      if ( v13 < 0x20 )
        return (unsigned int)-1073741811;
      v27 = v14[9];
      if ( v27 > 0xE )
        goto LABEL_67;
      v28 = 30928;
      if ( !_bittest(&v28, v27) )
        goto LABEL_67;
      HIBYTE(v32) = v14[12];
      BYTE6(v32) = v14[13];
      BYTE5(v32) = v14[14];
      BYTE4(v32) = v14[15];
      BYTE3(v32) = v14[16];
      BYTE2(v32) = v14[17];
      BYTE1(v32) = v14[18];
      LOBYTE(v32) = v14[19];
      BYTE3(v33) = v14[28];
      BYTE2(v33) = v14[29];
      BYTE1(v33) = v14[30];
      LOBYTE(v33) = v14[31];
      v8 = v33;
    }
    v5 = v32;
    *a3 = 1;
    goto LABEL_67;
  }
  if ( v16 == 83 )
    goto LABEL_36;
  if ( *v14 <= 0x3Au )
  {
    if ( v16 == 58 )
      return (unsigned int)-1073741808;
    if ( v16 != 10 )
    {
      if ( v16 != 24 )
      {
        if ( ((v16 - 42) & 0xFFFFFFFB) != 0 )
          goto LABEL_67;
        goto LABEL_36;
      }
      return (unsigned int)-1073741808;
    }
    if ( v13 < 6 )
      return (unsigned int)-1073741811;
    v8 = v14[4];
    v5 = v14[3] | (unsigned __int64)((v14[2] | ((unsigned __int8)(v14[1] & 0x1F) << 8)) << 8);
    goto LABEL_29;
  }
  if ( v16 == 63 )
  {
    v30 = 1;
    goto LABEL_36;
  }
  if ( v16 == 65 )
  {
LABEL_36:
    if ( v13 < 0xA )
      return (unsigned int)-1073741811;
    v5 = v14[5] | (unsigned __int64)((v14[4] | ((v14[3] | (v14[2] << 8)) << 8)) << 8);
    v8 = v14[8] | (unsigned __int64)(v14[7] << 8);
    *a3 = 1;
    goto LABEL_68;
  }
  if ( v16 != 66 )
  {
    if ( v16 - 80 <= 1 )
      goto LABEL_36;
LABEL_67:
    if ( !*a3 )
      return (unsigned int)DriveGeometry;
LABEL_68:
    v17 = v30;
    goto LABEL_69;
  }
LABEL_58:
  if ( v13 < 0xA )
    return (unsigned int)-1073741811;
  DriveGeometry = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v15 + 40), 0x7405Cu, 0LL, 0, &v35, 8u, 0);
  if ( DriveGeometry < 0 )
    return (unsigned int)DriveGeometry;
  v8 = v35;
  v17 = 1;
  *a3 = 1;
LABEL_69:
  DriveGeometry = PmGetDriveGeometry(*(_DEVICE_OBJECT **)(v34 + 40), &v38);
  if ( DriveGeometry >= 0 )
  {
    DriveGeometry = RtlULongLongMult(v5, (unsigned int)ullMultiplier, pullResult);
    if ( DriveGeometry >= 0 )
    {
      if ( v17 )
        *v36 = v8;
      else
        return (unsigned int)RtlULongLongMult(v8, (unsigned int)ullMultiplier, v36);
    }
  }
  return (unsigned int)DriveGeometry;
}
