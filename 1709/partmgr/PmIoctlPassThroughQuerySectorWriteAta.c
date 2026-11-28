/*
 * XREFs of PmIoctlPassThroughQuerySectorWriteAta @ 0x1C001A230
 * Callers:
 *     PmSplitAndRedirectDeviceIoControl @ 0x1C000D778 (PmSplitAndRedirectDeviceIoControl.c)
 *     PmIoctlRedirect @ 0x1C001B5B8 (PmIoctlRedirect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00097F0 (__security_check_cookie.c)
 *     RtlULongLongMult @ 0x1C000C134 (RtlULongLongMult.c)
 *     PmGetDriveGeometry @ 0x1C001E44C (PmGetDriveGeometry.c)
 *     PmSendDeviceControl @ 0x1C001E6F0 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmIoctlPassThroughQuerySectorWriteAta(_IRP *a1, _BYTE *a2, ULONGLONG *a3, ULONGLONG *a4)
{
  __int64 v4; // r15
  ULONGLONG v5; // rbx
  ULONGLONG v9; // rsi
  NTSTATUS DriveGeometry; // edi
  __int64 v11; // rax
  _BYTE *v12; // r8
  __int64 v13; // rdx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  __int64 v19; // rax
  char v20; // al
  char v21; // [rsp+40h] [rbp-29h]
  ULONGLONG v22; // [rsp+48h] [rbp-21h]
  ULONGLONG v23; // [rsp+50h] [rbp-19h] BYREF
  ULONGLONG *pullResult; // [rsp+58h] [rbp-11h]
  _QWORD v25[2]; // [rsp+60h] [rbp-9h] BYREF
  ULONGLONG ullMultiplier; // [rsp+70h] [rbp+7h]

  v4 = *((_QWORD *)a1 + 23);
  v5 = 0LL;
  v25[0] = 0LL;
  v25[1] = 0LL;
  ullMultiplier = 0LL;
  v23 = 0LL;
  v21 = 0;
  v9 = 0LL;
  DriveGeometry = 0;
  *a2 = 0;
  pullResult = a3;
  if ( !IoIs32bitProcess(a1) )
  {
    if ( *(_DWORD *)(v4 + 16) >= 0x30u )
    {
      v11 = *((_QWORD *)a1 + 3);
      v12 = (_BYTE *)(v11 + 40);
      v13 = v11 + 32;
      goto LABEL_4;
    }
    return (unsigned int)-1073741811;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x28u )
    return (unsigned int)-1073741811;
  v19 = *((_QWORD *)a1 + 3);
  v12 = (_BYTE *)(v19 + 32);
  v13 = v19 + 24;
LABEL_4:
  v14 = (unsigned __int8)v12[6];
  if ( v14 <= 0x3E )
  {
    if ( v14 >= 0x3D )
      goto LABEL_20;
    if ( v14 == 6 )
    {
      if ( (v12[5] & 0x40) == 0 )
        return (unsigned int)-1073741808;
      if ( *v12 == 1 )
      {
        DriveGeometry = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v4 + 40), 0x7405Cu, 0LL, 0, &v23, 8u, 0);
        if ( DriveGeometry < 0 )
          return (unsigned int)DriveGeometry;
        v9 = v23;
        v21 = 1;
LABEL_30:
        *a2 = 1;
      }
    }
    else
    {
      if ( v14 == 48 )
      {
LABEL_31:
        v20 = v12[5];
        if ( (v20 & 0x40) == 0 )
          return (unsigned int)-1073741808;
        v9 = (unsigned __int8)v12[1];
        v5 = (unsigned __int8)v12[2] | (unsigned __int64)(((unsigned __int8)v12[3] | (((unsigned __int8)v12[4] | ((unsigned __int8)(v20 & 0xF) << 8)) << 8)) << 8);
        goto LABEL_30;
      }
      if ( v14 > 0x33 && (v14 <= 0x36 || v14 == 57) )
        goto LABEL_20;
    }
LABEL_9:
    if ( !*a2 )
      return (unsigned int)DriveGeometry;
    goto LABEL_22;
  }
  v15 = v14 - 197;
  if ( !v15 )
    goto LABEL_31;
  v16 = v15 - 5;
  if ( !v16 )
    goto LABEL_31;
  v17 = v16 - 2;
  if ( !v17 )
    goto LABEL_31;
  if ( v17 != 2 )
    goto LABEL_9;
LABEL_20:
  if ( (v12[5] & 0x40) == 0 )
    return (unsigned int)-1073741808;
  HIDWORD(v22) = *(unsigned __int16 *)(v13 + 3);
  LODWORD(v22) = (unsigned __int8)v12[2] | (((unsigned __int8)v12[3] | (((unsigned __int8)v12[4] | (*(unsigned __int8 *)(v13 + 2) << 8)) << 8)) << 8);
  v9 = (unsigned __int8)v12[1] | (unsigned __int64)(*(unsigned __int8 *)(v13 + 1) << 8);
  v5 = v22;
  *a2 = 1;
LABEL_22:
  DriveGeometry = PmGetDriveGeometry(*(_QWORD *)(v4 + 40), v25);
  if ( DriveGeometry >= 0 )
  {
    DriveGeometry = RtlULongLongMult(v5, HIDWORD(ullMultiplier), pullResult);
    if ( DriveGeometry >= 0 )
    {
      if ( v21 )
        *a4 = v9;
      else
        return (unsigned int)RtlULongLongMult(v9, HIDWORD(ullMultiplier), a4);
    }
  }
  return (unsigned int)DriveGeometry;
}
