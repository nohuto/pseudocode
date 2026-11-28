/*
 * XREFs of ?UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180030544
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002EBE4 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002DB48 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1800372F8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800372F8.c)
 *     ?DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x18004098C (-DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x1800440BC (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 *     ?CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1PEAVCWideStringStream@23@_N@Z @ 0x180048FFC (-CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=8
bool __fastcall Microsoft::Diagnostics::CScenarioManager::UpdateCampaignFiles(
        Microsoft::Diagnostics::CScenarioManager *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  LPWSTR *v5; // rdi
  bool v6; // bl
  unsigned __int64 v8; // r8
  int SoftLandingFolderForUser; // eax
  char cData; // [rsp+28h] [rbp-E0h]
  _DWORD v11[4]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-C0h]
  _QWORD v13[8]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v14[8]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v15[8]; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v16[8]; // [rsp+110h] [rbp+8h] BYREF
  __int128 v17; // [rsp+150h] [rbp+48h] BYREF
  _DWORD *v18; // [rsp+160h] [rbp+58h]
  LPWSTR v19[4]; // [rsp+170h] [rbp+68h] BYREF
  LPWSTR v20[4]; // [rsp+190h] [rbp+88h] BYREF
  _QWORD v21[4]; // [rsp+1B0h] [rbp+A8h] BYREF
  _QWORD v22[4]; // [rsp+1D0h] [rbp+C8h] BYREF
  _QWORD v23[4]; // [rsp+1F0h] [rbp+E8h] BYREF
  _QWORD v24[4]; // [rsp+210h] [rbp+108h] BYREF
  _QWORD v25[4]; // [rsp+230h] [rbp+128h] BYREF
  _BYTE pData[40]; // [rsp+250h] [rbp+148h] BYREF
  wchar_t v27[264]; // [rsp+278h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A0h] [rbp+398h]

  v12 = -2LL;
  if ( *((_BYTE *)this + 664) )
    goto LABEL_10;
  if ( !*((_DWORD *)this + 167) )
  {
    if ( !*((_BYTE *)this + 664) )
      return 0;
LABEL_10:
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016E9A5, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return 0;
  }
  v5 = (LPWSTR *)((char *)this + 672);
  if ( *((_QWORD *)this + 86) )
    goto LABEL_4;
  memset(v27, 0, 0x208uLL);
  SoftLandingFolderForUser = GetSoftLandingFolderForUser(*((_DWORD *)this + 167), v27, v8);
  if ( SoftLandingFolderForUser < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB61,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)SoftLandingFolderForUser);
  std::wstring::assign(v5, v27);
  if ( v5[2] )
  {
LABEL_4:
    std::wstring::wstring((char *)v19, (char *)L"%DiagtrackStorageRoot%\\SoftLandingStage");
    std::wstring::wstring((char *)v20, (char *)L"%DiagtrackStorageRoot%\\SoftLanding");
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(v5);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(v19);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(v20);
    std::wstring::append((__int64)v19, L"\\");
    std::wstring::append((__int64)v20, L"\\");
    std::wstring::wstring((char *)&v17, (char *)L"*.xml");
    v14[0] = &std::_Func_impl<_lambda_a4ba965fca159de6378be6b37108d942_,std::allocator<int>,bool,CAutoFindFile const &>::`vftable';
    v14[7] = v14;
    Microsoft::Diagnostics::Utils::DoForEachFileInPattern(v19, &v17, v14);
    std::wstring::_Tidy(&v17, 1, 0LL);
    std::wstring::wstring((char *)v22, (char *)L"*.xml");
    v15[0] = &std::_Func_impl<_lambda_4faac787cbcfc568b2f457717965b51b_,std::allocator<int>,bool,CAutoFindFile const &>::`vftable';
    v15[7] = v15;
    Microsoft::Diagnostics::Utils::DoForEachFileInPattern(v20, v22, v15);
    std::wstring::_Tidy(v22, 1, 0LL);
    std::operator+<unsigned short>(v21, v5, L"\\");
    std::operator+<unsigned short>(v25, v21, L"*.xml");
    cData = 0;
    Microsoft::Diagnostics::Utils::CopyFiles((unsigned int)v25, (unsigned int)v21, (unsigned int)v19, 0, cData);
    v11[0] = 0;
    std::wstring::wstring((char *)v23, (char *)L"*.xml");
    *(_QWORD *)&v17 = this;
    *((_QWORD *)&v17 + 1) = v20;
    v18 = v11;
    v13[0] = &std::_Func_impl<_lambda_9cf37e52fba553b421c8c3a3f0b58870_,std::allocator<int>,bool,CAutoFindFile const &>::`vftable';
    *(_OWORD *)&v13[1] = v17;
    v13[3] = v11;
    v13[7] = v13;
    Microsoft::Diagnostics::Utils::DoForEachFileInPattern(v19, v23, v13);
    std::wstring::_Tidy(v23, 1, 0LL);
    std::wstring::wstring((char *)v24, (char *)L"*.xml");
    v16[0] = &std::_Func_impl<_lambda_554d916fb525f1f74a982718b043ac0b_,std::allocator<int>,bool,CAutoFindFile const &>::`vftable';
    v16[7] = v16;
    Microsoft::Diagnostics::Utils::DoForEachFileInPattern(v19, v24, v16);
    std::wstring::_Tidy(v24, 1, 0LL);
    v6 = v11[0] > 0;
    std::wstring::_Tidy(v25, 1, 0LL);
    std::wstring::_Tidy(v21, 1, 0LL);
    std::wstring::_Tidy(v20, 1, 0LL);
    std::wstring::_Tidy(v19, 1, 0LL);
    return v6;
  }
  return 0;
}
