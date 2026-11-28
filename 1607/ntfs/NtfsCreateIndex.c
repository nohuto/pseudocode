/*
 * XREFs of NtfsCreateIndex @ 0x1C0114954
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C002353C (NtfsInitializeDirectory.c)
 *     PruneIndex @ 0x1C00A2F20 (PruneIndex.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     __report_rangecheckfailure @ 0x1C0050918 (__report_rangecheckfailure.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateFileQuota @ 0x1C01AEC54 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsCreateIndex(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        char a6,
        PVOID *a7,
        __int16 a8,
        char a9,
        char a10)
{
  unsigned int v15; // edx
  unsigned int i; // edi
  __int16 v17; // ax
  WCHAR v18; // ax
  __int64 v19; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-138h]
  SIZE_T v21; // [rsp+28h] [rbp-130h]
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-F8h] BYREF
  _BYTE v23[96]; // [rsp+70h] [rbp-E8h] BYREF
  _DWORD v24[12]; // [rsp+D0h] [rbp-88h] BYREF
  WCHAR SourceString[12]; // [rsp+100h] [rbp-58h] BYREF

  memset(v24, 0, sizeof(v24));
  v24[0] = a3;
  v24[1] = a4;
  v24[2] = a5;
  LOBYTE(v24[3]) = a6;
  v24[4] = 16;
  v24[6] = 32;
  v24[5] = 32;
  LOWORD(v24[10]) = 16;
  v15 = 2;
  LOWORD(v24[11]) |= 2u;
  if ( a9 )
  {
    *(_DWORD *)SourceString = 4784164;
    for ( i = 16 * a3 + 15; (i & 0xF0000000) == 0; i *= 16 )
      ;
    while ( i != -268435456 )
    {
      v17 = i >> 28;
      if ( i >> 28 > 9 )
        v18 = v17 + 55;
      else
        v18 = v17 + 48;
      SourceString[v15++] = v18;
      i *= 16;
    }
    if ( 2 * (unsigned __int64)v15 >= 0x18 )
      _report_rangecheckfailure();
    SourceString[v15] = 0;
    RtlInitUnicodeString(&DestinationString, SourceString);
    a7 = (PVOID *)v23;
    memset(v23, 0, 0x58uLL);
  }
  if ( a9 )
  {
    if ( *(_QWORD *)(a2 + 200) && (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
      NtfsUpdateFileQuota(a1, a2, 1);
    LODWORD(v21) = 48;
    NtfsCreateAttributeWithValue(a1, a2, 0x90u, &DestinationString, (char *)v24, v21, a8, 0LL, a10, a7);
  }
  else
  {
    LODWORD(Length) = 48;
    NtfsChangeAttributeValue(a1, a2, 0, v24, Length, 1, 0, 0, 1, (__int64 *)a7);
  }
  if ( a9 )
    NtfsCleanupAttributeContext(v19, a7);
}
