/*
 * XREFs of PmIoctlGetDriveLayout @ 0x1C0017F78
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002690 (PmFilterDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C70 (PmGetDriveLayoutEx.c)
 *     memset @ 0x1C0005C40 (memset.c)
 */

__int64 __fastcall PmIoctlGetDriveLayout(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi
  int DriveLayout; // eax
  struct _KMUTANT *v6; // rcx
  int v7; // edi
  _DWORD *v8; // rbx
  unsigned __int64 v9; // rax
  unsigned int v10; // ecx
  _DWORD *v11; // rsi
  __int64 v12; // r14
  __int64 v13; // r8
  __int64 v15; // rcx
  __int64 v16; // rdx
  PVOID P; // [rsp+50h] [rbp+8h] BYREF

  v2 = a2[23];
  P = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v2 + 8) < 8u )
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
      if ( *(_DWORD *)P )
      {
        v7 = -1073741808;
      }
      else
      {
        v9 = 32LL * *((unsigned int *)P + 1);
        if ( v9 > 0xFFFFFFFF || (v10 = v9 + 8, (unsigned int)v9 >= 0xFFFFFFF8) )
        {
          v7 = -1073741675;
        }
        else
        {
          v7 = 0;
          if ( *(_DWORD *)(v2 + 8) < v10 )
          {
            v7 = -1073741789;
          }
          else
          {
            v11 = (_DWORD *)a2[3];
            v12 = v10;
            memset(v11, 0, v10);
            v13 = 0LL;
            *v11 = v8[1];
            for ( v11[1] = v8[2]; (unsigned int)v13 < v8[1]; HIBYTE(v11[v16 + 8]) = v8[2 * v15 + 19] )
            {
              v15 = 18 * v13;
              v16 = 8LL * (unsigned int)v13;
              v13 = (unsigned int)(v13 + 1);
              *(_QWORD *)&v11[v16 + 2] = *(_QWORD *)&v8[2 * v15 + 14];
              *(_QWORD *)&v11[v16 + 4] = *(_QWORD *)&v8[2 * v15 + 16];
              v11[v16 + 6] = v8[2 * v15 + 21];
              v11[v16 + 7] = v8[2 * v15 + 18];
              LOBYTE(v11[v16 + 8]) = v8[2 * v15 + 20];
              BYTE1(v11[v16 + 8]) = BYTE1(v8[2 * v15 + 20]);
              BYTE2(v11[v16 + 8]) = BYTE2(v8[2 * v15 + 20]);
            }
            a2[7] = v12;
          }
        }
      }
    }
    if ( v8 )
      ExFreePoolWithTag(v8, 0);
  }
  return (unsigned int)v7;
}
