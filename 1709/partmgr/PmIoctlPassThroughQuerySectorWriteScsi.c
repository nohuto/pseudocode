/*
 * XREFs of PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C0022F48
 * Callers:
 *     PmSplitAndRedirectDeviceIoControl @ 0x1C000D778 (PmSplitAndRedirectDeviceIoControl.c)
 *     PmIoctlRedirect @ 0x1C001B5B8 (PmIoctlRedirect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00097F0 (__security_check_cookie.c)
 *     RtlULongLongMult @ 0x1C000C134 (RtlULongLongMult.c)
 *     PmGetDriveGeometry @ 0x1C001E44C (PmGetDriveGeometry.c)
 *     PmSendDeviceControl @ 0x1C001E6F0 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmIoctlPassThroughQuerySectorWriteScsi(_IRP *a1, char a2, _BYTE *a3, ULONGLONG *a4, ULONGLONG *a5)
{
  ULONGLONG v5; // r14
  ULONGLONG v6; // rbx
  char v9; // r13
  int DriveGeometry; // edi
  __int64 v11; // rsi
  __int64 v12; // rdx
  unsigned int v13; // eax
  unsigned int v14; // ecx
  unsigned int v15; // r8d
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  char v25; // al
  unsigned int v26; // eax
  int v27; // ecx
  ULONGLONG v29; // [rsp+40h] [rbp-31h]
  ULONGLONG v30; // [rsp+40h] [rbp-31h]
  ULONGLONG v31; // [rsp+48h] [rbp-29h]
  __int64 v32; // [rsp+50h] [rbp-21h]
  ULONGLONG v33; // [rsp+58h] [rbp-19h] BYREF
  ULONGLONG *v34; // [rsp+60h] [rbp-11h]
  ULONGLONG *pullResult; // [rsp+68h] [rbp-9h]
  _QWORD v36[2]; // [rsp+70h] [rbp-1h] BYREF
  ULONGLONG ullMultiplier; // [rsp+80h] [rbp+Fh]

  v5 = 0LL;
  v34 = a5;
  v6 = 0LL;
  pullResult = a4;
  v36[0] = 0LL;
  v36[1] = 0LL;
  ullMultiplier = 0LL;
  v9 = 0;
  DriveGeometry = 0;
  v32 = *((_QWORD *)a1 + 23);
  *a3 = 0;
  v11 = *((_QWORD *)a1 + 3);
  HIDWORD(v31) = 0;
  v33 = 0LL;
  HIDWORD(v29) = 0;
  if ( IoIs32bitProcess(a1) )
  {
    v12 = 48LL;
    v13 = *(_DWORD *)(v32 + 16);
    v14 = a2 != 0 ? 44 : 48;
    if ( v13 < v14 )
      return (unsigned int)-1073741811;
    if ( a2 )
    {
      v15 = *(unsigned __int8 *)(v11 + 6);
      v12 = 28LL;
    }
    else
    {
      v15 = *(_DWORD *)(v11 + 8);
      v14 = v15 + 48;
    }
  }
  else
  {
    v13 = *(_DWORD *)(v32 + 16);
    v12 = 56LL;
    if ( v13 < 0x38 )
      return (unsigned int)-1073741811;
    if ( a2 )
    {
      v15 = *(unsigned __int8 *)(v11 + 6);
      v14 = 56;
      v12 = 36LL;
    }
    else
    {
      v15 = *(_DWORD *)(v11 + 8);
      v14 = v15 + 56;
    }
  }
  if ( v13 < v14 )
    return (unsigned int)-1073741811;
  v16 = *(unsigned __int8 *)(v12 + v11);
  if ( v16 > 0x53 )
  {
    v17 = v16 - 127;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( !v18 )
        return (unsigned int)-1073741808;
      v19 = v18 - 3;
      if ( !v19 )
      {
        if ( v15 < 0x10 )
          return (unsigned int)-1073741811;
        if ( (*(_BYTE *)(v12 + v11 + 1) & 0x1F) != 0x11 )
          return (unsigned int)DriveGeometry;
        goto LABEL_52;
      }
      v20 = v19 - 7;
      if ( !v20 || (v21 = v20 - 4) == 0 || (v22 = v21 - 5) == 0 )
      {
        if ( v15 < 0x10 )
          return (unsigned int)-1073741811;
        HIBYTE(v29) = *(_BYTE *)(v12 + v11 + 2);
        BYTE6(v29) = *(_BYTE *)(v12 + v11 + 3);
        BYTE5(v29) = *(_BYTE *)(v12 + v11 + 4);
        BYTE4(v29) = *(_BYTE *)(v12 + v11 + 5);
        BYTE3(v29) = *(_BYTE *)(v12 + v11 + 6);
        BYTE2(v29) = *(_BYTE *)(v12 + v11 + 7);
        BYTE1(v29) = *(_BYTE *)(v12 + v11 + 8);
        LOBYTE(v29) = *(_BYTE *)(v12 + v11 + 9);
        BYTE3(v31) = *(_BYTE *)(v12 + v11 + 10);
        BYTE2(v31) = *(_BYTE *)(v12 + v11 + 11);
        BYTE1(v31) = *(_BYTE *)(v12 + v11 + 12);
        v25 = *(_BYTE *)(v12 + v11 + 13);
        goto LABEL_44;
      }
      v23 = v22 - 12;
      if ( v23 )
      {
        v24 = v23 - 11;
        if ( v24 && v24 != 4 )
        {
LABEL_61:
          if ( !*a3 )
            return (unsigned int)DriveGeometry;
          goto LABEL_62;
        }
        if ( v15 < 0xC )
          return (unsigned int)-1073741811;
        BYTE3(v29) = *(_BYTE *)(v12 + v11 + 2);
        BYTE2(v29) = *(_BYTE *)(v12 + v11 + 3);
        BYTE1(v29) = *(_BYTE *)(v12 + v11 + 4);
        LOBYTE(v29) = *(_BYTE *)(v12 + v11 + 5);
        BYTE3(v31) = *(_BYTE *)(v12 + v11 + 6);
        BYTE2(v31) = *(_BYTE *)(v12 + v11 + 7);
        BYTE1(v31) = *(_BYTE *)(v12 + v11 + 8);
        v25 = *(_BYTE *)(v12 + v11 + 9);
LABEL_44:
        v6 = v29;
        LOBYTE(v31) = v25;
        v5 = v31;
        *a3 = 1;
        goto LABEL_62;
      }
      if ( v15 < 0x10 )
        return (unsigned int)-1073741811;
      if ( (*(_BYTE *)(v12 + v11 + 1) & 0x1F) != 0x11 )
        goto LABEL_61;
      v9 = 1;
      HIBYTE(v30) = *(_BYTE *)(v12 + v11 + 2);
      BYTE6(v30) = *(_BYTE *)(v12 + v11 + 3);
      BYTE5(v30) = *(_BYTE *)(v12 + v11 + 4);
      BYTE4(v30) = *(_BYTE *)(v12 + v11 + 5);
      BYTE3(v30) = *(_BYTE *)(v12 + v11 + 6);
      BYTE2(v30) = *(_BYTE *)(v12 + v11 + 7);
      BYTE1(v30) = *(_BYTE *)(v12 + v11 + 8);
      LOBYTE(v30) = *(_BYTE *)(v12 + v11 + 9);
      v5 = *(unsigned __int8 *)(v12 + v11 + 13) | (unsigned __int64)(*(unsigned __int8 *)(v12 + v11 + 12) << 8);
      *a3 = 1;
    }
    else
    {
      if ( v15 < 0x20 )
        return (unsigned int)-1073741811;
      v26 = *(unsigned __int8 *)(v12 + v11 + 9);
      if ( v26 > 0xE )
        goto LABEL_61;
      v27 = 30928;
      if ( !_bittest(&v27, v26) )
        goto LABEL_61;
      HIBYTE(v30) = *(_BYTE *)(v12 + v11 + 12);
      BYTE6(v30) = *(_BYTE *)(v12 + v11 + 13);
      BYTE5(v30) = *(_BYTE *)(v12 + v11 + 14);
      BYTE4(v30) = *(_BYTE *)(v12 + v11 + 15);
      BYTE3(v30) = *(_BYTE *)(v12 + v11 + 16);
      BYTE2(v30) = *(_BYTE *)(v12 + v11 + 17);
      BYTE1(v30) = *(_BYTE *)(v12 + v11 + 18);
      LOBYTE(v30) = *(_BYTE *)(v12 + v11 + 19);
      BYTE3(v31) = *(_BYTE *)(v12 + v11 + 28);
      BYTE2(v31) = *(_BYTE *)(v12 + v11 + 29);
      BYTE1(v31) = *(_BYTE *)(v12 + v11 + 30);
      LOBYTE(v31) = *(_BYTE *)(v12 + v11 + 31);
      v5 = v31;
      *a3 = 1;
    }
    v6 = v30;
    goto LABEL_61;
  }
  if ( v16 == 83 )
    goto LABEL_31;
  if ( v16 <= 0x3A )
  {
    if ( v16 != 58 )
    {
      if ( v16 == 10 )
      {
        if ( v15 < 6 )
          return (unsigned int)-1073741811;
        v5 = *(unsigned __int8 *)(v12 + v11 + 4);
        v6 = *(unsigned __int8 *)(v12 + v11 + 3) | (unsigned __int64)((*(unsigned __int8 *)(v12 + v11 + 2) | ((unsigned __int8)(*(_BYTE *)(v12 + v11 + 1) & 0x1F) << 8)) << 8);
        goto LABEL_23;
      }
      if ( v16 != 24 )
      {
        if ( v16 != 42 && v16 != 46 )
          goto LABEL_61;
        goto LABEL_31;
      }
    }
    return (unsigned int)-1073741808;
  }
  if ( v16 == 63 )
  {
    v9 = 1;
    goto LABEL_31;
  }
  if ( v16 == 65 )
  {
LABEL_31:
    if ( v15 < 0xA )
      return (unsigned int)-1073741811;
    v6 = *(unsigned __int8 *)(v12 + v11 + 5) | (unsigned __int64)((*(unsigned __int8 *)(v12 + v11 + 4) | ((*(unsigned __int8 *)(v12 + v11 + 3) | (*(unsigned __int8 *)(v12 + v11 + 2) << 8)) << 8)) << 8);
    v5 = *(unsigned __int8 *)(v12 + v11 + 8) | (unsigned __int64)(*(unsigned __int8 *)(v12 + v11 + 7) << 8);
LABEL_23:
    *a3 = 1;
    goto LABEL_62;
  }
  if ( v16 != 66 )
  {
    if ( v16 <= 0x4F || v16 > 0x51 )
      goto LABEL_61;
    goto LABEL_31;
  }
LABEL_52:
  if ( v15 < 0xA )
    return (unsigned int)-1073741811;
  DriveGeometry = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v32 + 40), 0x7405Cu, 0LL, 0, &v33, 8u, 0);
  if ( DriveGeometry < 0 )
    return (unsigned int)DriveGeometry;
  v5 = v33;
  v9 = 1;
  *a3 = 1;
LABEL_62:
  DriveGeometry = PmGetDriveGeometry(*(_DEVICE_OBJECT **)(v32 + 40), v36);
  if ( DriveGeometry >= 0 )
  {
    DriveGeometry = RtlULongLongMult(v6, HIDWORD(ullMultiplier), pullResult);
    if ( DriveGeometry >= 0 )
    {
      if ( v9 )
        *v34 = v5;
      else
        return (unsigned int)RtlULongLongMult(v5, HIDWORD(ullMultiplier), v34);
    }
  }
  return (unsigned int)DriveGeometry;
}
