/*
 * XREFs of ?PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAJ@Z @ 0x180009404
 * Callers:
 *     ?GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800097C0 (-GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$.c)
 * Callees:
 *     ??1MsaUserIdentityData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007650 (--1MsaUserIdentityData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Clear@MsaUserIdentityData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180007734 (-Clear@MsaUserIdentityData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJ_N0AEAUMsaUserIdentityData@23@1@Z @ 0x180008F8C (-PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJ_N0AEAUMsa.c)
 *     ?GetUserContextForSid@CUserManager@Diagnostics@Microsoft@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000ABC0 (-GetUserContextForSid@CUserManager@Diagnostics@Microsoft@@QEAA_KAEBV-$basic_string@GU-$char_trai.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScopeExit@V_lambda_8abc7bb26e9f53598a72634fd9c0dd86_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_8abc7bb26e9f53598a72634fd9c0dd86_@@@details@0@$$QEAV_lambda_8abc7bb26e9f53598a72634fd9c0dd86_@@@Z @ 0x1800162D0 (--$ScopeExit@V_lambda_8abc7bb26e9f53598a72634fd9c0dd86_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_8abc7.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180044D68 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800499E4 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$a.c)
 *     ??$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@details@0@$$QEAV_lambda_381a9201d113992263cb83d5f9b0e765_@@@Z @ 0x180052C0C (--$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_381a9.c)
 *     ??1?$ScopeExitFn@V_lambda_7181411d076547a7228259863e5a7180_@@@details@wil@@QEAA@XZ @ 0x180113BBC (--1-$ScopeExitFn@V_lambda_7181411d076547a7228259863e5a7180_@@@details@wil@@QEAA@XZ.c)
 *     ??1?$ScopeExitFn@V_lambda_f9150399d6f4d9d4ae8a775956d6bd1d_@@@details@wil@@QEAA@XZ @ 0x180113C34 (--1-$ScopeExitFn@V_lambda_f9150399d6f4d9d4ae8a775956d6bd1d_@@@details@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateIdentityEntryImpl(
        Microsoft::Diagnostics::CMSAUserIdentityProvider *this,
        int a2,
        __int64 a3,
        int *a4)
{
  _FILETIME v7; // rbx
  int v8; // eax
  int v9; // eax
  __int64 UserContextForSid; // rbx
  __int64 v11; // rax
  int UserToken; // eax
  unsigned int v13; // ebx
  int v14; // eax
  unsigned int v15; // ebx
  const char *v16; // r9
  __int64 result; // rax
  char v18; // dl
  char v19; // r8
  signed int LastError; // eax
  int v21; // [rsp+20h] [rbp-F8h]
  int v22; // [rsp+20h] [rbp-F8h]
  __int128 v23; // [rsp+30h] [rbp-E8h] BYREF
  int v24; // [rsp+40h] [rbp-D8h]
  int v25; // [rsp+44h] [rbp-D4h]
  _FILETIME v26; // [rsp+48h] [rbp-D0h]
  char v27; // [rsp+50h] [rbp-C8h]
  int v28[4]; // [rsp+58h] [rbp-C0h] BYREF
  int v29; // [rsp+68h] [rbp-B0h]
  int v30; // [rsp+6Ch] [rbp-ACh]
  _FILETIME v31; // [rsp+70h] [rbp-A8h]
  char v32; // [rsp+78h] [rbp-A0h]
  _QWORD v33[7]; // [rsp+80h] [rbp-98h] BYREF
  _BYTE v34[96]; // [rsp+B8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  bool v36; // [rsp+120h] [rbp+8h] BYREF
  int v37; // [rsp+128h] [rbp+10h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+130h] [rbp+18h] BYREF

  v33[6] = -2LL;
  try
  {
    *a4 = 0;
    v23 = 0LL;
    v24 = -1;
    v25 = 0;
    v26 = 0LL;
    v27 = 0;
    *(_OWORD *)v28 = 0LL;
    v29 = -1;
    v30 = 0;
    v31 = 0LL;
    v32 = 0;
    LOBYTE(v37) = 0;
    v36 = 0;
    if ( a2 != 1 )
    {
      if ( a2 )
      {
LABEL_6:
        std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>>>,0>>::find(
          (char *)this + 80,
          &SystemTimeAsFileTime);
        v7 = SystemTimeAsFileTime;
        if ( SystemTimeAsFileTime != *((_QWORD *)this + 10) )
        {
          if ( (_BYTE)v37 )
          {
            v8 = *(_DWORD *)(*(_QWORD *)&SystemTimeAsFileTime + 124LL);
            if ( v8 < 0 )
            {
              *a4 = v8;
              v18 = *(_BYTE *)(*(_QWORD *)&v7 + 136LL) + 1;
              if ( (unsigned __int64)(*(unsigned __int8 *)(*(_QWORD *)&v7 + 136LL) + 1) > 5 )
                v18 = 5;
              v27 = v18;
            }
            Microsoft::Diagnostics::MsaUserIdentityData::Clear((Microsoft::Diagnostics::MsaUserIdentityData *)(*(_QWORD *)&v7 + 104LL));
          }
          if ( v36 )
          {
            v9 = *(_DWORD *)(*(_QWORD *)&v7 + 84LL);
            if ( v9 < 0 )
            {
              *a4 = v9;
              v19 = *(_BYTE *)(*(_QWORD *)&v7 + 96LL) + 1;
              if ( (unsigned __int64)(*(unsigned __int8 *)(*(_QWORD *)&v7 + 96LL) + 1) > 5 )
                v19 = 5;
              v32 = v19;
            }
            Microsoft::Diagnostics::MsaUserIdentityData::Clear((Microsoft::Diagnostics::MsaUserIdentityData *)(*(_QWORD *)&v7 + 64LL));
          }
        }
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v26 = SystemTimeAsFileTime;
        v25 = -2147467259;
        v24 = 1;
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v31 = SystemTimeAsFileTime;
        v30 = -2147467259;
        v29 = 0;
        v33[0] = &v37;
        v33[1] = &v36;
        v33[2] = v28;
        v33[3] = &v23;
        v33[4] = this;
        v33[5] = a3;
        wil::ScopeExit<_lambda_8abc7bb26e9f53598a72634fd9c0dd86_>(v34, v33);
        UserContextForSid = Microsoft::Diagnostics::CUserManager::GetUserContextForSid(*(&xmmword_1801CF050 + 1), a3);
        SystemTimeAsFileTime = 0LL;
        v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(&SystemTimeAsFileTime);
        UserToken = UMgrQueryUserToken(UserContextForSid, v11);
        v13 = UserToken;
        v25 = UserToken;
        v30 = UserToken;
        if ( UserToken < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1AC,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
            (const char *)(unsigned int)UserToken,
            v21);
          if ( (unsigned __int64)(*(_QWORD *)&SystemTimeAsFileTime - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
          {
LABEL_31:
            wil::details::ScopeExitFn<_lambda_7181411d076547a7228259863e5a7180_>::~ScopeExitFn<_lambda_7181411d076547a7228259863e5a7180_>(v34);
            Microsoft::Diagnostics::MsaUserIdentityData::~MsaUserIdentityData((Microsoft::Diagnostics::MsaUserIdentityData *)v28);
            Microsoft::Diagnostics::MsaUserIdentityData::~MsaUserIdentityData((Microsoft::Diagnostics::MsaUserIdentityData *)&v23);
            return v13;
          }
LABEL_30:
          CloseHandle(*(HANDLE *)&SystemTimeAsFileTime);
          goto LABEL_31;
        }
        if ( (unsigned __int64)(*(_QWORD *)&SystemTimeAsFileTime - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
        {
          v25 = -2147023528;
          v30 = -2147023528;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1BC,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
            (const char *)0x80070558LL,
            v21);
          if ( (unsigned __int64)(*(_QWORD *)&SystemTimeAsFileTime - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(*(HANDLE *)&SystemTimeAsFileTime);
          wil::details::ScopeExitFn<_lambda_7181411d076547a7228259863e5a7180_>::~ScopeExitFn<_lambda_7181411d076547a7228259863e5a7180_>(v34);
          Microsoft::Diagnostics::MsaUserIdentityData::~MsaUserIdentityData((Microsoft::Diagnostics::MsaUserIdentityData *)v28);
          Microsoft::Diagnostics::MsaUserIdentityData::~MsaUserIdentityData((Microsoft::Diagnostics::MsaUserIdentityData *)&v23);
          return 2147943768LL;
        }
        else
        {
          if ( !ImpersonateLoggedOnUser(*(HANDLE *)&SystemTimeAsFileTime) )
          {
            LastError = GetLastError();
            v13 = LastError;
            if ( LastError > 0 )
            {
              v13 = (unsigned __int16)LastError | 0x80070000;
              v25 = v13;
            }
            else
            {
              v25 = LastError;
            }
            v30 = v13;
            if ( (v13 & 0x80000000) != 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1B5,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                (const char *)v13,
                v21);
              if ( (unsigned __int64)(*(_QWORD *)&SystemTimeAsFileTime - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
                goto LABEL_31;
              goto LABEL_30;
            }
          }
          if ( (unsigned __int64)(*(_QWORD *)&SystemTimeAsFileTime - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(*(HANDLE *)&SystemTimeAsFileTime);
          wil::ScopeExit<_lambda_381a9201d113992263cb83d5f9b0e765_>(&SystemTimeAsFileTime);
          v14 = Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateIdentityEntryImplHelper(
                  this,
                  v37,
                  v36,
                  (struct Microsoft::Diagnostics::MsaUserIdentityData *)&v23,
                  (struct Microsoft::Diagnostics::MsaUserIdentityData *)v28);
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1C9,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
              (const char *)(unsigned int)v14,
              v22);
          if ( v36 )
            v15 = v30;
          else
            v15 = v25;
          wil::details::ScopeExitFn<_lambda_f9150399d6f4d9d4ae8a775956d6bd1d_>::~ScopeExitFn<_lambda_f9150399d6f4d9d4ae8a775956d6bd1d_>(&SystemTimeAsFileTime);
          wil::details::ScopeExitFn<_lambda_7181411d076547a7228259863e5a7180_>::~ScopeExitFn<_lambda_7181411d076547a7228259863e5a7180_>(v34);
          Microsoft::Diagnostics::MsaUserIdentityData::~MsaUserIdentityData((Microsoft::Diagnostics::MsaUserIdentityData *)v28);
          Microsoft::Diagnostics::MsaUserIdentityData::~MsaUserIdentityData((Microsoft::Diagnostics::MsaUserIdentityData *)&v23);
          return v15;
        }
      }
      v36 = 1;
    }
    LOBYTE(v37) = 1;
    goto LABEL_6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1D8,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                           v16);
  }
  return result;
}
