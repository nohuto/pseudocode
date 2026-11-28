/*
 * XREFs of PmSetSystemCriticalFlag @ 0x1C001F144
 * Callers:
 *     PmStartDevice @ 0x1C0005BFC (PmStartDevice.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002440 (PmGetDriveLayoutEx.c)
 */

__int64 __fastcall PmSetSystemCriticalFlag(__int64 a1)
{
  __int64 v2; // rdi
  int DriveLayout; // r10d
  int v4; // ecx
  unsigned int *v5; // rdx
  unsigned int j; // r8d
  __int64 v7; // r9
  __int64 v9; // rcx
  unsigned int *v10; // rdx
  unsigned int i; // r8d
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rcx

  v2 = *((_QWORD *)PmControlObject + 8);
  DriveLayout = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)a1, 0LL);
  if ( DriveLayout >= 0 )
  {
    v4 = *(_DWORD *)(a1 + 912);
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        v10 = *(unsigned int **)(v2 + 200);
        for ( i = 0; i < *v10; ++i )
        {
          v12 = 7LL * i;
          if ( v10[v12 + 1] == 1 )
          {
            v13 = *(_QWORD *)&v10[v12 + 3] - *(_QWORD *)(a1 + 920);
            if ( !v13 )
              v13 = *(_QWORD *)&v10[v12 + 5] - *(_QWORD *)(a1 + 928);
            if ( !v13 )
            {
              v14 = *(_QWORD *)(a1 + 16);
              *(_BYTE *)(a1 + 604) = 1;
              *(_DWORD *)(v14 + 48) |= v10[v12 + 7];
            }
          }
          v10 = *(unsigned int **)(v2 + 200);
        }
      }
    }
    else
    {
      v5 = *(unsigned int **)(v2 + 200);
      for ( j = 0; j < *v5; ++j )
      {
        v7 = 7LL * j;
        if ( !v5[v7 + 1] && v5[v7 + 3] == *(_DWORD *)(a1 + 920) )
        {
          v9 = *(_QWORD *)(a1 + 16);
          *(_BYTE *)(a1 + 604) = 1;
          *(_DWORD *)(v9 + 48) |= v5[v7 + 7];
        }
        v5 = *(unsigned int **)(v2 + 200);
      }
    }
  }
  return (unsigned int)DriveLayout;
}
