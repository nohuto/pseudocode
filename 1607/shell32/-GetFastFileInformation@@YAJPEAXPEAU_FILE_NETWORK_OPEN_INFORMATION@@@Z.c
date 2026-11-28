/*
 * XREFs of ?GetFastFileInformation@@YAJPEAXPEAU_FILE_NETWORK_OPEN_INFORMATION@@@Z @ 0x1801961B4
 * Callers:
 *     ?_CreateFileSystemBindCtxFromOpenHandle@@YAJPEAXPEBGPEAPEAUIBindCtx@@@Z @ 0x1801960CC (-_CreateFileSystemBindCtxFromOpenHandle@@YAJPEAXPEBGPEAPEAUIBindCtx@@@Z.c)
 *     ?Stat@CHandleStream@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x180456900 (-Stat@CHandleStream@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall GetFastFileInformation(HANDLE hFile, _QWORD *FileInformation)
{
  NTSTATUS v4; // eax
  signed int v5; // eax
  int Error; // ecx
  _QWORD FileInformationa[4]; // [rsp+30h] [rbp-68h] BYREF
  int v9; // [rsp+50h] [rbp-48h]
  _QWORD v10[3]; // [rsp+58h] [rbp-40h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-28h] BYREF

  v4 = NtQueryInformationFile(hFile, &IoStatusBlock, FileInformation, 0x38u, FileNetworkOpenInformation);
  v5 = RtlNtStatusToDosError(v4);
  Error = v5;
  if ( v5 > 0 )
    Error = (unsigned __int16)v5 | 0x80070000;
  if ( Error < 0 )
  {
    if ( GetFileInformationByHandleEx(hFile, FileBasicInfo, FileInformationa, 0x28u)
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      if ( GetFileInformationByHandleEx(hFile, FileStandardInfo, v10, 0x18u) )
      {
        Error = 0;
LABEL_10:
        *FileInformation = FileInformationa[0];
        FileInformation[1] = FileInformationa[1];
        FileInformation[2] = FileInformationa[2];
        FileInformation[3] = FileInformationa[3];
        *((_DWORD *)FileInformation + 12) = v9;
        FileInformation[4] = v10[0];
        FileInformation[5] = v10[1];
        return (unsigned int)Error;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        goto LABEL_10;
    }
  }
  return (unsigned int)Error;
}
