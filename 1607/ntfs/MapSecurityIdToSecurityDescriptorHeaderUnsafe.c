/*
 * XREFs of MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00F7DF0
 * Callers:
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00F7BD0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C01C3004 (NtfsVerifyAndFixSecurityId.c)
 *     NtfsVerifySecurityIdExists @ 0x1C01C3D5C (NtfsVerifySecurityIdExists.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsMapStream @ 0x1C00E776C (NtfsMapStream.c)
 *     NtOfsFindRecord @ 0x1C00F7F24 (NtOfsFindRecord.c)
 */

bool __fastcall MapSecurityIdToSecurityDescriptorHeaderUnsafe(__int64 a1, __int64 a2, int a3, PVOID *a4, PVOID *a5)
{
  __int64 v7; // rdx
  ULONG v10; // r9d
  __int64 v11; // rdx
  unsigned __int64 v12; // r10
  int v13; // [rsp+30h] [rbp-61h] BYREF
  int v14; // [rsp+38h] [rbp-59h] BYREF
  int *v15; // [rsp+40h] [rbp-51h]
  __int64 v16; // [rsp+48h] [rbp-49h]
  __int64 v17[3]; // [rsp+58h] [rbp-39h] BYREF
  PVOID Bcb; // [rsp+70h] [rbp-21h]
  int v19; // [rsp+88h] [rbp-9h]
  __int128 *v20; // [rsp+90h] [rbp-1h]
  __int128 Source1; // [rsp+98h] [rbp+7h] BYREF
  ULONG v22; // [rsp+A8h] [rbp+17h]

  Bcb = 0LL;
  v16 = 0LL;
  v7 = *(_QWORD *)(a2 + 112);
  v15 = &v13;
  v13 = a3;
  v14 = 4;
  if ( (unsigned int)NtOfsFindRecord(a1, v7, (int)&v14, (__int64)v17, 0LL) == -1073741198 )
    return 0;
  if ( v19 != 20 )
  {
    if ( Bcb )
      CcUnpinData(Bcb);
    return 0;
  }
  Source1 = *v20;
  v10 = *((_DWORD *)v20 + 4);
  v22 = v10;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    v10 = v22;
  }
  v11 = *(_QWORD *)(a2 + 104);
  v12 = *(_QWORD *)(v11 + 32);
  if ( *((_QWORD *)&Source1 + 1) > v12 )
    return 0;
  if ( *((_QWORD *)&Source1 + 1) + (unsigned __int64)v10 > v12 )
    return 0;
  if ( v10 < 0x14 )
    return 0;
  NtfsMapStream(a1, v11, *(LARGE_INTEGER *)((char *)&Source1 + 8), v10, a5, a4);
  if ( RtlCompareMemory(&Source1, *a4, 0x14uLL) != 20 )
    return 0;
  return SeValidSecurityDescriptor(*((_DWORD *)*a4 + 4) - 20, (char *)*a4 + 20) != 0;
}
