/*
 * XREFs of NtfsInitializeFcbAndStdInfo @ 0x1C00EDA54
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsSetTunneledData @ 0x1C00EDCC4 (NtfsSetTunneledData.c)
 */

void __fastcall NtfsInitializeFcbAndStdInfo(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        _QWORD *a10)
{
  int v14; // eax
  int v15; // eax
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rcx
  size_t v22; // [rsp+28h] [rbp-110h]
  PVOID v23[12]; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v24[10]; // [rsp+B0h] [rbp-88h] BYREF

  memset(v23, 0, 0x58uLL);
  v14 = a7;
  if ( !a3 )
    v14 = a7 | 0x20;
  v15 = v14 & 0x1A3127;
  if ( a3 )
    v15 |= 0x10000000u;
  if ( a4 )
    v15 |= 0x20000000u;
  if ( a5 )
    v15 |= 0x800u;
  if ( a6 )
    v15 |= 0x200u;
  *(_DWORD *)(a2 + 160) = v15;
  v16 = MEMORY[0xFFFFF78000000014];
  if ( a9 )
    NtfsSetTunneledData(a1, a2, a9);
  else
    *(_QWORD *)(a2 + 112) = MEMORY[0xFFFFF78000000014];
  *(_QWORD *)(a2 + 120) = v16;
  *(_QWORD *)(a2 + 128) = v16;
  *(_QWORD *)(a2 + 136) = v16;
  if ( a10 )
  {
    if ( (__int64)*a10 > 0 )
      *(_QWORD *)(a2 + 112) = *a10;
    v17 = a10[1];
    if ( v17 > 0 )
      *(_QWORD *)(a2 + 136) = v17;
    v18 = a10[2];
    if ( v18 > 0 )
      *(_QWORD *)(a2 + 120) = v18;
    v19 = a10[3];
    if ( v19 > 0 )
      *(_QWORD *)(a2 + 128) = v19;
  }
  v20 = *(_QWORD *)(a2 + 136);
  *(_QWORD *)(a2 + 176) = v20;
  *(_QWORD *)(a2 + 144) = 0LL;
  *(_QWORD *)(a2 + 152) = 0LL;
  memset(v24, 0, 0x48uLL);
  v24[0] = *(_QWORD *)(a2 + 112);
  v24[1] = *(_QWORD *)(a2 + 120);
  v24[2] = *(_QWORD *)(a2 + 128);
  v24[3] = v20;
  LODWORD(v24[4]) = *(_DWORD *)(a2 + 160);
  LODWORD(v24[6]) = *(_DWORD *)(a2 + 248);
  HIDWORD(v24[6]) = *(_DWORD *)(a2 + 256);
  v24[8] = *(_QWORD *)(a2 + 264);
  *(_DWORD *)(a2 + 4) |= 0x800u;
  LODWORD(v22) = 72;
  NtfsCreateAttributeWithValue(a1, a2, 0x10u, 0LL, (char *)v24, v22, 0, 0LL, 0, v23);
  *(_DWORD *)(a2 + 172) = 65537;
  *(_DWORD *)(a2 + 4) |= 8u;
  NtfsCleanupAttributeContext(v21, v23);
}
