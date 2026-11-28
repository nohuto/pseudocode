/*
 * XREFs of ?CleanEscalationDirectories@CEscalationEngine@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800729E8
 * Callers:
 *     ??0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800727EC (--0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180130D78 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@$$CBVIS.c)
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x180059988 (--0-$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@1234@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@6@@Z @ 0x18005B664 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_string@.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     std::function_bool___cdecl(CAutoFindFile_const_&___ptr64)_::function_bool___cdecl(CAutoFindFile_const_&___ptr64)___lambda_fc53580136a84c120805a50641e3fa62__void_ @ 0x18007D8E4 (std--function_bool___cdecl(CAutoFindFile_const_-___ptr64)_--function_bool___cdecl(CAutoFindFile_.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18007D8F8 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800C870C (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CEscalationEngine::CleanEscalationDirectories(unsigned __int16 *a1)
{
  unsigned __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 File_const_____ptr64____lambda_fc53580136a84c120805a50641e3fa62__void; // [rsp+28h] [rbp-E0h]
  __int64 v6; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v7; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v8[6]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD Src[4]; // [rsp+F0h] [rbp-18h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v8);
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v8,
    L"DiagTrack_",
    0xAuLL);
  v2 = *((_QWORD *)a1 + 2);
  if ( v2 )
  {
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      a1 = *(unsigned __int16 **)a1;
    Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v8, a1, v2);
  }
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v8, L"*", 1uLL);
  Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(Src);
  LOBYTE(v3) = 0;
  File_const_____ptr64____lambda_fc53580136a84c120805a50641e3fa62__void = std::function_bool___cdecl_CAutoFindFile_const_____ptr64__::function_bool___cdecl_CAutoFindFile_const_____ptr64____lambda_fc53580136a84c120805a50641e3fa62__void_(
                                                                            &v6,
                                                                            v3);
  v4 = std::function<void (bool)>::function<void (bool)>(
         (__int64)&v7,
         File_const_____ptr64____lambda_fc53580136a84c120805a50641e3fa62__void);
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(Src, v8, 1, v4);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(File_const_____ptr64____lambda_fc53580136a84c120805a50641e3fa62__void);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  std::wstring::_Tidy_deallocate_only((__int64)v8);
}
