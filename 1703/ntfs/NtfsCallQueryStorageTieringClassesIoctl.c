/*
 * XREFs of NtfsCallQueryStorageTieringClassesIoctl @ 0x1C011A9CC
 * Callers:
 *     NtfsQueryStorageClasses @ 0x1C00A03A4 (NtfsQueryStorageClasses.c)
 *     NtfsUpdateTieringInfo @ 0x1C01291F4 (NtfsUpdateTieringInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl @ 0x1C00A8B8C (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsCallQueryStorageTieringClassesIoctl(__int64 a1, unsigned int a2, unsigned int **a3, _QWORD *a4)
{
  ULONG v4; // r14d
  int v6; // edi
  char v7; // si
  unsigned __int64 v8; // rcx
  __int64 v9; // r8
  char v11; // [rsp+50h] [rbp-A8h]
  char v12; // [rsp+51h] [rbp-A7h]
  unsigned __int32 v13; // [rsp+54h] [rbp-A4h]
  int v14; // [rsp+58h] [rbp-A0h]
  unsigned int *P; // [rsp+60h] [rbp-98h]
  unsigned int **v16; // [rsp+70h] [rbp-88h]
  ULONG_PTR v18[4]; // [rsp+80h] [rbp-78h] BYREF
  int *v19; // [rsp+A0h] [rbp-58h]
  unsigned __int64 v20; // [rsp+B0h] [rbp-48h]
  __int64 v21; // [rsp+B8h] [rbp-40h] BYREF

  v16 = a3;
  v4 = a2;
  v18[1] = a1;
  v18[2] = (ULONG_PTR)a3;
  v18[3] = (ULONG_PTR)a4;
  v19 = 0LL;
  v6 = 0;
  v12 = 0;
  P = 0LL;
  v14 = 0;
  v18[0] = 0LL;
  if ( !*a3 )
  {
    v4 = 4280;
    v7 = 1;
    v11 = 1;
LABEL_3:
    v21 = 18LL;
    while ( 1 )
    {
      if ( v6 == -2147483643 && v7 )
      {
        v11 = 0;
        v4 = v14;
      }
      if ( !*a3 )
      {
        P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v4, 0x6646744Eu);
        if ( !P )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 1223994LL);
          return 3221225626LL;
        }
        v12 = 1;
      }
      v13 = NtfsDeviceIoControl(
              a1,
              *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 64) + 216LL),
              0x2D1400u,
              0,
              &v21,
              0xCu,
              P,
              v4,
              v18);
      v6 = v13;
      if ( NtfsStatusDebugFlags && v13 )
        NtfsStatusTraceAndDebugInternal(0LL, v13, 1224026LL);
      if ( (int)(v13 + 0x80000000) < 0 || v13 == -2147483643 )
        break;
LABEL_22:
      v7 = v11;
      if ( v6 != -2147483643 )
        v7 = 0;
      v11 = v7;
      if ( (v7 || v6 < 0) && v12 )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
        v12 = 0;
      }
      if ( v6 != -2147483643 || !v7 )
      {
        if ( a4 )
          *a4 = v18[0];
        if ( v19 )
          *v19 = v14;
        *v16 = P;
        return (unsigned int)v6;
      }
      a3 = v16;
    }
    v8 = 1064LL * P[3];
    v20 = v8;
    if ( v8 > 0xFFFFFFFF )
    {
      v14 = -1;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_21:
        v6 = -1073741675;
        goto LABEL_22;
      }
      v9 = 1224059LL;
    }
    else
    {
      if ( (int)v8 + 24 >= (unsigned int)v8 )
      {
        v14 = v8 + 24;
        goto LABEL_22;
      }
      v14 = -1;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_21;
      v9 = 1224071LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000095, v9);
    goto LABEL_21;
  }
  if ( a2 >= 0x18 )
  {
    P = *a3;
    v7 = 0;
    v11 = 0;
    goto LABEL_3;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1223951LL);
  return 3221225507LL;
}
