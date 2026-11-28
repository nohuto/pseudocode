/*
 * XREFs of LfsPinOrMapData @ 0x1C0115644
 * Callers:
 *     LfsWriteRestartArea @ 0x1C00FC424 (LfsWriteRestartArea.c)
 *     LfsPinOrMapLogRecordHeader @ 0x1C0115584 (LfsPinOrMapLogRecordHeader.c)
 *     LfsRestartLogFile @ 0x1C01357E8 (LfsRestartLogFile.c)
 *     LfsReadRestart @ 0x1C013674C (LfsReadRestart.c)
 *     LfsCopyReadLogRecord @ 0x1C01373F8 (LfsCopyReadLogRecord.c)
 *     LfsFindLastLsn @ 0x1C01375D4 (LfsFindLastLsn.c)
 *     LfsIsLastRecordRestart @ 0x1C01391C0 (LfsIsLastRecordRestart.c)
 *     LfsFindNextLsn @ 0x1C0203AF4 (LfsFindNextLsn.c)
 * Callees:
 *     LfsExceptionFilter @ 0x1C0050920 (LfsExceptionFilter.c)
 */

__int64 __fastcall LfsPinOrMapData(
        __int64 a1,
        LARGE_INTEGER a2,
        ULONG a3,
        char a4,
        char a5,
        char a6,
        _BYTE *a7,
        PVOID *a8,
        PVOID *a9,
        _DWORD *a10)
{
  signed __int64 v10; // r10
  PVOID *v11; // rdi
  _FILE_OBJECT *v12; // rcx
  _BYTE *v13; // rcx
  int v15; // [rsp+38h] [rbp-20h]
  LARGE_INTEGER v16; // [rsp+68h] [rbp+10h] BYREF

  v16 = a2;
  if ( a2.QuadPart < 0 || (v10 = *(_QWORD *)(a1 + 32), a2.QuadPart > v10) || a2.QuadPart + a3 > v10 )
  {
    *a10 = 24;
    ExRaiseStatus(-1073741774);
  }
  v11 = a8;
  v12 = *(_FILE_OBJECT **)(a1 + 24);
  if ( a4 )
    CcPinRead(v12, &v16, a3, 1u, a9, a8);
  else
    CcMapData(v12, &v16, a3, 1u, a9, a8);
  v15 = *(_DWORD *)*v11;
  v13 = a7;
  *a7 = 0;
  if ( v15 == 1145127234 )
  {
    _InterlockedIncrement(&LfsFailedTornWrite);
    if ( !a6 )
    {
      *a10 = 20;
      ExRaiseStatus(-1073741774);
    }
    *v13 = 1;
  }
  return 0LL;
}
