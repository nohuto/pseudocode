/*
 * XREFs of NtfsCreateIndex @ 0x1C00EA3A0
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C001FDC8 (NtfsInitializeDirectory.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     PruneIndex @ 0x1C00FACA4 (PruneIndex.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1C002E1C0 (__report_rangecheckfailure.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFileQuota @ 0x1C01E0AB8 (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtfsCreateIndex(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        char a6,
        _BYTE *a7,
        __int16 a8,
        char a9,
        char a10)
{
  _BYTE *v14; // rsi
  unsigned int v15; // edx
  unsigned int i; // edi
  __int16 v17; // ax
  WCHAR v18; // ax
  __int64 result; // rax
  __int64 v20; // rcx
  _BYTE *v21; // [rsp+50h] [rbp-108h]
  __int64 v22; // [rsp+58h] [rbp-100h]
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-F8h] BYREF
  _BYTE v24[96]; // [rsp+70h] [rbp-E8h] BYREF
  _DWORD v25[12]; // [rsp+D0h] [rbp-88h] BYREF
  WCHAR SourceString[12]; // [rsp+100h] [rbp-58h] BYREF

  v14 = a7;
  LODWORD(v21) = (_DWORD)a7;
  memset(v25, 0, sizeof(v25));
  v25[0] = a3;
  v25[1] = a4;
  v25[2] = a5;
  LOBYTE(v25[3]) = a6;
  v25[4] = 16;
  v25[6] = 32;
  v25[5] = 32;
  LOWORD(v25[10]) = 16;
  v15 = 2;
  LOWORD(v25[11]) |= 2u;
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
    v14 = v24;
    v21 = v24;
    memset(v24, 0, 0x58uLL);
  }
  if ( a9 )
  {
    v22 = *(int *)(*(_QWORD *)(a2 + 88) + 352LL);
    if ( *(_QWORD *)(a2 + 200) && (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
      NtfsUpdateFileQuota(a1, 1);
    result = NtfsCreateAttributeWithValue(
               a1,
               a2,
               144LL,
               &DestinationString,
               v25,
               48,
               a8,
               0LL,
               a10,
               v14,
               (_DWORD)v21,
               v22);
  }
  else
  {
    result = NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0LL, v25, 48, 1, 0, 0, 1, v14);
  }
  if ( a9 )
    return NtfsCleanupAttributeContext(v20, v14);
  return result;
}
