/*
 * XREFs of PmIoctlPassThroughQuerySectorWriteAta @ 0x1C0021014
 * Callers:
 *     PmSplitAndRedirectDeviceIoControl @ 0x1C000C2A4 (PmSplitAndRedirectDeviceIoControl.c)
 *     PmIoctlRedirect @ 0x1C0019108 (PmIoctlRedirect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0008050 (__security_check_cookie.c)
 *     RtlULongLongMult @ 0x1C000A514 (RtlULongLongMult.c)
 *     PmGetDriveGeometry @ 0x1C001C480 (PmGetDriveGeometry.c)
 *     PmSendDeviceControl @ 0x1C001C5E8 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmIoctlPassThroughQuerySectorWriteAta(_IRP *a1, _BYTE *a2, ULONGLONG *a3, ULONGLONG *a4)
{
  __int64 v4; // r15
  ULONGLONG v5; // rbx
  ULONGLONG v9; // rsi
  int DriveGeometry; // edi
  __int64 v11; // rax
  _BYTE *v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rax
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  char v19; // al
  char v21; // [rsp+40h] [rbp-29h]
  ULONGLONG ullMultiplicand; // [rsp+48h] [rbp-21h]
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
  if ( IoIs32bitProcess(a1) )
  {
    if ( *(_DWORD *)(v4 + 16) < 0x28u )
      return (unsigned int)-1073741811;
    v11 = *((_QWORD *)a1 + 3);
    v12 = (_BYTE *)(v11 + 32);
    v13 = v11 + 24;
  }
  else
  {
    if ( *(_DWORD *)(v4 + 16) < 0x30u )
      return (unsigned int)-1073741811;
    v14 = *((_QWORD *)a1 + 3);
    v12 = (_BYTE *)(v14 + 40);
    v13 = v14 + 32;
  }
  v15 = (unsigned __int8)v12[6];
  if ( v15 > 0x3E )
  {
    v16 = v15 - 197;
    if ( v16 )
    {
      v17 = v16 - 5;
      if ( v17 )
      {
        v18 = v17 - 2;
        if ( v18 )
        {
          if ( v18 != 2 )
            goto LABEL_29;
          goto LABEL_23;
        }
      }
    }
    goto LABEL_25;
  }
  if ( v15 >= 0x3D )
    goto LABEL_23;
  if ( v15 == 6 )
  {
    if ( (v12[5] & 0x40) == 0 )
      return (unsigned int)-1073741808;
    if ( *v12 != 1 )
      goto LABEL_29;
    DriveGeometry = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v4 + 40), 0x7405Cu, 0LL, 0, &v23, 8u, 0);
    if ( DriveGeometry < 0 )
      return (unsigned int)DriveGeometry;
    v9 = v23;
    v21 = 1;
LABEL_28:
    *a2 = 1;
    goto LABEL_29;
  }
  if ( v15 == 48 )
  {
LABEL_25:
    v19 = v12[5];
    if ( (v19 & 0x40) == 0 )
      return (unsigned int)-1073741808;
    v9 = (unsigned __int8)v12[1];
    v5 = (unsigned __int8)v12[2] | (((unsigned __int8)v12[3] | (((unsigned __int8)v12[4] | ((unsigned __int64)(v19 & 0xF) << 8)) << 8)) << 8);
    goto LABEL_28;
  }
  if ( v15 <= 0x33 || v15 > 0x36 && v15 != 57 )
  {
LABEL_29:
    if ( !*a2 )
      return (unsigned int)DriveGeometry;
    goto LABEL_30;
  }
LABEL_23:
  if ( (v12[5] & 0x40) == 0 )
    return (unsigned int)-1073741808;
  HIDWORD(ullMultiplicand) = *(unsigned __int16 *)(v13 + 3);
  LODWORD(ullMultiplicand) = (unsigned __int8)v12[2] | (((unsigned __int8)v12[3] | (((unsigned __int8)v12[4] | (*(unsigned __int8 *)(v13 + 2) << 8)) << 8)) << 8);
  v9 = (unsigned __int8)v12[1] | ((unsigned __int64)*(unsigned __int8 *)(v13 + 1) << 8);
  v5 = ullMultiplicand;
  *a2 = 1;
LABEL_30:
  DriveGeometry = PmGetDriveGeometry(*(_DEVICE_OBJECT **)(v4 + 40), v25);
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
