/*
 * XREFs of NtfsCreateIndex @ 0x1C00F6394
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C0022DBC (NtfsInitializeDirectory.c)
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     PruneIndex @ 0x1C00F560C (PruneIndex.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     __report_rangecheckfailure @ 0x1C004D128 (__report_rangecheckfailure.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateFileQuota @ 0x1C01B24D0 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsCreateIndex(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        char a6,
        __int64 *a7,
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
  size_t v21; // [rsp+28h] [rbp-130h]
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-F8h] BYREF
  _BYTE v23[96]; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v24[6]; // [rsp+D0h] [rbp-88h] BYREF
  WCHAR SourceString[12]; // [rsp+100h] [rbp-58h] BYREF

  memset(v24, 0, sizeof(v24));
  v24[0] = __PAIR64__(a4, a3);
  LODWORD(v24[1]) = a5;
  BYTE4(v24[1]) = a6;
  v24[2] = 0x2000000010LL;
  LODWORD(v24[3]) = 32;
  LOWORD(v24[5]) = 16;
  v15 = 2;
  WORD2(v24[5]) |= 2u;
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
    a7 = (__int64 *)v23;
    memset(v23, 0, 0x58uLL);
  }
  if ( a9 )
  {
    if ( *(_QWORD *)(a2 + 200) && (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
      NtfsUpdateFileQuota(a1, a2, 1);
    LODWORD(v21) = 48;
    NtfsCreateAttributeWithValue(a1, a2, 144, &DestinationString, (char *)v24, v21, a8, 0LL, a10, a7);
  }
  else
  {
    LODWORD(Length) = 48;
    NtfsChangeAttributeValue(a1, a2, 0, v24, Length, 1, 0, 0, 1, a7);
  }
  if ( a9 )
    NtfsCleanupAttributeContext(v19, a7);
}
