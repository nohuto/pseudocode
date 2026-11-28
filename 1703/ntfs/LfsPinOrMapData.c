/*
 * XREFs of LfsPinOrMapData @ 0x1C0116628
 * Callers:
 *     LfsWriteRestartArea @ 0x1C010E6D8 (LfsWriteRestartArea.c)
 *     LfsCopyReadLogRecord @ 0x1C01163AC (LfsCopyReadLogRecord.c)
 *     LfsPinOrMapLogRecordHeader @ 0x1C0116590 (LfsPinOrMapLogRecordHeader.c)
 *     LfsRestartLogFile @ 0x1C012ADDC (LfsRestartLogFile.c)
 *     LfsReadRestart @ 0x1C012BCE0 (LfsReadRestart.c)
 *     LfsFindLastLsn @ 0x1C012DB74 (LfsFindLastLsn.c)
 *     LfsIsLastRecordRestart @ 0x1C012F874 (LfsIsLastRecordRestart.c)
 *     LfsFindNextLsn @ 0x1C020EC18 (LfsFindNextLsn.c)
 * Callees:
 *     LfsExceptionFilter @ 0x1C0050EF0 (LfsExceptionFilter.c)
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
  PVOID *v10; // rdi
  _FILE_OBJECT *v11; // rcx
  _BYTE *v12; // rcx
  int v14; // [rsp+34h] [rbp-14h]
  LARGE_INTEGER v15; // [rsp+58h] [rbp+10h] BYREF
  NTSTATUS Status; // [rsp+60h] [rbp+18h]

  v15 = a2;
  Status = 0;
  if ( a2.QuadPart + a3 > *(_QWORD *)(a1 + 32) )
  {
    *a10 = 24;
    ExRaiseStatus(-1073741774);
  }
  v10 = a8;
  v11 = *(_FILE_OBJECT **)(a1 + 24);
  if ( a4 )
    CcPinRead(v11, &v15, a3, 1u, a9, a8);
  else
    CcMapData(v11, &v15, a3, 1u, a9, a8);
  v14 = *(_DWORD *)*v10;
  v12 = a7;
  *a7 = 0;
  if ( Status < 0 )
  {
    if ( !a5 )
      ExRaiseStatus(Status);
  }
  else if ( v14 == 1145127234 )
  {
    _InterlockedIncrement(&LfsFailedTornWrite);
    if ( !a6 )
    {
      *a10 = 20;
      ExRaiseStatus(-1073741774);
    }
    *v12 = 1;
  }
  return (unsigned int)Status;
}
