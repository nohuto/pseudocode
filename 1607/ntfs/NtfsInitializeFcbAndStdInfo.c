/*
 * XREFs of NtfsInitializeFcbAndStdInfo @ 0x1C00DEAAC
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsSetTunneledData @ 0x1C00F2508 (NtfsSetTunneledData.c)
 */

void __fastcall NtfsInitializeFcbAndStdInfo(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        _DWORD *a8,
        int a9,
        __int64 a10)
{
  int v14; // eax
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rcx
  SIZE_T v18; // [rsp+28h] [rbp-110h]
  int v19; // [rsp+40h] [rbp-F8h]
  _QWORD v20[12]; // [rsp+50h] [rbp-E8h] BYREF
  _QWORD v21[10]; // [rsp+B0h] [rbp-88h] BYREF

  memset(v20, 0, 0x58uLL);
  v14 = a7;
  if ( !a3 )
    v14 = a7 | 0x20;
  v15 = v14 & 0x23127;
  if ( a3 )
    v15 |= 0x10000000u;
  if ( a4 )
    v15 |= 0x20000000u;
  if ( a5 )
    v15 |= 0x800u;
  if ( a6 )
    v15 |= 0x200u;
  *(_DWORD *)(a2 + 160) = v15;
  if ( a10 )
  {
    NtfsSetTunneledData(a1, a2, a10);
    v16 = MEMORY[0xFFFFF78000000014];
  }
  else
  {
    v16 = MEMORY[0xFFFFF78000000014];
    *(_QWORD *)(a2 + 112) = MEMORY[0xFFFFF78000000014];
  }
  *(_QWORD *)(a2 + 120) = v16;
  *(_QWORD *)(a2 + 128) = v16;
  *(_QWORD *)(a2 + 136) = v16;
  *(_QWORD *)(a2 + 176) = v16;
  *(_QWORD *)(a2 + 144) = 0LL;
  *(_QWORD *)(a2 + 152) = 0LL;
  if ( a8 )
    *(_BYTE *)(a2 + 36) = (*a8 >> 4) & 3;
  memset(v21, 0, 0x48uLL);
  v21[0] = *(_QWORD *)(a2 + 112);
  v21[1] = *(_QWORD *)(a2 + 120);
  v21[2] = *(_QWORD *)(a2 + 128);
  v21[3] = *(_QWORD *)(a2 + 136);
  LODWORD(v21[4]) = *(_DWORD *)(a2 + 160);
  LODWORD(v21[6]) = *(_DWORD *)(a2 + 240);
  HIDWORD(v21[6]) = *(_DWORD *)(a2 + 248);
  v21[8] = *(_QWORD *)(a2 + 256);
  *(_DWORD *)(a2 + 4) |= 0x800u;
  LOBYTE(v19) = 0;
  LODWORD(v18) = 72;
  NtfsCreateAttributeWithValue(a1, a2, 16, 0LL, v21, v18, 0, 0LL, v19, v20);
  *(_DWORD *)(a2 + 172) = 65537;
  *(_DWORD *)(a2 + 4) |= 8u;
  NtfsCleanupAttributeContext(v17, v20);
}
