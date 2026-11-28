/*
 * XREFs of ?GetIcon@WinRTIconLoader@Discover@PenWorkspace@@UEAAJUtagSIZE@@PEAPEAUIStream@@PEAU4@PEAK@Z @ 0x18045A0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall PenWorkspace::Discover::WinRTIconLoader::GetIcon(
        PenWorkspace::Discover::WinRTIconLoader *this,
        struct tagSIZE a2,
        struct IStream **a3,
        struct tagSIZE *a4,
        unsigned int *a5)
{
  LONG cy; // r9d
  int v8; // r8d
  const WCHAR **v9; // rdx
  const WCHAR *v10; // rcx
  int v11; // r8d
  const WCHAR **i; // rax
  HANDLE FileW; // rax
  void *v14; // rdi
  DWORD FileSize; // ebx
  struct IStream *v17; // rax
  unsigned int v18; // ebx
  LPVOID lpBuffer; // [rsp+40h] [rbp-41h]
  void *lpBuffera; // [rsp+40h] [rbp-41h]
  DWORD NumberOfBytesRead; // [rsp+48h] [rbp-39h] BYREF
  __int64 v22; // [rsp+50h] [rbp-31h]
  int v23; // [rsp+60h] [rbp-21h]
  __int64 v24; // [rsp+68h] [rbp-19h] BYREF
  int v25; // [rsp+70h] [rbp-11h]
  __int64 v26; // [rsp+78h] [rbp-9h]
  int v27; // [rsp+80h] [rbp-1h]
  __int64 v28; // [rsp+88h] [rbp+7h]
  int v29; // [rsp+90h] [rbp+Fh]
  __int64 v30; // [rsp+98h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  v22 = -2LL;
  *a3 = 0LL;
  *a5 = *((_DWORD *)this + 32);
  v23 = 30;
  v24 = *((_QWORD *)this + 4);
  v25 = 71;
  v26 = *((_QWORD *)this + 7);
  v27 = 150;
  v28 = *((_QWORD *)this + 10);
  v29 = 310;
  v30 = *((_QWORD *)this + 13);
  cy = a2.cy;
  if ( a2.cx > a2.cy )
    cy = a2.cx;
  *a4 = 0LL;
  v8 = 0;
  v9 = (const WCHAR **)&v24;
  do
  {
    if ( cy <= *((_DWORD *)v9 - 2) || v8 == 3 )
    {
      v10 = *v9;
      if ( *v9 )
      {
        if ( *v10 )
        {
          LODWORD(lpBuffer) = *((_DWORD *)v9 - 2);
          HIDWORD(lpBuffer) = (_DWORD)lpBuffer;
          goto LABEL_17;
        }
      }
    }
    ++v8;
    v9 += 2;
  }
  while ( (unsigned __int64)v8 < 4 );
  v11 = 3;
  for ( i = (const WCHAR **)&v30; ; i -= 2 )
  {
    if ( cy >= *((_DWORD *)i - 2) )
    {
      v10 = *i;
      if ( *i )
      {
        if ( *v10 )
          break;
      }
    }
    if ( --v11 < 0 )
    {
      v18 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB3,
        (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
        (const char *)0x80004005LL);
      return v18;
    }
  }
  LODWORD(lpBuffer) = *((_DWORD *)i - 2);
  HIDWORD(lpBuffer) = (_DWORD)lpBuffer;
LABEL_17:
  *a4 = (struct tagSIZE)lpBuffer;
  FileW = CreateFileW(v10, 0x80000000, 1u, 0LL, 3u, 0x8000080u, 0LL);
  v14 = FileW;
  if ( FileW == (HANDLE)-1LL )
    return 2147500037LL;
  FileSize = GetFileSize(FileW, 0LL);
  lpBuffera = CoTaskMemAlloc(FileSize);
  ReadFile(v14, lpBuffera, FileSize, &NumberOfBytesRead, 0LL);
  CloseHandle(v14);
  v17 = SHCreateMemStream((const BYTE *)lpBuffera, NumberOfBytesRead);
  *a3 = v17;
  if ( v17 )
  {
    v18 = 0;
  }
  else
  {
    v18 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC1,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
      (const char *)0x80004005LL);
  }
  CoTaskMemFree(lpBuffera);
  return v18;
}
