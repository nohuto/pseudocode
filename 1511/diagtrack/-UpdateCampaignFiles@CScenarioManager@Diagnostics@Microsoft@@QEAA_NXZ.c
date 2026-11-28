/*
 * XREFs of ?UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18000D9E4
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000C1AC (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x18000B884 (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 *     ?CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1PEAVCWideStringStream@23@_N@Z @ 0x18000B91C (-CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ??$?0V_lambda_8de9cee4c88163380f77fd39abc27bbb_@@@?$function@$$A6A_NAEBVCAutoFindFile@@@Z@std@@QEAA@$$QEAV_lambda_8de9cee4c88163380f77fd39abc27bbb_@@@Z @ 0x18000BF08 (--$-0V_lambda_8de9cee4c88163380f77fd39abc27bbb_@@@-$function@$$A6A_NAEBVCAutoFindFile@@@Z@std@@Q.c)
 *     ?DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x18000DD40 (-DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180030634 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800365C4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

// Hidden C++ exception states: #wind=11
bool __fastcall Microsoft::Diagnostics::CScenarioManager::UpdateCampaignFiles(
        Microsoft::Diagnostics::CScenarioManager *this)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  void *v4; // r8
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  int SoftLandingFolderForUser; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  bool v13; // bl
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v19; // [rsp+28h] [rbp-E0h]
  __int64 v20; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v21[4]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v22[4]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v23[4]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v24[4]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v25[32]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE Src[32]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v27[32]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v28[32]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v29[32]; // [rsp+148h] [rbp+40h] BYREF
  WCHAR v30[16]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v31[32]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v32[32]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v33[32]; // [rsp+1C8h] [rbp+C0h] BYREF
  wchar_t v34[264]; // [rsp+1E8h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+410h] [rbp+308h]

  v24[3] = -2LL;
  _m_prefetchw((char *)this + 868);
  v2 = *((_DWORD *)this + 217);
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)this + 217, v2, v2);
  }
  while ( v3 != v2 );
  if ( !v2 )
    return 0;
  if ( !*((_QWORD *)this + 111) )
  {
    memset_0(v34, 0, 0x208uLL);
    _m_prefetchw((char *)this + 868);
    v5 = *((_DWORD *)this + 217);
    do
    {
      v6 = v5;
      v5 = _InterlockedCompareExchange((volatile signed __int32 *)this + 217, v5, v5);
    }
    while ( v6 != v5 );
    SoftLandingFolderForUser = GetSoftLandingFolderForUser(v5, v34, v4);
    if ( SoftLandingFolderForUser < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x91D,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)(unsigned int)SoftLandingFolderForUser,
        v19);
    std::wstring::assign((char *)this + 872, v34);
  }
  if ( !*((_QWORD *)this + 111) )
    return 0;
  std::wstring::wstring(Src, (void *)L"%DiagtrackStorageRoot%\\SoftLandingStage");
  std::wstring::wstring(v27, (void *)L"%DiagtrackStorageRoot%\\SoftLanding");
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((char *)this + 872);
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(Src);
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(v27);
  std::wstring::append(Src, L"\\");
  std::wstring::append(v27, L"\\");
  std::wstring::wstring(v33, L"*.xml");
  v21[0] = &std::_Func_impl<std::_Callable_obj<_lambda_9a0b936ef334a9689f86b046152dc696_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v21[3] = v21;
  Microsoft::Diagnostics::Utils::DoForEachFileInPattern(Src, v33, v21);
  LOBYTE(v8) = 1;
  std::wstring::_Tidy(v33, v8, 0LL);
  std::wstring::wstring(v32, L"*.xml");
  v23[0] = &std::_Func_impl<std::_Callable_obj<_lambda_2a50b689f797328fe7fac136f1b661c1_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v23[3] = v23;
  Microsoft::Diagnostics::Utils::DoForEachFileInPattern(v27, v32, v23);
  LOBYTE(v9) = 1;
  std::wstring::_Tidy(v32, v9, 0LL);
  std::operator+<unsigned short>(v28, (char *)this + 872, L"\\");
  std::operator+<unsigned short>(v30, v28, L"*.xml");
  Microsoft::Diagnostics::Utils::CopyFiles(v30, (__int64)v28, (__int64)Src, 0LL, 0);
  LODWORD(v20) = 0;
  std::wstring::wstring(v31, L"*.xml");
  v24[0] = this;
  v24[1] = v27;
  v24[2] = &v20;
  v10 = std::function<bool (CAutoFindFile const &)>::function<bool (CAutoFindFile const &)>((__int64)v25, (__int64)v24);
  Microsoft::Diagnostics::Utils::DoForEachFileInPattern(Src, v31, v10);
  LOBYTE(v11) = 1;
  std::wstring::_Tidy(v31, v11, 0LL);
  std::wstring::wstring(v29, L"*.xml");
  v22[0] = &std::_Func_impl<std::_Callable_obj<_lambda_84f9835a9830bd85bd40969756cf8061_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v22[3] = v22;
  Microsoft::Diagnostics::Utils::DoForEachFileInPattern(Src, v29, v22);
  LOBYTE(v12) = 1;
  std::wstring::_Tidy(v29, v12, 0LL);
  v13 = (int)v20 > 0;
  LOBYTE(v14) = 1;
  std::wstring::_Tidy(v30, v14, 0LL);
  LOBYTE(v15) = 1;
  std::wstring::_Tidy(v28, v15, 0LL);
  LOBYTE(v16) = 1;
  std::wstring::_Tidy(v27, v16, 0LL);
  LOBYTE(v17) = 1;
  std::wstring::_Tidy(Src, v17, 0LL);
  return v13;
}
