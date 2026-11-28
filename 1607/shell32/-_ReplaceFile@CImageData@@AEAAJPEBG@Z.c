/*
 * XREFs of ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x18032247C
 * Callers:
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x180321870 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?_SuspendStream@CImageData@@AEAAJXZ @ 0x180048D74 (-_SuspendStream@CImageData@@AEAAJXZ.c)
 *     ?Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x180049290 (-Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CImageData::_ReplaceFile(CImageData *this, LPCWSTR lpReplacementFileName)
{
  WCHAR *v2; // rbx
  const WCHAR *v5; // rbp
  unsigned int v6; // ebx
  HANDLE FileW; // rdi
  LONG v8; // eax
  FILETIME *p_mtime; // r9
  unsigned __int64 v10; // rdx
  struct tagSTATSTG v12; // [rsp+40h] [rbp-2C8h] BYREF
  _BYTE FileInformation[20]; // [rsp+90h] [rbp-278h] BYREF
  FILETIME FileTime1; // [rsp+A4h] [rbp-264h] BYREF

  v2 = (WCHAR *)*((_QWORD *)this + 9);
  v5 = v2 + 20;
  memset_0(&v12, 0, sizeof(v12));
  CDecodeStream::Stat((CDecodeStream *)v2, &v12, 1u);
  CImageData::_SuspendStream(this);
  memset_0(FileInformation, 0, 0x250uLL);
  GetFileAttributesExW(v2 + 20, GetFileExInfoStandard, FileInformation);
  v6 = 0;
  if ( ReplaceFileW(v5, lpReplacementFileName, 0LL, 1u, 0LL, 0LL) )
  {
    FileW = CreateFileW(v5, 0xC0000000, 7u, 0LL, 3u, 0, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      v8 = CompareFileTime(&FileTime1, &v12.mtime);
      p_mtime = &v12.mtime;
      if ( v8 >= 0 )
        p_mtime = &FileTime1;
      v10 = ((unsigned __int64)p_mtime->dwHighDateTime << 32) + 20000000 + p_mtime->dwLowDateTime;
      p_mtime->dwLowDateTime += 20000000;
      p_mtime->dwHighDateTime = HIDWORD(v10);
      SetFileTime(FileW, 0LL, 0LL, p_mtime);
      CloseHandle(FileW);
    }
    SetFileAttributesW(v5, v12.reserved);
    SHChangeNotify(0x2000, 0x3005u, v5, 0LL);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v6;
}
