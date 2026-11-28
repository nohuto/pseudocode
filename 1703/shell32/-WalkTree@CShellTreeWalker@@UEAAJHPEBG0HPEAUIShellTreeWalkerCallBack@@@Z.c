/*
 * XREFs of ?WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z @ 0x18031A430
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z @ 0x18031A5C8 (-_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x18031A950 (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 */

__int64 __fastcall CShellTreeWalker::WalkTree(
        CShellTreeWalker *this,
        char a2,
        char *a3,
        const unsigned __int16 *a4,
        int a5,
        struct IShellTreeWalkerCallBack *a6)
{
  int v7; // ebx
  int v8; // eax
  HANDLE FirstFileW; // rax
  char *FileNameW; // rsi
  signed int LastError; // eax
  bool v13; // zf
  _WIN32_FIND_DATAW FindFileData; // [rsp+20h] [rbp-268h] BYREF

  v7 = 0;
  if ( !a6 || !a3 || !*(_WORD *)a3 )
    return (unsigned int)-2147024809;
  *((_QWORD *)this + 73) = a6;
  v8 = a2 & 0x7F;
  *((_DWORD *)this + 3) = v8;
  if ( (a2 & 4) != 0 )
    *((_DWORD *)this + 3) = v8 | 1;
  *((_QWORD *)this + 72) = a4;
  if ( (a2 & 2) == 0 )
    a5 = 256;
  *((_DWORD *)this + 4) = a5;
  StringCchCopyW((char *)this + 56, 260LL, a3);
  PathRemoveBackslashW((LPWSTR)this + 28);
  FirstFileW = FindFirstFileW((LPCWSTR)this + 28, &FindFileData);
  if ( FirstFileW == (HANDLE)-1LL )
  {
    if ( GetFileAttributesExW((LPCWSTR)this + 28, GetFileExInfoStandard, &FindFileData) )
    {
      FileNameW = (char *)PathFindFileNameW((LPCWSTR)this + 28);
      v7 = StringCchCopyW((char *)FindFileData.cFileName, 260LL, FileNameW);
      if ( v7 < 0 )
      {
LABEL_17:
        v13 = v7 == 0;
        goto LABEL_18;
      }
      StringCchCopyW((char *)FindFileData.cAlternateFileName, 14LL, FileNameW);
    }
    else
    {
      LastError = GetLastError();
      v7 = LastError;
      if ( LastError > 0 )
        v7 = (unsigned __int16)LastError | 0x80070000;
    }
  }
  else
  {
    FindClose(FirstFileW);
  }
  v13 = v7 == 0;
  if ( v7 >= 0 )
  {
    v7 = CShellTreeWalker::_CallCallBacks(this, 2u, &FindFileData, 0LL);
    goto LABEL_17;
  }
LABEL_18:
  if ( v13 )
  {
    v7 = CShellTreeWalker::_WalkCurrentFolder(this);
    if ( !v7 )
      return (unsigned int)CShellTreeWalker::_CallCallBacks(this, 3u, &FindFileData, 0LL);
  }
  return (unsigned int)v7;
}
