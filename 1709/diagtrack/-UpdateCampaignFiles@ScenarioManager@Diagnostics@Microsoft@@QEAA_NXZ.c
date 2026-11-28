/*
 * XREFs of ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800CAA1C
 * Callers:
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180081168 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800C85BC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&___ptr64)_::function_bool___cdecl(AutoFindFile_const_&___ptr64)___lambda_46a7469c2765adee57f21b766f7a3316__void_ @ 0x18000CE2C (std--function_bool___cdecl(AutoFindFile_const_-___ptr64)_--function_bool___cdecl(Au_ea_18000CE2C.c)
 *     std::function_bool___cdecl(AutoFindFile_const_&___ptr64)_::function_bool___cdecl(AutoFindFile_const_&___ptr64)___lambda_4823c6feea738d0ec82a1d4c8a94d9fe__void_ @ 0x18000CE40 (std--function_bool___cdecl(AutoFindFile_const_-___ptr64)_--function_bool___cdecl(Au_ea_18000CE40.c)
 *     wil::details::ScopeExitFn__lambda_68f06c0c280abb458e24d2f8aeaa75e6___::_ScopeExitFn__lambda_68f06c0c280abb458e24d2f8aeaa75e6___ @ 0x18000CE90 (wil--details--ScopeExitFn__lambda_68f06c0c280abb458e24d2f8aeaa75e6___--_ScopeExitFn__lambda_68f0.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x180031A04 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800321A0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180033A4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180037954 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@1PEAVWideStringStream@34@_NKPEAKK@Z @ 0x180064AE8 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800C64AC (-IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x18015B6C0 (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=10
bool __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  bool v2; // bl
  _QWORD *File_const_____ptr64____lambda_46a7469c2765adee57f21b766f7a3316__void; // rax
  __int32 v5; // ecx
  _QWORD *v6; // rax
  bool IsTestHookEnabled; // si
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r8
  int v10; // eax
  __int64 File_const_____ptr64____lambda_4823c6feea738d0ec82a1d4c8a94d9fe__void; // rax
  BOOL *v12; // [rsp+28h] [rbp-E0h]
  int v13; // [rsp+48h] [rbp-C0h] BYREF
  char v14; // [rsp+4Ch] [rbp-BCh]
  int SoftLandingFolderForUser; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v16[3]; // [rsp+58h] [rbp-B0h] BYREF
  _OWORD v17[2]; // [rsp+78h] [rbp-90h] BYREF
  int *v18; // [rsp+98h] [rbp-70h]
  _OWORD v19[2]; // [rsp+A8h] [rbp-60h] BYREF
  char v20; // [rsp+C8h] [rbp-40h]
  _QWORD v21[8]; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v22[8]; // [rsp+110h] [rbp+8h] BYREF
  _BYTE v23[64]; // [rsp+150h] [rbp+48h] BYREF
  __int128 v24; // [rsp+190h] [rbp+88h] BYREF
  __int128 v25; // [rsp+1A0h] [rbp+98h]
  unsigned __int16 v26[8]; // [rsp+1B0h] [rbp+A8h] BYREF
  __int128 v27; // [rsp+1C0h] [rbp+B8h]
  int *v28; // [rsp+1D0h] [rbp+C8h]
  const void *Src[4]; // [rsp+1D8h] [rbp+D0h] BYREF
  const void *v30[4]; // [rsp+1F8h] [rbp+F0h] BYREF
  int v31[8]; // [rsp+218h] [rbp+110h] BYREF
  char v32[32]; // [rsp+238h] [rbp+130h] BYREF
  char v33[32]; // [rsp+258h] [rbp+150h] BYREF
  int v34[8]; // [rsp+278h] [rbp+170h] BYREF
  _BYTE v35[48]; // [rsp+298h] [rbp+190h] BYREF
  wchar_t v36[264]; // [rsp+2C8h] [rbp+1C0h] BYREF

  v16[1] = -2LL;
  v2 = 0;
  if ( !RtlIsMultiSessionSku() || (unsigned __int8)Microsoft::Diagnostics::Utils::Os::IsWindowsServer() )
    return 0;
  std::wstring::wstring((char *)Src, L"%DiagtrackStorageRoot%\\SoftLandingStage");
  std::wstring::wstring((char *)v30, L"%DiagtrackStorageRoot%\\SoftLanding");
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)Src, 0LL);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v30, 0LL);
  std::wstring::append(Src, L"\\", 1uLL);
  std::wstring::append(v30, L"\\", 1uLL);
  std::wstring::wstring((char *)&v24, L"*.xml");
  v21[0] = off_1801B3CD8;
  v21[7] = v21;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern((__int64)Src, (__int64)&v24, (__int64)v21);
  std::wstring::_Tidy_deallocate((__int64)&v24);
  v14 = 0;
  std::wstring::wstring(v32, L"*.xml");
  File_const_____ptr64____lambda_46a7469c2765adee57f21b766f7a3316__void = std::function_bool___cdecl_AutoFindFile_const_____ptr64__::function_bool___cdecl_AutoFindFile_const_____ptr64____lambda_46a7469c2765adee57f21b766f7a3316__void_(v22);
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
    (__int64)v30,
    (__int64)v32,
    (__int64)File_const_____ptr64____lambda_46a7469c2765adee57f21b766f7a3316__void);
  std::wstring::_Tidy_deallocate((__int64)v32);
  v5 = *((_DWORD *)*(&xmmword_18026EB48 + 1) + 46);
  if ( v5 != *((_DWORD *)this + 207) )
  {
    v6 = (_QWORD *)((char *)this + 832);
    *((_QWORD *)this + 106) = 0LL;
    if ( *((_QWORD *)this + 107) >= 8uLL )
      v6 = (_QWORD *)*v6;
    *(_WORD *)v6 = 0;
    _InterlockedExchange((volatile __int32 *)this + 207, v5);
  }
  if ( *((_DWORD *)this + 207) != -1 )
  {
    v13 = 0;
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v35);
    SoftLandingFolderForUser = 0;
    *(_QWORD *)&v24 = Src;
    *((_QWORD *)&v24 + 1) = &v13;
    *(_QWORD *)&v25 = v35;
    *((_QWORD *)&v25 + 1) = &SoftLandingFolderForUser;
    v19[0] = v24;
    v19[1] = v25;
    v20 = 1;
    std::wstring::wstring((char *)v26, L"DisableSoftLandingScenarios");
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v26);
    std::wstring::_Tidy_deallocate((__int64)v26);
    if ( IsTestHookEnabled || !*((_DWORD *)this + 207) )
    {
      if ( *((_DWORD *)this + 207) )
      {
        if ( IsTestHookEnabled )
          v13 = 1;
      }
      else
      {
        v13 = 2;
      }
      goto LABEL_30;
    }
    if ( !*((_QWORD *)this + 106) )
    {
      memset(v36, 0, 0x208uLL);
      SoftLandingFolderForUser = GetSoftLandingFolderForUser(*((_DWORD *)this + 207), v36, v8);
      if ( SoftLandingFolderForUser < 0 )
      {
        v13 = 3;
LABEL_30:
        wil::details::ScopeExitFn__lambda_68f06c0c280abb458e24d2f8aeaa75e6___::_ScopeExitFn__lambda_68f06c0c280abb458e24d2f8aeaa75e6___((__int64)v19);
        std::wstring::_Tidy_deallocate((__int64)v35);
        goto LABEL_31;
      }
      v9 = -1LL;
      do
        ++v9;
      while ( v36[v9] );
      std::wstring::assign((char *)this + 832, v36, v9);
    }
    if ( *((_QWORD *)this + 106) )
    {
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)this + 416, 0LL);
      std::operator+<unsigned short>((char **)v31, (_QWORD *)this + 104, L"\\");
      std::operator+<unsigned short>((char **)v34, v31, L"*.xml");
      LOBYTE(v12) = 0;
      v10 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
              (const WCHAR *)v34,
              v31,
              Src,
              0LL,
              v12,
              0xFFFFFFFF,
              0LL,
              1u);
      SoftLandingFolderForUser = v10;
      if ( v10 == -2147024894 )
      {
        v13 = 0;
      }
      else if ( v10 >= 0 )
      {
        LODWORD(v16[0]) = 0;
        std::wstring::wstring(v33, L"*.xml");
        *(_QWORD *)v26 = this;
        *(_QWORD *)&v26[4] = v30;
        *(_QWORD *)&v27 = v16;
        *((_QWORD *)&v27 + 1) = v35;
        v28 = &v13;
        v17[0] = *(_OWORD *)v26;
        v17[1] = v27;
        v18 = &v13;
        File_const_____ptr64____lambda_4823c6feea738d0ec82a1d4c8a94d9fe__void = std::function_bool___cdecl_AutoFindFile_const_____ptr64__::function_bool___cdecl_AutoFindFile_const_____ptr64____lambda_4823c6feea738d0ec82a1d4c8a94d9fe__void_(
                                                                                  (__int64)v23,
                                                                                  (__int64)v17);
        Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
          (__int64)Src,
          (__int64)v33,
          File_const_____ptr64____lambda_4823c6feea738d0ec82a1d4c8a94d9fe__void);
        std::wstring::_Tidy_deallocate((__int64)v33);
        if ( !v13 )
          v2 = SLODWORD(v16[0]) > 0;
      }
      else
      {
        v13 = 5;
      }
      std::wstring::_Tidy_deallocate((__int64)v34);
      std::wstring::_Tidy_deallocate((__int64)v31);
    }
    else
    {
      v13 = 4;
    }
    goto LABEL_30;
  }
LABEL_31:
  std::wstring::_Tidy_deallocate((__int64)v30);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return v2;
}
