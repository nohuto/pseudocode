/*
 * XREFs of PmIoctlGetDriveLayoutEx @ 0x1C001688C
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002100 (PmFilterDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002998 (PmGetDriveLayoutEx.c)
 *     memmove @ 0x1C0005DC0 (memmove.c)
 */

__int64 __fastcall PmIoctlGetDriveLayoutEx(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v4; // rdi
  int DriveLayout; // eax
  struct _KMUTANT *v6; // rcx
  int v7; // edi
  PVOID v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned int v10; // eax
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
      v9 = 144LL * *((unsigned int *)P + 1);
      if ( v9 > 0xFFFFFFFF || (v10 = v9 + 48, (unsigned int)v9 >= 0xFFFFFFD0) )
      {
        v7 = -1073741675;
      }
      else
      {
        v7 = 0;
        if ( *(_DWORD *)(v2 + 8) >= v10 )
        {
          v12 = v10;
          memmove(*(void **)(a2 + 24), P, v10);
          *(_QWORD *)(a2 + 56) = v12;
        }
        else
        {
          v7 = -1073741789;
        }
      }
    }
    if ( v8 )
      ExFreePoolWithTag(v8, 0);
  }
  return (unsigned int)v7;
}
