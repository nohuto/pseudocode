/*
 * XREFs of ?_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z @ 0x18047D140
 * Callers:
 *     ?NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18047BBF0 (-NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?NextSizeData@CRecycleBinBaseEnum@@QEAAJPEA_K@Z @ 0x18047BC60 (-NextSizeData@CRecycleBinBaseEnum@@QEAAJPEA_K@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetFileSizeOnDisk@@YA_KPEBU_WIN32_FIND_DATAW@@PEBG@Z @ 0x1802C13D0 (-GetFileSizeOnDisk@@YA_KPEBU_WIN32_FIND_DATAW@@PEBG@Z.c)
 *     ?_GetRecycleDataHandle@CRecycleBinBase@@IEAAJPEBGW4RecycleDataOpenFlags@@PEAPEAX@Z @ 0x18047C9D0 (-_GetRecycleDataHandle@CRecycleBinBase@@IEAAJPEBGW4RecycleDataOpenFlags@@PEAPEAX@Z.c)
 */

__int64 __fastcall CRecycleBinBase::_ReadCompactData(
        CRecycleBinBase *this,
        const struct _WIN32_FIND_DATAW *a2,
        _FILETIME *a3)
{
  signed int RecycleDataHandle; // edi
  FILETIME ftLastWriteTime; // rax
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-38h] BYREF
  _SYSTEMTIME hFile; // [rsp+38h] [rbp-30h] BYREF

  RecycleDataHandle = CRecycleBinBase::_GetRecycleDataHandle(this, a2->cFileName, 0, &hFile);
  if ( RecycleDataHandle < 0 )
    goto LABEL_9;
  NumberOfBytesRead = 0;
  if ( ReadFile(*(HANDLE *)&hFile.wYear, a3, 0x18u, &NumberOfBytesRead, 0LL)
    || (RecycleDataHandle = ResultFromKnownLastError(), RecycleDataHandle >= 0) )
  {
    if ( NumberOfBytesRead == 24 && a3->dwLowDateTime )
      RecycleDataHandle = 0;
    else
      RecycleDataHandle = -2147467259;
  }
  CloseHandle(*(HANDLE *)&hFile.wYear);
  if ( RecycleDataHandle < 0 )
  {
LABEL_9:
    if ( (a2->dwFileAttributes & 0x10) == 0 )
    {
      a3->dwLowDateTime = 2;
      a3[1] = (_FILETIME)GetFileSizeOnDisk(a2, a2->cFileName);
      if ( a2->ftLastWriteTime.dwLowDateTime && a2->ftLastWriteTime.dwHighDateTime )
      {
        ftLastWriteTime = a2->ftLastWriteTime;
      }
      else
      {
        if ( !a2->ftCreationTime.dwLowDateTime || !a2->ftCreationTime.dwHighDateTime )
        {
          GetSystemTime(&hFile);
          SystemTimeToFileTime(&hFile, a3 + 2);
          return 0;
        }
        ftLastWriteTime = a2->ftCreationTime;
      }
      a3[2] = ftLastWriteTime;
      return 0;
    }
  }
  return (unsigned int)RecycleDataHandle;
}
