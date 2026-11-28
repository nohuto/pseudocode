/*
 * XREFs of NtfsDetermineVirtualDisk @ 0x1C0134D54
 * Callers:
 *     NtfsInitializeDevice @ 0x1C01348AC (NtfsInitializeDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsForEachVcb @ 0x1C00B36C0 (NtfsForEachVcb.c)
 *     NtfsDeviceIoControl @ 0x1C01360C8 (NtfsDeviceIoControl.c)
 */

int *__fastcall NtfsDetermineVirtualDisk(__int64 a1, unsigned __int8 a2, int *a3)
{
  __int64 v5; // rax
  _DWORD *v6; // rdi
  unsigned int v7; // r15d
  _DEVICE_OBJECT *v8; // r12
  int v9; // ecx
  int v10; // eax
  _DWORD *PoolWithTag; // rax
  int v12; // eax
  int v13; // r14d
  unsigned int v14; // r14d
  unsigned int v15; // eax
  unsigned __int64 v16; // rcx
  int *result; // rax
  int v18; // [rsp+50h] [rbp-A8h]
  ULONG NestingLevel; // [rsp+54h] [rbp-A4h] BYREF
  NTSTATUS VirtualDiskNestingLevel; // [rsp+58h] [rbp-A0h]
  unsigned __int64 v21; // [rsp+60h] [rbp-98h] BYREF
  _DWORD *v22; // [rsp+68h] [rbp-90h]
  ULONG NestingFlags; // [rsp+70h] [rbp-88h] BYREF
  unsigned int v24; // [rsp+74h] [rbp-84h] BYREF
  _DWORD v25[2]; // [rsp+78h] [rbp-80h] BYREF
  int v26; // [rsp+80h] [rbp-78h] BYREF
  unsigned int i; // [rsp+84h] [rbp-74h]
  __int64 v28; // [rsp+88h] [rbp-70h]
  unsigned int v29; // [rsp+90h] [rbp-68h]
  int *v30; // [rsp+98h] [rbp-60h]
  _WORD v31[4]; // [rsp+A0h] [rbp-58h] BYREF
  char *v32; // [rsp+A8h] [rbp-50h]
  _QWORD v33[2]; // [rsp+B0h] [rbp-48h] BYREF
  int v34; // [rsp+C0h] [rbp-38h]

  v28 = a1;
  v30 = a3;
  v18 = 0;
  v5 = *(_QWORD *)(a1 + 72);
  v6 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  NestingLevel = 0;
  NestingFlags = 0;
  v7 = 512;
  v24 = 0;
  v8 = *(_DEVICE_OBJECT **)(*(_QWORD *)(v5 + 184) + 16LL);
  VirtualDiskNestingLevel = FsRtlGetVirtualDiskNestingLevel(v8, &NestingLevel, &NestingFlags);
  if ( VirtualDiskNestingLevel < 0 )
    goto LABEL_11;
  if ( NestingLevel )
  {
    v9 = 1;
    if ( (NestingFlags & 1) == 0 )
      v9 = 5;
    v18 = v9;
  }
  if ( NestingLevel )
  {
LABEL_11:
    if ( a2 )
    {
      v33[0] = 0LL;
      v33[1] = 0LL;
      v34 = 0;
      v25[0] = 1;
      v25[1] = a2;
      VirtualDiskNestingLevel = NtfsDeviceIoControl(a1, v8, 2953616LL, 0LL, v25, 8, v33, 20, &v21);
      if ( VirtualDiskNestingLevel >= 0 && v21 >= 0x14 && LODWORD(v33[0]) == 1 )
      {
        v10 = 3;
        if ( BYTE4(v33[0]) )
          v10 = 7;
        v18 = v10;
        v21 = 0LL;
        while ( 1 )
        {
          if ( v6 )
          {
            ExFreePoolWithTag(v6, 0);
            v22 = 0LL;
          }
          v7 *= 2;
          v29 = v7;
          PoolWithTag = ExAllocatePoolWithTag(PagedPool, v7, 0x3066744Eu);
          v6 = PoolWithTag;
          v22 = PoolWithTag;
          if ( !PoolWithTag )
            break;
          v26 = 2;
          v21 = 0LL;
          memset(PoolWithTag, 0, v7);
          v12 = NtfsDeviceIoControl(a1, v8, 2953612LL, 0LL, &v26, 4, v6, v7, &v21);
          v13 = v12;
          VirtualDiskNestingLevel = v12;
          if ( v12 != -1073741789 && v12 != -2147483643 )
            goto LABEL_24;
        }
        v13 = -1073741670;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3670335LL);
        VirtualDiskNestingLevel = -1073741670;
        v6 = v22;
LABEL_24:
        if ( v13 >= 0 && v6 && *v6 == 2 && v21 >= 0x48 )
        {
          v14 = 0;
          for ( i = 0; ; i = v14 )
          {
            v15 = v6[1];
            if ( v14 >= v15 )
              break;
            v16 = (unsigned __int64)v14 << 6;
            v31[0] = *(_WORD *)((char *)v6 + v16 + 64);
            v31[1] = v31[0];
            v32 = (char *)v6 + *(unsigned int *)((char *)v6 + v16 + 60);
            NtfsForEachVcb(
              a1,
              (__int64)NtfsFilterVcbByFilePath,
              (__int64)v31,
              (__int64)NtfsDisallowDismountOnVcb,
              (__int64)&v24,
              0,
              0);
            ++v14;
          }
          if ( v24 < v15 )
            v18 |= 0x10u;
        }
        else
        {
          NtfsForEachVcb(a1, 0LL, 0LL, (__int64)NtfsDisallowDismountOnVcb, 0LL, 0, 0);
        }
      }
    }
  }
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  *(_DWORD *)(*(_QWORD *)(a1 + 64) + 8000LL) = NestingLevel;
  result = v30;
  *v30 = v18;
  return result;
}
