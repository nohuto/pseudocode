/*
 * XREFs of ?begin@CAutoFindFile@@QEAAXXZ @ 0x18002C4D8
 * Callers:
 *     ?DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@123@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x18000DDA0 (-DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoFindFile::begin(CAutoFindFile *this)
{
  const unsigned __int16 *v2; // rdx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  const unsigned __int16 *v4; // rbx
  Microsoft::Diagnostics::CWideStringStream *v5; // rax
  const WCHAR *v6; // rcx
  char *FirstFile; // rax
  bool v8; // bl
  __int64 v9; // rdx
  LPCWSTR lpFileName[6]; // [rsp+38h] [rbp-40h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)lpFileName);
  if ( *((_QWORD *)this + 3) < 8uLL )
    v2 = (const unsigned __int16 *)this;
  else
    v2 = *(const unsigned __int16 **)this;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)lpFileName,
               v2,
               *((_QWORD *)this + 2));
  v4 = (const unsigned __int16 *)((char *)this + 32);
  v5 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
  if ( *((_QWORD *)this + 7) >= 8uLL )
    v4 = *(const unsigned __int16 **)v4;
  Microsoft::Diagnostics::CWideStringStream::AppendString(v5, v4, *((_QWORD *)this + 6));
  v6 = (const WCHAR *)lpFileName;
  if ( lpFileName[3] >= (LPCWSTR)8 )
    v6 = lpFileName[0];
  FirstFile = (char *)FindFirstFileExW(v6, FindExInfoBasic, (char *)this + 76, FindExSearchNameMatch, 0LL, 2u);
  *((_QWORD *)this + 8) = FirstFile;
  v8 = FirstFile + 1 != 0LL;
  *((_BYTE *)this + 72) = v8;
  *((_BYTE *)this + 73) = v8;
  LOBYTE(v9) = 1;
  std::wstring::_Tidy(lpFileName, v9, 0LL);
}
