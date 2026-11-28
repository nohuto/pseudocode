/*
 * XREFs of MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00B32E4
 * Callers:
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00BDF88 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C01C46B0 (NtfsVerifyAndFixSecurityId.c)
 *     NtfsVerifySecurityIdExists @ 0x1C01C5314 (NtfsVerifySecurityIdExists.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsMapStream @ 0x1C00B2A6C (NtfsMapStream.c)
 *     NtOfsFindRecord @ 0x1C00B34D4 (NtOfsFindRecord.c)
 */

bool __fastcall MapSecurityIdToSecurityDescriptorHeaderUnsafe(__int64 a1, __int64 a2, int a3, PVOID *a4, PVOID *a5)
{
  __int64 v7; // rdx
  ULONG v9; // r9d
  __int64 v10; // rdx
  unsigned __int64 v11; // r10
  _DWORD v13[4]; // [rsp+30h] [rbp-61h] BYREF
  _DWORD *v14; // [rsp+40h] [rbp-51h]
  __int64 v15; // [rsp+48h] [rbp-49h]
  __int64 v16[3]; // [rsp+58h] [rbp-39h] BYREF
  PVOID Bcb; // [rsp+70h] [rbp-21h]
  int v18; // [rsp+88h] [rbp-9h]
  __int128 *v19; // [rsp+90h] [rbp-1h]
  __int128 Source1; // [rsp+98h] [rbp+7h] BYREF
  ULONG v21; // [rsp+A8h] [rbp+17h]

  Bcb = 0LL;
  v15 = 0LL;
  v7 = *(_QWORD *)(a2 + 112);
  v14 = v13;
  v13[0] = a3;
  v13[2] = 4;
  if ( (unsigned int)NtOfsFindRecord(a1, v7, (__int64)v16, 0LL) == -1073741198 )
    return 0;
  Source1 = *v19;
  v9 = *((_DWORD *)v19 + 4);
  v21 = v9;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    v9 = v21;
  }
  if ( v18 == 20
    && (v10 = *(_QWORD *)(a2 + 104), v11 = *(_QWORD *)(v10 + 32), *((_QWORD *)&Source1 + 1) <= v11)
    && *((_QWORD *)&Source1 + 1) + (unsigned __int64)v9 <= v11
    && v9 >= 0x14
    && (NtfsMapStream(a1, v10, *(LARGE_INTEGER *)((char *)&Source1 + 8), v9, a5, a4),
        RtlCompareMemory(&Source1, *a4, 0x14uLL) == 20) )
  {
    return SeValidSecurityDescriptor(*((_DWORD *)*a4 + 4) - 20, (char *)*a4 + 20) != 0;
  }
  else
  {
    return 0;
  }
}
