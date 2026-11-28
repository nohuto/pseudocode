/*
 * XREFs of ?GetIcon@WinRTIconLoader@Discover@PenWorkspace@@UEAAJUtagSIZE@@PEAPEAUIStream@@PEAU4@PEAK@Z @ 0x180373F70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PenWorkspace::Discover::WinRTIconLoader::GetIcon(
        PenWorkspace::Discover::WinRTIconLoader *this,
        tagSIZE size,
        IStream **iconStream,
        tagSIZE *retrievedSize,
        unsigned int *backgroundColor)
{
  int cy; // r9d
  unsigned int v8; // r8d
  const wchar_t **p_File; // rax
  int v10; // edx
  const WCHAR *v11; // rcx
  int v12; // r8d
  const wchar_t **i; // rax
  HANDLE FileW; // rax
  void *v15; // rdi
  DWORD FileSize; // ebx
  unsigned __int8 *v18; // rsi
  IStream *v19; // rax
  unsigned int v20; // ebx
  tagSIZE bytesRead; // [rsp+40h] [rbp-51h] BYREF
  CCoTaskMemPtr<unsigned char> fileData; // [rsp+48h] [rbp-49h]
  __int64 v23; // [rsp+50h] [rbp-41h]
  WinRTIconEntry sizes[4]; // [rsp+60h] [rbp-31h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+57h]

  v23 = -2LL;
  *iconStream = 0LL;
  *backgroundColor = this->m_backgroundColor;
  sizes[0].Size = 30;
  sizes[0].File = this->m_icon30File._pszStringData;
  sizes[1].Size = 71;
  sizes[1].File = this->m_icon71File._pszStringData;
  sizes[2].Size = 150;
  sizes[2].File = this->m_icon150File._pszStringData;
  sizes[3].Size = 310;
  sizes[3].File = this->m_icon310File._pszStringData;
  cy = size.cy;
  if ( size.cx > size.cy )
    cy = size.cx;
  bytesRead = 0LL;
  *retrievedSize = 0LL;
  v8 = 0;
  p_File = &sizes[0].File;
  while ( 1 )
  {
    v10 = *((_DWORD *)p_File - 2);
    if ( cy <= v10 || v8 == 3 )
    {
      v11 = *p_File;
      if ( *p_File )
      {
        if ( *v11 )
          break;
      }
    }
    ++v8;
    p_File += 2;
    if ( v8 >= 4 )
    {
      v12 = 3;
      for ( i = &sizes[3].File; ; i -= 2 )
      {
        v10 = *((_DWORD *)i - 2);
        if ( cy >= v10 )
        {
          v11 = *i;
          if ( *i )
          {
            if ( *v11 )
              break;
          }
        }
        if ( --v12 < 0 )
        {
          v20 = -2147467259;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xB3u,
            "shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
            -2147467259);
          return v20;
        }
      }
      break;
    }
  }
  bytesRead.cx = v10;
  bytesRead.cy = v10;
  *retrievedSize = bytesRead;
  FileW = CreateFileW(v11, 0x80000000, 1u, 0LL, 3u, 0x8000080u, 0LL);
  v15 = FileW;
  if ( FileW == (HANDLE)-1LL )
    return 2147500037LL;
  FileSize = GetFileSize(FileW, 0LL);
  v18 = (unsigned __int8 *)CoTaskMemAlloc(FileSize);
  fileData._obj = v18;
  ReadFile(v15, v18, FileSize, (LPDWORD)&bytesRead, 0LL);
  CloseHandle(v15);
  v19 = SHCreateMemStream(v18, bytesRead.cx);
  *iconStream = v19;
  if ( v19 )
  {
    v20 = 0;
  }
  else
  {
    v20 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xC1u,
      "shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
      -2147467259);
  }
  fileData._obj = 0LL;
  CoTaskMemFree(v18);
  return v20;
}
