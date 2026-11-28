/*
 * XREFs of PmSetInitialDiskAttributes @ 0x1C001C8F8
 * Callers:
 *     PmStartDevice @ 0x1C00053CC (PmStartDevice.c)
 *     PmIoctlReauctionDisk @ 0x1C000A408 (PmIoctlReauctionDisk.c)
 * Callees:
 *     PmSetDiskAttributes @ 0x1C00059F4 (PmSetDiskAttributes.c)
 *     __security_check_cookie @ 0x1C0008050 (__security_check_cookie.c)
 *     memset @ 0x1C0008800 (memset.c)
 *     PmGetDeviceParameter @ 0x1C001CC88 (PmGetDeviceParameter.c)
 */

__int64 __fastcall PmSetInitialDiskAttributes(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rsi
  __int64 result; // rax
  int v5; // edi
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  int v8; // eax
  unsigned int v9; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v10[5]; // [rsp+38h] [rbp-38h] BYREF

  memset(v10, 0, sizeof(v10));
  v9 = 0;
  v3 = *((_QWORD *)PmControlObject + 8);
  if ( *(_DWORD *)(a1 + 160) == -1 )
  {
    v6 = 7;
    v9 = 7;
    v5 = 2;
    goto LABEL_4;
  }
  result = PmGetDeviceParameter(a1, v2, &v9);
  v5 = 1;
  if ( (int)result >= 0 )
  {
    v6 = v9;
    *(_QWORD *)(a1 + 512) = v9;
LABEL_4:
    v10[2] = -1LL;
    v10[1] = v6;
    LODWORD(v10[0]) = 40;
    return PmSetDiskAttributes(a1, (__int64)v10, v5);
  }
  if ( (_DWORD)result == -1073741772 )
  {
    v9 = 0;
    KeWaitForSingleObject((PVOID)(v3 + 24), Executive, 0, 0, 0LL);
    if ( *(_DWORD *)(v3 + 168) == 2 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 52LL) & 1) != 0 )
        goto LABEL_12;
      v7 = *(_DWORD *)(*(_QWORD *)(a1 + 224) + 28LL);
      if ( v7 > 0x10 )
        goto LABEL_12;
      v8 = 67138;
      if ( !_bittest(&v8, v7) )
        goto LABEL_12;
    }
    else if ( *(_DWORD *)(v3 + 168) != 3
           && (*(_DWORD *)(v3 + 168) != 4 || (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 52LL) & 0x40000) != 0) )
    {
      goto LABEL_12;
    }
    v9 |= 3u;
LABEL_12:
    KeReleaseMutex((PRKMUTEX)(v3 + 24), 0);
    v6 = v9;
    BYTE4(v10[0]) = 1;
    goto LABEL_4;
  }
  return result;
}
