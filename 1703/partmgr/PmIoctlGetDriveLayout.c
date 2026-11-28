/*
 * XREFs of PmIoctlGetDriveLayout @ 0x1C001F638
 * Callers:
 *     PmFilterDeviceControl @ 0x1C00023A0 (PmFilterDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0001070 (PmGetDriveLayoutEx.c)
 *     memset @ 0x1C0008800 (memset.c)
 */

__int64 __fastcall PmIoctlGetDriveLayout(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi
  signed int DriveLayout; // eax
  struct _KMUTANT *v6; // rcx
  signed int v7; // edi
  _DWORD *v8; // rbx
  unsigned int v9; // ecx
  unsigned __int64 v10; // rax
  unsigned int v11; // eax
  _DWORD *v12; // rsi
  __int64 v13; // r14
  __int64 v14; // r8
  __int64 v16; // rcx
  __int64 v17; // rdx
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
        v9 = -1;
        v10 = 32LL * *((unsigned int *)P + 1);
        v7 = -1073741675;
        if ( v10 <= 0xFFFFFFFF )
        {
          v11 = v10 + 8;
          if ( v11 >= 8 )
            v9 = v11;
          v7 = v11 < 8 ? 0xC0000095 : 0;
          if ( v11 >= 8 )
          {
            if ( *(_DWORD *)(v2 + 8) < v9 )
            {
              v7 = -1073741789;
            }
            else
            {
              v12 = (_DWORD *)a2[3];
              v13 = v9;
              memset(v12, 0, v9);
              v14 = 0LL;
              *v12 = v8[1];
              for ( v12[1] = v8[2]; (unsigned int)v14 < v8[1]; HIBYTE(v12[v17 + 8]) = v8[2 * v16 + 19] )
              {
                v16 = 18 * v14;
                v17 = 8LL * (unsigned int)v14;
                v14 = (unsigned int)(v14 + 1);
                *(_QWORD *)&v12[v17 + 2] = *(_QWORD *)&v8[2 * v16 + 14];
                *(_QWORD *)&v12[v17 + 4] = *(_QWORD *)&v8[2 * v16 + 16];
                v12[v17 + 6] = v8[2 * v16 + 21];
                v12[v17 + 7] = v8[2 * v16 + 18];
                LOBYTE(v12[v17 + 8]) = v8[2 * v16 + 20];
                BYTE1(v12[v17 + 8]) = BYTE1(v8[2 * v16 + 20]);
                BYTE2(v12[v17 + 8]) = BYTE2(v8[2 * v16 + 20]);
              }
              a2[7] = v13;
            }
          }
        }
      }
    }
    if ( v8 )
      ExFreePoolWithTag(v8, 0);
  }
  return (unsigned int)v7;
}
