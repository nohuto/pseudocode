/*
 * XREFs of MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00FCB60
 * Callers:
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00FCCA0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C01F1E34 (NtfsVerifyAndFixSecurityId.c)
 *     NtfsVerifySecurityIdExists @ 0x1C01F2A88 (NtfsVerifySecurityIdExists.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtOfsFindRecord @ 0x1C00FC778 (NtOfsFindRecord.c)
 *     NtfsMapStream @ 0x1C010C454 (NtfsMapStream.c)
 */

bool __fastcall MapSecurityIdToSecurityDescriptorHeaderUnsafe(
        _DWORD *a1,
        __int64 a2,
        int a3,
        const void **a4,
        __int64 a5)
{
  __int64 v7; // rdx
  __int64 v9; // r9
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  int v14; // [rsp+30h] [rbp-61h] BYREF
  int v15; // [rsp+38h] [rbp-59h] BYREF
  int *v16; // [rsp+40h] [rbp-51h]
  __int64 v17; // [rsp+48h] [rbp-49h]
  __int64 v18[3]; // [rsp+58h] [rbp-39h] BYREF
  PVOID Bcb; // [rsp+70h] [rbp-21h]
  _BYTE v20[16]; // [rsp+78h] [rbp-19h] BYREF
  int v21; // [rsp+88h] [rbp-9h]
  __int128 *v22; // [rsp+90h] [rbp-1h]
  __int128 Source1; // [rsp+98h] [rbp+7h] BYREF
  unsigned int v24; // [rsp+A8h] [rbp+17h]

  Bcb = 0LL;
  v17 = 0LL;
  v7 = *(_QWORD *)(a2 + 112);
  v16 = &v14;
  v14 = a3;
  v15 = 4;
  if ( (unsigned int)NtOfsFindRecord(a1, v7, (__int64)&v15, (__int64)v20, (__int64)v18, 0LL) == -1073741198 )
    return 0;
  Source1 = *v22;
  v9 = *((unsigned int *)v22 + 4);
  v24 = *((_DWORD *)v22 + 4);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    v9 = v24;
  }
  if ( v21 != 20 )
    return 0;
  v10 = *(_QWORD *)(a2 + 104);
  v11 = *(_QWORD *)(v10 + 32);
  if ( *((_QWORD *)&Source1 + 1) > v11 )
    return 0;
  v12 = *((_QWORD *)&Source1 + 1) + (unsigned int)v9;
  if ( v12 > v11 )
    return 0;
  if ( (unsigned int)v9 < 0x14 )
    return 0;
  if ( ((*((_QWORD *)&Source1 + 1) ^ (v12 - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
    return 0;
  NtfsMapStream(a1, v10, *((_QWORD *)&Source1 + 1), v9, a5, a4);
  return RtlCompareMemory(&Source1, *a4, 0x14uLL) == 20
      && SeValidSecurityDescriptor(*((_DWORD *)*a4 + 4) - 20, (char *)*a4 + 20) != 0;
}
