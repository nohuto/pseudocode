/*
 * XREFs of NtfsInitializeFcbAndStdInfo @ 0x1C00F0E64
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsSetTunneledData @ 0x1C00F1074 (NtfsSetTunneledData.c)
 */

void __fastcall NtfsInitializeFcbAndStdInfo(__int64 a1, __int64 a2, int a3, int a4, int a5, int a6, int a7, __int64 a8)
{
  int v12; // eax
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // rcx
  size_t v16; // [rsp+28h] [rbp-110h]
  __int64 v17[12]; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v18[10]; // [rsp+B0h] [rbp-88h] BYREF

  memset(v17, 0, 0x58uLL);
  v12 = a6;
  if ( !a3 )
    v12 = a6 | 0x20;
  v13 = v12 & 0x23127;
  if ( a3 )
    v13 |= 0x10000000u;
  if ( a4 )
    v13 |= 0x20000000u;
  if ( a5 )
    v13 |= 0x800u;
  *(_DWORD *)(a2 + 160) = v13;
  if ( a8 )
  {
    NtfsSetTunneledData(a1, a2, a8);
    v14 = MEMORY[0xFFFFF78000000014];
  }
  else
  {
    v14 = MEMORY[0xFFFFF78000000014];
    *(_QWORD *)(a2 + 112) = MEMORY[0xFFFFF78000000014];
  }
  *(_QWORD *)(a2 + 120) = v14;
  *(_QWORD *)(a2 + 128) = v14;
  *(_QWORD *)(a2 + 136) = v14;
  *(_QWORD *)(a2 + 176) = v14;
  *(_QWORD *)(a2 + 144) = 0LL;
  *(_QWORD *)(a2 + 152) = 0LL;
  memset(v18, 0, 0x48uLL);
  v18[0] = *(_QWORD *)(a2 + 112);
  v18[1] = *(_QWORD *)(a2 + 120);
  v18[2] = *(_QWORD *)(a2 + 128);
  v18[3] = *(_QWORD *)(a2 + 136);
  LODWORD(v18[4]) = *(_DWORD *)(a2 + 160);
  LODWORD(v18[6]) = *(_DWORD *)(a2 + 240);
  HIDWORD(v18[6]) = *(_DWORD *)(a2 + 248);
  v18[8] = *(_QWORD *)(a2 + 256);
  *(_DWORD *)(a2 + 4) |= 0x800u;
  LODWORD(v16) = 72;
  NtfsCreateAttributeWithValue(a1, a2, 16, 0LL, (char *)v18, v16, 0, 0LL, 0, v17);
  *(_DWORD *)(a2 + 172) = 65537;
  *(_DWORD *)(a2 + 4) |= 8u;
  NtfsCleanupAttributeContext(v15, v17);
}
