/*
 * XREFs of ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x18005EE50
 * Callers:
 *     ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKnownGameList@@AEAPEBG@Z @ 0x1800B7DB4 (--$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKno.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800330A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateKGL@CQueryKnownGameList@@AEAAJK@Z @ 0x18005E020 (-ValidateKGL@CQueryKnownGameList@@AEAAJK@Z.c)
 *     StringLengthWorkerW @ 0x1800ADEA8 (StringLengthWorkerW.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1800BCC1C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

HRESULT __fastcall CQueryKnownGameList::RuntimeClassInitialize(
        CQueryKnownGameList *this,
        const wchar_t *pwszCookedFilename)
{
  HRESULT v4; // ebx
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rax
  wchar_t *v7; // rax
  wchar_t *Myptr; // rcx
  wchar_t *v9; // rbx
  wchar_t *v10; // rcx
  HANDLE FileW; // rax
  char *m_ptr; // rsi
  void *v13; // r14
  const char *v14; // r9
  unsigned int formatRevision; // eax
  unsigned __int8 *v16; // rax
  unsigned __int8 *v17; // rcx
  unsigned __int8 *v18; // rbx
  unsigned __int8 *v19; // rdx
  unsigned int lengthOfTOC; // eax
  unsigned int nFileSizeLow; // edx
  unsigned int v23; // edx
  unsigned int v24; // edx
  DWORD LastError; // ebx
  unsigned int v26; // edx
  unsigned __int64 bytesRead; // [rsp+40h] [rbp-19h] BYREF
  _BY_HANDLE_FILE_INFORMATION fileInfo; // [rsp+48h] [rbp-11h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( !pwszCookedFilename )
  {
    v4 = -2147467261;
    v23 = 215;
    goto LABEL_33;
  }
  v4 = StringLengthWorkerW(pwszCookedFilename, 0x7FFFFFFFuLL, &bytesRead);
  if ( v4 < 0 )
  {
    v24 = 217;
LABEL_35:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v24,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v4);
    return v4;
  }
  v5 = bytesRead + 1;
  v6 = 2 * (bytesRead + 1);
  if ( !is_mul_ok(bytesRead + 1, 2uLL) )
    v6 = -1LL;
  v7 = (wchar_t *)operator new[](v6, &std::nothrow);
  Myptr = this->_wszCookedFilename._Myptr;
  v9 = v7;
  if ( v7 != Myptr )
  {
    operator delete[](Myptr);
    this->_wszCookedFilename._Myptr = v9;
  }
  v10 = this->_wszCookedFilename._Myptr;
  if ( !v10 )
  {
    v4 = -2147024882;
    v23 = 220;
    goto LABEL_33;
  }
  v4 = StringCchCopyW(v10, v5, pwszCookedFilename);
  if ( v4 < 0 )
  {
    v24 = 222;
    goto LABEL_35;
  }
  FileW = CreateFileW(this->_wszCookedFilename._Myptr, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  m_ptr = (char *)this->_hFile.m_ptr;
  v13 = FileW;
  if ( (unsigned __int64)(m_ptr - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    CloseHandle(m_ptr);
    SetLastError(LastError);
  }
  this->_hFile.m_ptr = v13;
  if ( v13 == (void *)-1LL )
    return wil::details::GetLastErrorFailHr();
  if ( GetFileInformationByHandle(v13, &fileInfo) )
  {
    if ( fileInfo.nFileSizeHigh )
    {
      v4 = -2147024809;
      v23 = 231;
      goto LABEL_33;
    }
    if ( ReadFile(this->_hFile.m_ptr, &this->_header, 0x18u, (LPDWORD)&bytesRead, 0LL) )
    {
      if ( (_DWORD)bytesRead != 24 )
      {
        v4 = -2147024809;
        v23 = 234;
        goto LABEL_33;
      }
      formatRevision = this->_header.common.formatRevision;
      if ( !formatRevision )
      {
        v4 = -2147024809;
        v23 = 238;
        goto LABEL_33;
      }
      if ( formatRevision == 1 )
      {
        if ( this->_header.common.headerLength != 24 )
        {
          v4 = -2147024809;
          v23 = 241;
          goto LABEL_33;
        }
      }
      else
      {
        if ( !ReadFile(this->_hFile.m_ptr, &this->_header.v2, 8u, (LPDWORD)&bytesRead, 0LL) )
        {
          v26 = 247;
          return wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   v26,
                   "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                   v14);
        }
        if ( (_DWORD)bytesRead != 8 )
        {
          v4 = -2147024809;
          v23 = 248;
          goto LABEL_33;
        }
      }
      if ( this->_header.common.lengthOfTOC >= fileInfo.nFileSizeLow )
      {
        v4 = -2147024809;
        v23 = 251;
        goto LABEL_33;
      }
      if ( !this->_header.common.lengthOfTOCEntry )
      {
        v4 = -2147024809;
        v23 = 252;
        goto LABEL_33;
      }
      if ( SetFilePointer(this->_hFile.m_ptr, this->_header.common.offsetToTOC, 0LL, 0) == -1 )
      {
        v4 = -2147418113;
        v23 = 255;
        goto LABEL_33;
      }
      v16 = (unsigned __int8 *)operator new[](this->_header.common.lengthOfTOC, &std::nothrow);
      v17 = this->_rgTOCs._Myptr;
      v18 = v16;
      if ( v16 != v17 )
      {
        operator delete[](v17);
        this->_rgTOCs._Myptr = v18;
      }
      v19 = this->_rgTOCs._Myptr;
      if ( !v19 )
      {
        v4 = -2147024882;
        v23 = 258;
        goto LABEL_33;
      }
      if ( ReadFile(this->_hFile.m_ptr, v19, this->_header.common.lengthOfTOC, (LPDWORD)&bytesRead, 0LL) )
      {
        lengthOfTOC = this->_header.common.lengthOfTOC;
        if ( (_DWORD)bytesRead == lengthOfTOC )
        {
          nFileSizeLow = fileInfo.nFileSizeLow;
          this->_cntTOCs = lengthOfTOC / this->_header.common.lengthOfTOCEntry;
          v4 = CQueryKnownGameList::ValidateKGL(this, nFileSizeLow);
          if ( v4 >= 0 )
            return 0;
          v24 = 266;
          goto LABEL_35;
        }
        v4 = -2147024809;
        v23 = 262;
LABEL_33:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v23,
          "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          v4);
        return v4;
      }
      v26 = 261;
    }
    else
    {
      v26 = 233;
    }
  }
  else
  {
    v26 = 228;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           v26,
           "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
           v14);
}
