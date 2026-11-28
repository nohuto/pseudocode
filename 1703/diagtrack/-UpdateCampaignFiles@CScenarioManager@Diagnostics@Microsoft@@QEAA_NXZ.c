/*
 * XREFs of ?UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18003A7F0
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180003354 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180003354.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18001BFDC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18001BFDC.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180046F4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x180059274 (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 *     _lambda_0d925b80f6beb9ae49fe019560c57285_::operator() @ 0x18005B240 (_lambda_0d925b80f6beb9ae49fe019560c57285_--operator().c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@6@@Z @ 0x18005B5EC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@1PEAVCWideStringStream@34@_N@Z @ 0x18005D044 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     wil::ScopeExit__lambda_0d925b80f6beb9ae49fe019560c57285___ @ 0x180076F94 (wil--ScopeExit__lambda_0d925b80f6beb9ae49fe019560c57285___.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=10
bool __fastcall Microsoft::Diagnostics::CScenarioManager::UpdateCampaignFiles(
        Microsoft::Diagnostics::CScenarioManager *this)
{
  bool IsTestHookEnabled; // bl
  bool v3; // bl
  unsigned __int64 v5; // r8
  __int64 v6; // r8
  int v7; // [rsp+38h] [rbp-D0h] BYREF
  int SoftLandingFolderForUser; // [rsp+3Ch] [rbp-CCh] BYREF
  int v9; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v10[5]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v11[3]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v12; // [rsp+90h] [rbp-78h]
  int *v13; // [rsp+A0h] [rbp-68h]
  _QWORD *v14; // [rsp+B0h] [rbp-58h]
  _BYTE v15[32]; // [rsp+B8h] [rbp-50h] BYREF
  char v16; // [rsp+D8h] [rbp-30h]
  _QWORD v17[8]; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v18[8]; // [rsp+120h] [rbp+18h] BYREF
  __int128 v19; // [rsp+160h] [rbp+58h] BYREF
  __int128 v20; // [rsp+170h] [rbp+68h]
  int *v21; // [rsp+180h] [rbp+78h]
  _BYTE Src[32]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v23[32]; // [rsp+1A8h] [rbp+A0h] BYREF
  _QWORD v24[4]; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned __int16 v25[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v26[32]; // [rsp+208h] [rbp+100h] BYREF
  _BYTE v27[32]; // [rsp+228h] [rbp+120h] BYREF
  _QWORD v28[4]; // [rsp+248h] [rbp+140h] BYREF
  _BYTE v29[48]; // [rsp+268h] [rbp+160h] BYREF
  wchar_t v30[264]; // [rsp+298h] [rbp+190h] BYREF

  v10[4] = -2LL;
  std::wstring::wstring(Src, L"%DiagtrackStorageRoot%\\SoftLandingStage");
  std::wstring::wstring(v23, L"%DiagtrackStorageRoot%\\SoftLanding");
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(Src);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v23);
  std::wstring::append(Src, (void *)L"\\");
  std::wstring::append(v23, (void *)L"\\");
  v7 = 0;
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v29);
  SoftLandingFolderForUser = 0;
  v10[0] = Src;
  v10[1] = &v7;
  v10[2] = v29;
  v10[3] = &SoftLandingFolderForUser;
  wil::ScopeExit__lambda_0d925b80f6beb9ae49fe019560c57285___(v15, v10);
  std::wstring::wstring(v25, L"DisableSoftLandingScenarios");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v25);
  std::wstring::_Tidy_deallocate_only(v25);
  if ( IsTestHookEnabled || !*((_DWORD *)this + 177) )
  {
    if ( *((_DWORD *)this + 177) )
    {
      if ( IsTestHookEnabled )
        v7 = 1;
    }
    else
    {
      v7 = 2;
    }
  }
  else
  {
    if ( *((_QWORD *)this + 91) )
      goto LABEL_4;
    memset(v30, 0, 0x208uLL);
    SoftLandingFolderForUser = GetSoftLandingFolderForUser(*((_DWORD *)this + 177), v30, v5);
    if ( SoftLandingFolderForUser < 0 )
    {
      v7 = 3;
    }
    else
    {
      v6 = -1LL;
      do
        ++v6;
      while ( v30[v6] );
      std::wstring::assign((char *)this + 712, v30);
      if ( *((_QWORD *)this + 91) )
      {
LABEL_4:
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)this + 712);
        std::wstring::wstring(v26, L"*.xml");
        v17[0] = off_18019B8F0;
        v17[7] = v17;
        Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(Src, v26);
        std::wstring::_Tidy_deallocate_only(v26);
        std::wstring::wstring(&v19, L"*.xml");
        v18[0] = off_18019B8C0;
        v18[7] = v18;
        Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(v23, &v19);
        std::wstring::_Tidy_deallocate_only(&v19);
        std::operator+<unsigned short>(v24, (__int64)this + 712, L"\\");
        std::operator+<unsigned short>(v28, (__int64)v24, L"*.xml");
        SoftLandingFolderForUser = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
                                     (unsigned int)v28,
                                     (unsigned int)v24,
                                     (unsigned int)Src,
                                     0,
                                     0);
        if ( SoftLandingFolderForUser >= 0 )
        {
          v9 = 0;
          std::wstring::wstring(v27, L"*.xml");
          *(_QWORD *)&v19 = this;
          *((_QWORD *)&v19 + 1) = v23;
          *(_QWORD *)&v20 = &v9;
          *((_QWORD *)&v20 + 1) = v29;
          v21 = &v7;
          v11[0] = off_18019CDC8;
          *(_OWORD *)&v11[1] = v19;
          v12 = v20;
          v13 = &v7;
          v14 = v11;
          Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(Src, v27);
          std::wstring::_Tidy_deallocate_only(v27);
          if ( !v7 )
          {
            v3 = v9 > 0;
            goto LABEL_7;
          }
        }
        else
        {
          v7 = 5;
        }
        v3 = 0;
LABEL_7:
        std::wstring::_Tidy_deallocate_only(v28);
        std::wstring::_Tidy_deallocate_only(v24);
        goto LABEL_8;
      }
      v7 = 4;
    }
  }
  v3 = 0;
LABEL_8:
  if ( v16 )
  {
    v16 = 0;
    lambda_0d925b80f6beb9ae49fe019560c57285_::operator()(v15);
  }
  std::wstring::_Tidy_deallocate_only(v29);
  std::wstring::_Tidy_deallocate_only(v23);
  std::wstring::_Tidy_deallocate_only(Src);
  return v3;
}
