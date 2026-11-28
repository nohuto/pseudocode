/*
 * XREFs of NtfsCallQueryStorageTieringClassesIoctl @ 0x1C00F9D84
 * Callers:
 *     NtfsQueryStorageClasses @ 0x1C0106384 (NtfsQueryStorageClasses.c)
 *     NtfsUpdateTieringInfo @ 0x1C0115A40 (NtfsUpdateTieringInfo.c)
 * Callees:
 *     RtlULongAdd @ 0x1C000AA40 (RtlULongAdd.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl @ 0x1C00FC5D8 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsCallQueryStorageTieringClassesIoctl(__int64 a1, unsigned int a2, PVOID *a3, _QWORD *a4)
{
  ULONG v5; // r14d
  int v7; // edi
  char v8; // si
  unsigned __int64 v9; // rcx
  int v10; // esi
  char v12; // [rsp+50h] [rbp-B8h]
  char v13; // [rsp+51h] [rbp-B7h]
  NTSTATUS v14; // [rsp+54h] [rbp-B4h]
  ULONG pulResult; // [rsp+58h] [rbp-B0h] BYREF
  PVOID P; // [rsp+60h] [rbp-A8h]
  ULONG v17; // [rsp+68h] [rbp-A0h]
  _QWORD *v18; // [rsp+70h] [rbp-98h]
  _QWORD v19[3]; // [rsp+78h] [rbp-90h] BYREF
  ULONG *v20; // [rsp+90h] [rbp-78h]
  PVOID *v21; // [rsp+A0h] [rbp-68h]
  __int64 v22; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v23; // [rsp+B0h] [rbp-58h]
  __int64 v24; // [rsp+B8h] [rbp-50h] BYREF

  v18 = a4;
  v5 = a2;
  v22 = a1;
  v21 = a3;
  v19[1] = a4;
  v20 = 0LL;
  v7 = 0;
  v13 = 0;
  P = 0LL;
  pulResult = 0;
  v19[0] = 0LL;
  if ( !*a3 )
  {
    v5 = 4280;
    v8 = 1;
    v12 = 1;
LABEL_3:
    v17 = v5;
    v24 = 17LL;
    while ( 1 )
    {
      if ( v7 == -2147483643 && v8 )
      {
        v12 = 0;
        v5 = pulResult;
        v17 = pulResult;
      }
      if ( !*a3 )
      {
        P = ExAllocatePoolWithTag((POOL_TYPE)512, v5, 0x6646744Eu);
        if ( !P )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741670, 1222850);
          return 3221225626LL;
        }
        v13 = 1;
      }
      v14 = NtfsDeviceIoControl(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 208LL), 2954240LL, 0LL, &v24, 12, P, v5, v19);
      v7 = v14;
      if ( (_BYTE)NtfsStatusDebugFlags && v14 )
        NtfsStatusTraceAndDebugInternal(0LL, v14, 1222882);
      if ( (int)(v14 + 0x80000000) < 0 || v14 == -2147483643 )
      {
        v9 = 1064LL * *((unsigned int *)P + 3);
        v23 = v9;
        if ( v9 > 0xFFFFFFFF )
        {
          pulResult = -1;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741675, 1222915);
          v7 = -1073741675;
        }
        else
        {
          pulResult = v9;
          v10 = RtlULongAdd(v9, 0x18u, &pulResult);
          if ( v10 < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, v10, 1222927);
            v7 = v10;
          }
        }
      }
      v8 = v12;
      if ( v7 != -2147483643 )
        v8 = 0;
      v12 = v8;
      if ( (v8 || v7 < 0) && v13 )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
        v13 = 0;
      }
      if ( v7 != -2147483643 || !v8 )
      {
        if ( v18 )
          *v18 = v19[0];
        if ( v20 )
          *v20 = pulResult;
        *a3 = P;
        return (unsigned int)v7;
      }
    }
  }
  if ( a2 >= 0x18 )
  {
    P = *a3;
    v8 = 0;
    v12 = 0;
    goto LABEL_3;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1222807);
  return 3221225507LL;
}
