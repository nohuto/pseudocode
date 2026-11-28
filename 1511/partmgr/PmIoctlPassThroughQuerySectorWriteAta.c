/*
 * XREFs of PmIoctlPassThroughQuerySectorWriteAta @ 0x1C0013000
 * Callers:
 *     PmSplitAndRedirectDeviceIoControl @ 0x1C000977C (PmSplitAndRedirectDeviceIoControl.c)
 *     PmIoctlRedirect @ 0x1C00148D8 (PmIoctlRedirect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0005720 (__security_check_cookie.c)
 *     RtlULongLongMult @ 0x1C000791C (RtlULongLongMult.c)
 *     PmGetDriveGeometry @ 0x1C0015990 (PmGetDriveGeometry.c)
 *     PmSendDeviceControl @ 0x1C00159BC (PmSendDeviceControl.c)
 */

__int64 __fastcall PmIoctlPassThroughQuerySectorWriteAta(_IRP *Irp, _BYTE *a2, ULONGLONG *a3, ULONGLONG *a4)
{
  ULONGLONG v5; // rsi
  NTSTATUS DriveGeometry; // edi
  __int64 v7; // r15
  ULONGLONG v8; // rbx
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
  int v25; // [rsp+60h] [rbp-9h] BYREF
  __int64 v26; // [rsp+64h] [rbp-5h]
  __int64 v27; // [rsp+6Ch] [rbp+3h]
  ULONGLONG ullMultiplier; // [rsp+74h] [rbp+Bh]

  pullResult = a3;
  v25 = 0;
  v5 = 0LL;
  DriveGeometry = 0;
  v23 = 0LL;
  v7 = *((_QWORD *)Irp + 23);
  v8 = 0LL;
  *a2 = 0;
  v21 = 0;
  v26 = 0LL;
  v27 = 0LL;
  LODWORD(ullMultiplier) = 0;
  if ( !IoIs32bitProcess(Irp) )
  {
    if ( *(_DWORD *)(v7 + 16) >= 0x30u )
    {
      v11 = *((_QWORD *)Irp + 3);
      v12 = (_BYTE *)(v11 + 40);
      v13 = v11 + 32;
      goto LABEL_4;
    }
    return (unsigned int)-1073741811;
  }
  if ( *(_DWORD *)(v7 + 16) < 0x28u )
    return (unsigned int)-1073741811;
  v19 = *((_QWORD *)Irp + 3);
  v12 = (_BYTE *)(v19 + 32);
  v13 = v19 + 24;
LABEL_4:
  v14 = (unsigned __int8)v12[6];
  if ( v14 <= 0x3E )
  {
    if ( (unsigned __int8)v12[6] >= 0x3Du )
      goto LABEL_20;
    if ( v14 == 6 )
    {
      if ( (v12[5] & 0x40) == 0 )
        return (unsigned int)-1073741808;
      if ( *v12 == 1 )
      {
        DriveGeometry = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v7 + 40), 0x7405Cu, 0LL, 0, &v23, 8u, 0);
        if ( DriveGeometry < 0 )
          return (unsigned int)DriveGeometry;
        v5 = v23;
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
        v5 = (unsigned __int8)v12[1];
        v8 = (unsigned __int8)v12[2] | (unsigned __int64)(((unsigned __int8)v12[3] | (((unsigned __int8)v12[4] | ((unsigned __int8)(v20 & 0xF) << 8)) << 8)) << 8);
        goto LABEL_30;
      }
      if ( (unsigned __int8)v12[6] > 0x33u && ((unsigned __int8)v12[6] <= 0x36u || v14 == 57) )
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
  v5 = (unsigned __int8)v12[1] | (unsigned __int64)(*(unsigned __int8 *)(v13 + 1) << 8);
  v8 = v22;
  *a2 = 1;
LABEL_22:
  DriveGeometry = PmGetDriveGeometry(*(_QWORD *)(v7 + 40), &v25);
  if ( DriveGeometry >= 0 )
  {
    DriveGeometry = RtlULongLongMult(v8, (unsigned int)ullMultiplier, pullResult);
    if ( DriveGeometry >= 0 )
    {
      if ( v21 )
        *a4 = v5;
      else
        return (unsigned int)RtlULongLongMult(v5, (unsigned int)ullMultiplier, a4);
    }
  }
  return (unsigned int)DriveGeometry;
}
