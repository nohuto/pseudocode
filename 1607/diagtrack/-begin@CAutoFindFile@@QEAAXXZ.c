/*
 * XREFs of ?begin@CAutoFindFile@@QEAAXXZ @ 0x180040BD4
 * Callers:
 *     ?DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@123@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x180040A54 (-DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoFindFile::begin(CAutoFindFile *this)
{
  __int64 *v2; // rax
  __int64 *appended; // rax
  const WCHAR *v4; // rcx
  char *FirstFile; // rax
  bool v6; // bl
  LPCWSTR lpFileName[6]; // [rsp+38h] [rbp-40h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)lpFileName);
  v2 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64 *)lpFileName, this);
  appended = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(
                          (Microsoft::Diagnostics::CWideStringStream *)v2,
                          L"\\",
                          1uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (_QWORD *)this + 4);
  v4 = (const WCHAR *)lpFileName;
  if ( lpFileName[3] >= (LPCWSTR)8 )
    v4 = lpFileName[0];
  FirstFile = (char *)FindFirstFileExW(v4, FindExInfoBasic, (char *)this + 76, FindExSearchNameMatch, 0LL, 2u);
  *((_QWORD *)this + 8) = FirstFile;
  v6 = FirstFile + 1 != 0LL;
  *((_BYTE *)this + 72) = v6;
  *((_BYTE *)this + 73) = v6;
  std::wstring::_Tidy(lpFileName, 1, 0LL);
}
