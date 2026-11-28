/*
 * XREFs of NtfsQueryFsControlInfo @ 0x1C0144D28
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C00EB690 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsFreeReadContext @ 0x1C00ED710 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00ED758 (NtOfsReadRecords.c)
 */

__int64 __fastcall NtfsQueryFsControlInfo(_DWORD *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v8; // r14d
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v11; // eax
  _QWORD *v13; // [rsp+50h] [rbp-B8h] BYREF
  int v14; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v15; // [rsp+5Ch] [rbp-ACh] BYREF
  int v16; // [rsp+60h] [rbp-A8h] BYREF
  int *v17; // [rsp+68h] [rbp-A0h]
  int v18; // [rsp+70h] [rbp-98h]
  __int64 v19[3]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v20; // [rsp+90h] [rbp-78h]
  char v21[64]; // [rsp+98h] [rbp-70h] BYREF

  v15 = 1;
  v13 = 0LL;
  v8 = 0;
  memset((void *)a3, 0, 0x30uLL);
  v9 = *(_QWORD *)(a2 + 136);
  if ( v9 )
  {
    v14 = 1;
    v16 = 4;
    v17 = &v14;
    v8 = NtOfsReadRecords(
           a1,
           v9,
           (__int64)&v13,
           (__int64)&v16,
           (__int64)NtOfsMatchUlongExact,
           (__int64)&v16,
           &v15,
           (unsigned int *)v19,
           0x3Cu,
           v21);
    v18 = v8;
    if ( v8 >= 0 )
    {
      v10 = v20;
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(v20 + 24);
      *(_QWORD *)(a3 + 32) = *(_QWORD *)(v10 + 32);
      if ( (*(_DWORD *)(a2 + 4456) & 0x600) != 0 )
        *(_DWORD *)(a3 + 40) |= 0x100u;
      if ( (*(_DWORD *)(a2 + 4452) & 0x700u) > 0x100 )
        *(_DWORD *)(a3 + 40) |= 0x200u;
      v11 = *(_DWORD *)(v10 + 4);
      if ( (v11 & 0x20) != 0 )
      {
        *(_DWORD *)(a3 + 40) |= 2u;
      }
      else if ( (v11 & 0x40) != 0 )
      {
        *(_DWORD *)(a3 + 40) |= 1u;
      }
      if ( (*(_DWORD *)(v10 + 4) & 0x100) != 0 )
        *(_DWORD *)(a3 + 40) |= 0x20u;
      if ( (*(_DWORD *)(v10 + 4) & 0x80u) != 0 )
        *(_DWORD *)(a3 + 40) |= 0x10u;
    }
  }
  if ( v13 )
    NtOfsFreeReadContext(v13);
  *a4 -= 48;
  return (unsigned int)v8;
}
