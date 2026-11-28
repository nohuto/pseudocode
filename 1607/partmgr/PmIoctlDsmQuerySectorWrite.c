/*
 * XREFs of PmIoctlDsmQuerySectorWrite @ 0x1C001B088
 * Callers:
 *     PmSplitAndRedirectDeviceIoControl @ 0x1C000A148 (PmSplitAndRedirectDeviceIoControl.c)
 *     PmIoctlRedirect @ 0x1C0016DAC (PmIoctlRedirect.c)
 * Callees:
 *     PmSendDeviceControl @ 0x1C0018684 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmIoctlDsmQuerySectorWrite(__int64 a1, _BYTE *a2, __int64 *a3, __int64 *a4)
{
  __int64 v4; // rdi
  NTSTATUS v5; // r10d
  unsigned int v9; // r11d
  int *v10; // rdx
  unsigned int v11; // r8d
  unsigned int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 *v15; // r11
  __int64 v16; // r9
  __int64 v17; // r10
  __int64 v18; // rdx
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 184);
  v5 = 0;
  v9 = *(_DWORD *)(v4 + 16);
  if ( v9 < 0x1C )
    return (unsigned int)-1073741811;
  v10 = *(int **)(a1 + 24);
  v11 = v10[6];
  if ( v11 )
  {
    if ( (v10[2] & 1) != 0 )
      return (unsigned int)-1073741811;
    v12 = v10[5];
    if ( !v12 || (v11 & 0xF) != 0 || v12 < 0x1C || v9 < v12 + v11 )
      return (unsigned int)-1073741811;
  }
  if ( v10[1] < 0 )
    goto LABEL_14;
  if ( (v10[2] & 1) != 0 )
  {
    v5 = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v4 + 40), 0x7405Cu, 0LL, 0, &v20, 8u, 0);
    if ( v5 >= 0 )
    {
      *a3 = 0LL;
      v13 = v20;
LABEL_27:
      *a2 = 1;
      *a4 = v13;
    }
    return (unsigned int)v5;
  }
  if ( !v11 )
  {
LABEL_14:
    *a2 = 0;
    return (unsigned int)v5;
  }
  v14 = 0LL;
  v15 = (__int64 *)((char *)v10 + (unsigned int)v10[5]);
  v16 = 0x7FFFFFFFFFFFFFFFLL;
  if ( ((unsigned __int8)v15 & 7) != 0 )
    return (unsigned int)-1073741811;
  while ( 1 )
  {
    if ( v11 < 0x10 )
    {
      *a3 = v16;
      v13 = v14 - v16 + 1;
      goto LABEL_27;
    }
    v17 = *v15;
    if ( *v15 < v16 )
      v16 = *v15;
    if ( v17 < 0 )
      return (unsigned int)-1073741811;
    v18 = v17 + v15[1];
    if ( v18 < (unsigned __int64)v17 )
      break;
    v5 = 0;
    if ( v18 < 0 )
      break;
    if ( v18 > v14 )
      v14 = v18 - 1;
    v15 += 2;
    v11 -= 16;
  }
  return (unsigned int)-1073741675;
}
