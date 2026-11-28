/*
 * XREFs of NtfsQueryOffloadSupport @ 0x1C003CDB8
 * Callers:
 *     NtfsQuerySupportedFeatures @ 0x1C001A868 (NtfsQuerySupportedFeatures.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl @ 0x1C00FC5D8 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsQueryOffloadSupport(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  PVOID PoolWithTag; // rdi
  __int64 v7; // [rsp+58h] [rbp-40h] BYREF
  _DWORD v8[4]; // [rsp+60h] [rbp-38h] BYREF

  v4 = 3;
  v7 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x400uLL, 0x6646744Eu);
  v8[1] = 0;
  v8[0] = 13;
  if ( (int)NtfsDeviceIoControl(
              a2,
              *(_QWORD *)(*(_QWORD *)(a1 + 232) + 16LL),
              2954240LL,
              0LL,
              v8,
              12,
              PoolWithTag,
              1024,
              &v7) < 0 )
  {
    v4 = 0;
  }
  else if ( v7 == 48 )
  {
    v4 = 1;
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v4;
}
