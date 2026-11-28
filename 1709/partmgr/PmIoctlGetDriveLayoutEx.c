/*
 * XREFs of PmIoctlGetDriveLayoutEx @ 0x1C001B400
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0003B10 (PmFilterDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002440 (PmGetDriveLayoutEx.c)
 *     memmove @ 0x1C0009BC0 (memmove.c)
 */

__int64 __fastcall PmIoctlGetDriveLayoutEx(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v4; // rdi
  signed int DriveLayout; // eax
  struct _KMUTANT *v6; // rcx
  signed int v7; // edi
  void *v8; // rsi
  unsigned int v9; // edx
  unsigned __int64 v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // rbx
  void *Src; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  Src = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v2 + 8) < 0x30u )
  {
    return (unsigned int)-1073741789;
  }
  else
  {
    KeWaitForSingleObject((PVOID)(v4 + 64), Executive, 0, 0, 0LL);
    DriveLayout = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v4, &Src);
    v6 = (struct _KMUTANT *)(v4 + 64);
    v7 = DriveLayout;
    KeReleaseMutex(v6, 0);
    v8 = Src;
    if ( v7 >= 0 )
    {
      v9 = -1;
      v10 = 144LL * *((unsigned int *)Src + 1);
      if ( v10 <= 0xFFFFFFFF )
        v9 = 144 * *((_DWORD *)Src + 1);
      v7 = v10 > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( v10 <= 0xFFFFFFFF )
      {
        v11 = v9 + 48;
        v9 = -1;
        if ( v11 >= 0x30 )
          v9 = v11;
        v7 = v11 < 0x30 ? 0xC0000095 : 0;
      }
      if ( v7 >= 0 )
      {
        if ( *(_DWORD *)(v2 + 8) < v9 )
        {
          v7 = -1073741789;
        }
        else
        {
          v12 = v9;
          memmove(*(void **)(a2 + 24), Src, v9);
          *(_QWORD *)(a2 + 56) = v12;
        }
      }
    }
    if ( v8 )
      ExFreePoolWithTag(v8, 0);
  }
  return (unsigned int)v7;
}
