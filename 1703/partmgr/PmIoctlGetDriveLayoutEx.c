/*
 * XREFs of PmIoctlGetDriveLayoutEx @ 0x1C0019024
 * Callers:
 *     PmFilterDeviceControl @ 0x1C00023A0 (PmFilterDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0001070 (PmGetDriveLayoutEx.c)
 *     memmove @ 0x1C00084C0 (memmove.c)
 */

__int64 __fastcall PmIoctlGetDriveLayoutEx(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v4; // rdi
  signed int DriveLayout; // eax
  struct _KMUTANT *v6; // rcx
  signed int v7; // edi
  PVOID v8; // rsi
  unsigned int v9; // ecx
  unsigned __int64 v10; // rdx
  __int64 v12; // rbx
  PVOID P; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  P = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v2 + 8) < 0x30u )
  {
    return (unsigned int)-1073741789;
  }
  else
  {
    KeWaitForSingleObject((PVOID)(v4 + 48), Executive, 0, 0, 0LL);
    DriveLayout = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v4, &P);
    v6 = (struct _KMUTANT *)(v4 + 48);
    v7 = DriveLayout;
    KeReleaseMutex(v6, 0);
    v8 = P;
    if ( v7 >= 0 )
    {
      v9 = -1;
      v7 = -1073741675;
      v10 = 144LL * *((unsigned int *)P + 1);
      if ( v10 <= 0xFFFFFFFF )
      {
        if ( (unsigned int)v10 < 0xFFFFFFD0 )
          v9 = v10 + 48;
        v7 = (unsigned int)v10 >= 0xFFFFFFD0 ? 0xC0000095 : 0;
        if ( (unsigned int)v10 < 0xFFFFFFD0 )
        {
          if ( *(_DWORD *)(v2 + 8) >= v9 )
          {
            v12 = v9;
            memmove(*(void **)(a2 + 24), P, v9);
            *(_QWORD *)(a2 + 56) = v12;
          }
          else
          {
            v7 = -1073741789;
          }
        }
      }
    }
    if ( v8 )
      ExFreePoolWithTag(v8, 0);
  }
  return (unsigned int)v7;
}
