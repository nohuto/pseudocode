/*
 * XREFs of PmSetSystemCriticalFlag @ 0x1C0014D34
 * Callers:
 *     PmStartDevice @ 0x1C0003F6C (PmStartDevice.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C70 (PmGetDriveLayoutEx.c)
 */

__int64 __fastcall PmSetSystemCriticalFlag(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int DriveLayout; // r11d
  unsigned int v4; // ecx
  _DWORD *v5; // rdx
  __int64 v6; // r9
  _DWORD *v8; // r8
  unsigned int v9; // ecx
  __int64 v10; // r9
  __int64 v11; // rdx

  v2 = *((_QWORD *)PmControlObject + 8);
  DriveLayout = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)a1, 0LL);
  if ( (DriveLayout & 0x80000000) == 0 )
  {
    v4 = *(_DWORD *)(a1 + 600);
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        v8 = *(_DWORD **)(v2 + 200);
        v9 = 0;
        if ( *v8 )
        {
          while ( 1 )
          {
            v10 = 7LL * v9;
            if ( v8[v10 + 1] == 1 )
            {
              v11 = *(_QWORD *)&v8[v10 + 3] - *(_QWORD *)(a1 + 608);
              if ( !v11 )
                v11 = *(_QWORD *)&v8[v10 + 5] - *(_QWORD *)(a1 + 616);
              if ( !v11 )
                break;
            }
            if ( ++v9 >= *v8 )
              return DriveLayout;
          }
          goto LABEL_8;
        }
      }
    }
    else
    {
      v5 = *(_DWORD **)(v2 + 200);
      if ( *v5 )
      {
        while ( 1 )
        {
          v6 = 7LL * v4;
          if ( !v5[v6 + 1] && v5[v6 + 3] == *(_DWORD *)(a1 + 608) )
            break;
          if ( ++v4 >= *v5 )
            return DriveLayout;
        }
LABEL_8:
        *(_BYTE *)(a1 + 292) = 1;
      }
    }
  }
  return DriveLayout;
}
