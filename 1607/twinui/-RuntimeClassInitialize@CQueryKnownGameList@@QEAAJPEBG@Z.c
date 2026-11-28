/*
 * XREFs of ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x18011A5D8
 * Callers:
 *     ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKnownGameList@@AEAPEBG@Z @ 0x180156F4C (--$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKno.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002CFFC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1800C79C0 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateKGL@CQueryKnownGameList@@AEAAJK@Z @ 0x180119744 (-ValidateKGL@CQueryKnownGameList@@AEAAJK@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180171C44 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?reset@?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@QEAAXPEAG@Z @ 0x1801A2AFC (-reset@-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@std@@@std@@QEAAXPEAG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

signed int __fastcall CQueryKnownGameList::RuntimeClassInitialize(CQueryKnownGameList *this, unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r14
  unsigned __int64 v7; // rax
  void *v8; // rax
  void *v9; // rcx
  void *v10; // rbx
  char *v11; // rcx
  int v12; // eax
  HANDLE FileW; // rax
  char *v14; // rsi
  void *v15; // r14
  const char *v17; // r9
  int v18; // eax
  void *v19; // rax
  void *v20; // rdx
  unsigned int v21; // eax
  DWORD nFileSizeLow; // edx
  int v23; // eax
  __int64 v24; // rdx
  unsigned __int64 v25; // r9
  DWORD LastError; // ebx
  __int64 v27; // rdx
  DWORD NumberOfBytesRead[2]; // [rsp+40h] [rbp-19h] BYREF
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+48h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( !a2 )
  {
    v5 = -2147467261;
    v24 = 215LL;
    goto LABEL_31;
  }
  v4 = StringCchLengthW(a2, 0x7FFFFFFFuLL, (unsigned __int64 *)NumberOfBytesRead);
  v5 = v4;
  if ( v4 < 0 )
  {
    v25 = (unsigned int)v4;
    v24 = 217LL;
    goto LABEL_33;
  }
  v6 = *(_QWORD *)NumberOfBytesRead + 1LL;
  v7 = 2 * (*(_QWORD *)NumberOfBytesRead + 1LL);
  if ( !is_mul_ok(*(_QWORD *)NumberOfBytesRead + 1LL, 2uLL) )
    v7 = -1LL;
  v8 = operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
  v9 = (void *)*((_QWORD *)this + 2);
  v10 = v8;
  if ( v8 != v9 )
  {
    operator delete[](v9);
    *((_QWORD *)this + 2) = v10;
  }
  v11 = (char *)*((_QWORD *)this + 2);
  if ( !v11 )
  {
    v5 = -2147024882;
    v24 = 220LL;
    goto LABEL_31;
  }
  v12 = StringCchCopyW(v11, v6, (char *)a2);
  v5 = v12;
  if ( v12 < 0 )
  {
    v25 = (unsigned int)v12;
    v24 = 222LL;
    goto LABEL_33;
  }
  FileW = CreateFileW(*((LPCWSTR *)this + 2), 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  v14 = (char *)*((_QWORD *)this + 3);
  v15 = FileW;
  if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    CloseHandle(v14);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 3) = v15;
  if ( v15 == (void *)-1LL )
    return wil::details::GetLastErrorFailHr((wil::details *)0xFFFFFFFFFFFFFFFFLL);
  if ( !GetFileInformationByHandle(v15, &FileInformation) )
  {
    v27 = 228LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v27,
             (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v17);
  }
  if ( FileInformation.nFileSizeHigh )
  {
    v5 = -2147024809;
    v24 = 231LL;
    goto LABEL_31;
  }
  if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 32, 0x18u, NumberOfBytesRead, 0LL) )
  {
    v27 = 233LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v27,
             (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v17);
  }
  if ( NumberOfBytesRead[0] != 24 )
  {
    v5 = -2147024809;
    v24 = 234LL;
    goto LABEL_31;
  }
  v18 = *((_DWORD *)this + 9);
  if ( !v18 )
  {
    v5 = -2147024809;
    v24 = 238LL;
    goto LABEL_31;
  }
  if ( v18 == 1 )
  {
    if ( *((_DWORD *)this + 8) == 24 )
      goto LABEL_21;
    v5 = -2147024809;
    v24 = 241LL;
LABEL_31:
    v25 = v5;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v25);
    return v5;
  }
  if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 56, 8u, NumberOfBytesRead, 0LL) )
  {
    v27 = 247LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v27,
             (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v17);
  }
  if ( NumberOfBytesRead[0] != 8 )
  {
    v5 = -2147024809;
    v24 = 248LL;
    goto LABEL_31;
  }
LABEL_21:
  if ( *((_DWORD *)this + 12) >= FileInformation.nFileSizeLow )
  {
    v5 = -2147024809;
    v24 = 251LL;
    goto LABEL_31;
  }
  if ( !*((_DWORD *)this + 13) )
  {
    v5 = -2147024809;
    v24 = 252LL;
    goto LABEL_31;
  }
  if ( SetFilePointer(*((HANDLE *)this + 3), *((_DWORD *)this + 11), 0LL, 0) == -1 )
  {
    v5 = -2147418113;
    v24 = 255LL;
    goto LABEL_31;
  }
  v19 = operator new[](*((unsigned int *)this + 12), (const struct std::nothrow_t *)&std::nothrow);
  std::unique_ptr<unsigned short [0]>::reset((char *)this + 64, v19);
  v20 = (void *)*((_QWORD *)this + 8);
  if ( !v20 )
  {
    v5 = -2147024882;
    v24 = 258LL;
    goto LABEL_31;
  }
  if ( ReadFile(*((HANDLE *)this + 3), v20, *((_DWORD *)this + 12), NumberOfBytesRead, 0LL) )
  {
    v21 = *((_DWORD *)this + 12);
    if ( NumberOfBytesRead[0] == v21 )
    {
      nFileSizeLow = FileInformation.nFileSizeLow;
      *((_DWORD *)this + 30) = v21 / *((_DWORD *)this + 13);
      v23 = CQueryKnownGameList::ValidateKGL(this, nFileSizeLow);
      v5 = v23;
      if ( v23 >= 0 )
        return 0;
      v25 = (unsigned int)v23;
      v24 = 266LL;
      goto LABEL_33;
    }
    v5 = -2147024809;
    v24 = 262LL;
    goto LABEL_31;
  }
  v27 = 261LL;
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)v27,
           (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
           v17);
}
