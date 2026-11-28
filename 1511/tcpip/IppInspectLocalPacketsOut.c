/*
 * XREFs of IppInspectLocalPacketsOut @ 0x1C0134AD8
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C00A2044 (IppLoopbackEnqueue.c)
 * Callees:
 *     ShimIpPacketOutV4 @ 0x1C006B9D0 (ShimIpPacketOutV4.c)
 *     ShimIpPacketOutV6 @ 0x1C006E444 (ShimIpPacketOutV6.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IpSecNLPacketsOutProcessing @ 0x1C01692A0 (IpSecNLPacketsOutProcessing.c)
 */

__int64 __fastcall IppInspectLocalPacketsOut(
        int a1,
        __int64 a2,
        unsigned int *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        char a7,
        int a8,
        int a9,
        int a10,
        unsigned __int8 a11,
        int a12,
        int a13,
        __int64 a14)
{
  __int64 v15; // rcx
  char v18; // di
  int v19; // r15d
  int *v20; // rbx
  int v21; // eax
  _DWORD *v22; // rdi
  __int64 DpcTimeCount; // rax
  int v24; // eax
  unsigned int v25; // r14d
  int *v26; // rbx
  int v27; // eax
  _DWORD *v28; // rcx
  ULONG v29; // eax
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+58h] [rbp-31h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v32; // [rsp+70h] [rbp-19h] BYREF

  v15 = a5;
  v18 = 0;
  v19 = 1;
  if ( KeGetCurrentIrql() == 2 )
  {
    v20 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v21 = *v20;
    if ( *v20 )
    {
      switch ( v21 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          DpcTimeCount = WatchdogInformation.DpcTimeCount;
          v22 = v20 + 20;
LABEL_11:
          *((_QWORD *)v22 + 4) = DpcTimeCount;
          goto LABEL_12;
        case 2:
          v22 = v20 + 16;
          break;
        case 3:
          ++v20[26];
          v22 = v20 + 2;
          break;
        default:
LABEL_12:
          v15 = a5;
          v18 = 1;
          goto LABEL_13;
      }
    }
    else
    {
      *v20 = 3;
      memset(v20 + 14, 0, 0x30uLL);
      v22 = v20 + 2;
      memset(v20 + 2, 0, 0x30uLL);
      v20[26] = 1;
    }
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_11;
  }
LABEL_13:
  if ( !a1 || a1 == 4 )
  {
    v24 = ShimIpPacketOutV4(a2, a3, v15, a6, a9, a13, a10, a7, a14);
  }
  else
  {
    if ( a1 != 41 )
      goto LABEL_19;
    v24 = ShimIpPacketOutV6(a2, (__int64)a3, v15, a6, a9, a13, a10, a7, a14);
  }
  v19 = v24;
LABEL_19:
  v25 = IpSecNLPacketsOutProcessing(a1, a11, a10, a14, v19);
  if ( a14 )
    *(_DWORD *)(a14 + 136) &= ~0x800000u;
  if ( !v18 )
    return v25;
  v26 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v27 = *v26;
  if ( *v26 == 1 )
  {
    memset(&v32, 0, sizeof(v32));
    KeQueryDpcWatchdogInformation(&v32);
    v29 = v32.DpcTimeCount;
    v28 = v26 + 20;
    goto LABEL_29;
  }
  if ( v27 == 2 )
  {
    v28 = v26 + 16;
    v29 = MEMORY[0xFFFFF78000000008];
LABEL_29:
    v28[10] += v29 - v28[8];
    return v25;
  }
  if ( v27 == 3 )
  {
    --v26[26];
    v28 = v26 + 2;
    v29 = MEMORY[0xFFFFF78000000008];
    if ( !v26[26] )
      *v26 = 0;
    goto LABEL_29;
  }
  return v25;
}
