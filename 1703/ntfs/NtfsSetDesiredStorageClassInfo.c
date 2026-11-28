/*
 * XREFs of NtfsSetDesiredStorageClassInfo @ 0x1C003CBC0
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00FB66C (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetDesiredStorageClass @ 0x1C003CA5C (NtfsSetDesiredStorageClass.c)
 */

__int64 __fastcall NtfsSetDesiredStorageClassInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  unsigned __int32 v4; // eax
  unsigned __int32 v5; // ebx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a2 + 24);
  v7 = 0LL;
  LOBYTE(v7) = *(_BYTE *)v3;
  HIDWORD(v7) = *(_DWORD *)(v3 + 4);
  v4 = NtfsSetDesiredStorageClass(a1, a3, (__int64)&v7);
  v5 = v4;
  if ( NtfsStatusDebugFlags && v4 )
    NtfsStatusTraceAndDebugInternal(0LL, v4, 4456521LL);
  return v5;
}
