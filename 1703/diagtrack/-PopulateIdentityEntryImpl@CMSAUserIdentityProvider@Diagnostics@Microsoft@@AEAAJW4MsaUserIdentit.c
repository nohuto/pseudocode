/*
 * XREFs of ?PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4StorageBufferType@@AEAJ@Z @ 0x18003E108
 * Callers:
 *     ?PopulateIdentityEntry@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAXW4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4StorageBufferType@@@Z @ 0x18003E750 (-PopulateIdentityEntry@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAXW4MsaUserIdentityTyp.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4StorageBufferType@@_N111AEAUMsaUserIdentityData@23@222@Z @ 0x18003D5B4 (-PopulateIdentityEntryImplHelper@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4StorageB.c)
 *     ?GetUserContextForSid@CUserManager@Diagnostics@Microsoft@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180040158 (-GetUserContextForSid@CUserManager@Diagnostics@Microsoft@@QEAA_KAEBV-$basic_string@GU-$char_trai.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180059478 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_9365e20b8c0360873b243ee0894aca0f_::operator() @ 0x18006B8A0 (_lambda_9365e20b8c0360873b243ee0894aca0f_--operator().c)
 *     ?Clear@MsaUserIdentityData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006BAD4 (-Clear@MsaUserIdentityData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$03@std@@$02@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18006BD84 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$a.c)
 *     ?StorageBufferTypeToVortexEndpointType@CAsimovUploader@Diagnostics@Microsoft@@SA?AW4VortexEndpointType@23@W4StorageBufferType@@@Z @ 0x1800720F8 (-StorageBufferTypeToVortexEndpointType@CAsimovUploader@Diagnostics@Microsoft@@SA-AW4VortexEndpoi.c)
 *     wil::ScopeExit__lambda_9365e20b8c0360873b243ee0894aca0f___ @ 0x180073694 (wil--ScopeExit__lambda_9365e20b8c0360873b243ee0894aca0f___.c)
 *     wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___ @ 0x180076C40 (wil--ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CDAF0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=34
__int64 __fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateIdentityEntryImpl(
        __int64 a1,
        int a2,
        __int64 a3,
        char a4,
        int *a5)
{
  __int64 v8; // rcx
  int *v9; // r14
  unsigned int v10; // eax
  __int64 v11; // rsi
  _FILETIME v12; // rbx
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rcx
  __int64 UserContextForSid; // rbx
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  const char *v20; // r9
  unsigned int v21; // ebx
  std::_Ref_count_base *v22; // rcx
  __int64 result; // rax
  unsigned int v24; // ebx
  std::_Ref_count_base *v25; // rcx
  __int64 v26; // rdx
  int v27; // eax
  __int64 v28; // rdx
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // rcx
  signed int LastError; // eax
  unsigned int v36; // ebx
  unsigned int v37; // ebx
  unsigned int v38; // ebx
  int v39; // [rsp+20h] [rbp-1D8h]
  int v40; // [rsp+20h] [rbp-1D8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-1A8h] BYREF
  char v42; // [rsp+58h] [rbp-1A0h] BYREF
  char v43; // [rsp+59h] [rbp-19Fh]
  unsigned int v44; // [rsp+5Ch] [rbp-19Ch] BYREF
  std::_Ref_count_base *v45[2]; // [rsp+60h] [rbp-198h] BYREF
  int v46; // [rsp+70h] [rbp-188h]
  int v47; // [rsp+74h] [rbp-184h]
  _FILETIME v48; // [rsp+78h] [rbp-180h]
  char v49; // [rsp+80h] [rbp-178h]
  std::_Ref_count_base *v50[2]; // [rsp+88h] [rbp-170h] BYREF
  int v51; // [rsp+98h] [rbp-160h]
  int v52; // [rsp+9Ch] [rbp-15Ch]
  _FILETIME v53; // [rsp+A0h] [rbp-158h]
  char v54; // [rsp+A8h] [rbp-150h]
  std::_Ref_count_base *v55[2]; // [rsp+B0h] [rbp-148h] BYREF
  int v56; // [rsp+C0h] [rbp-138h]
  int v57; // [rsp+C4h] [rbp-134h]
  _FILETIME v58; // [rsp+C8h] [rbp-130h]
  char v59; // [rsp+D0h] [rbp-128h]
  std::_Ref_count_base *v60[2]; // [rsp+D8h] [rbp-120h] BYREF
  int v61; // [rsp+E8h] [rbp-110h]
  int v62; // [rsp+ECh] [rbp-10Ch]
  _FILETIME v63; // [rsp+F0h] [rbp-108h]
  char v64; // [rsp+F8h] [rbp-100h]
  _BYTE v65[88]; // [rsp+100h] [rbp-F8h] BYREF
  char v66; // [rsp+158h] [rbp-A0h]
  _QWORD v67[19]; // [rsp+160h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]
  int v69; // [rsp+200h] [rbp+8h] BYREF
  int v70; // [rsp+208h] [rbp+10h] BYREF
  char v71; // [rsp+210h] [rbp+18h] BYREF

  v67[11] = -2LL;
  try
  {
    v8 = 0LL;
    v9 = a5;
    *a5 = 0;
    *(_OWORD *)v45 = 0LL;
    v46 = -1;
    v47 = -2147467259;
    v48 = 0LL;
    v49 = 0;
    *(_OWORD *)v60 = 0LL;
    v61 = -1;
    v62 = -2147467259;
    v63 = 0LL;
    v64 = 0;
    *(_OWORD *)v55 = 0LL;
    v56 = -1;
    v57 = -2147467259;
    v58 = 0LL;
    v59 = 0;
    *(_OWORD *)v50 = 0LL;
    v51 = -1;
    v52 = -2147467259;
    v53 = 0LL;
    v54 = 0;
    LOBYTE(v70) = 0;
    LOBYTE(a5) = 0;
    LOBYTE(v69) = 0;
    v71 = 0;
    if ( a2 == 1 )
    {
      LOBYTE(v70) = 1;
    }
    else if ( a2 )
    {
      if ( a2 == 2 )
        LOBYTE(v69) = 1;
      else
        v71 = a2 == 3;
    }
    else
    {
      LOBYTE(v70) = 1;
      LOBYTE(a5) = 1;
    }
    LOBYTE(v8) = a4;
    v10 = Microsoft::Diagnostics::CAsimovUploader::StorageBufferTypeToVortexEndpointType(v8);
    v11 = v10;
    v44 = v10;
    std::_Tree<std::_Tmap_traits<std::wstring,std::array<std::array<Microsoft::Diagnostics::MsaUserIdentityData,4>,3>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::MsaUserIdentityData,4>,3>>>,0>>::find(
      a1 + 80,
      &SystemTimeAsFileTime,
      a3);
    v12 = SystemTimeAsFileTime;
    if ( SystemTimeAsFileTime != *(_QWORD *)(a1 + 80) )
    {
      if ( (_BYTE)v70 )
      {
        v26 = *(_QWORD *)&SystemTimeAsFileTime + 160 * v11;
        v27 = *(_DWORD *)(v26 + 124);
        if ( v27 < 0 && *(_QWORD *)(v26 + 128) )
        {
          *v9 = v27;
          v31 = *(unsigned __int8 *)(v26 + 136);
          if ( (unsigned __int64)(v31 + 1) <= 5 )
            v49 = v31 + 1;
          else
            v49 = 5;
        }
        Microsoft::Diagnostics::MsaUserIdentityData::Clear((Microsoft::Diagnostics::MsaUserIdentityData *)(v26 + 104));
        LODWORD(v11) = v44;
      }
      if ( (_BYTE)a5 )
      {
        v28 = *(_QWORD *)&v12 + 160LL * (unsigned int)v11;
        v29 = *(_DWORD *)(v28 + 84);
        if ( v29 < 0 && *(_QWORD *)(v28 + 88) )
        {
          *v9 = v29;
          v30 = *(unsigned __int8 *)(v28 + 96);
          if ( (unsigned __int64)(v30 + 1) > 5 )
            v64 = 5;
          else
            v64 = v30 + 1;
        }
        Microsoft::Diagnostics::MsaUserIdentityData::Clear((Microsoft::Diagnostics::MsaUserIdentityData *)(v28 + 64));
        LODWORD(v11) = v44;
      }
      if ( (_BYTE)v69 )
      {
        v32 = *(_QWORD *)&v12 + 160LL * (unsigned int)v11;
        v33 = *(_DWORD *)(v32 + 164);
        if ( v33 < 0 && *(_QWORD *)(v32 + 168) )
        {
          *v9 = v33;
          v34 = *(unsigned __int8 *)(v32 + 176);
          if ( (unsigned __int64)(v34 + 1) <= 5 )
            v59 = v34 + 1;
          else
            v59 = 5;
        }
        Microsoft::Diagnostics::MsaUserIdentityData::Clear((Microsoft::Diagnostics::MsaUserIdentityData *)(v32 + 144));
        LODWORD(v11) = v44;
      }
      if ( v71 )
      {
        v13 = *(_QWORD *)&v12 + 160LL * (unsigned int)v11;
        v14 = *(_DWORD *)(v13 + 204);
        if ( v14 < 0 && *(_QWORD *)(v13 + 208) )
        {
          *v9 = v14;
          v15 = *(unsigned __int8 *)(v13 + 216);
          if ( (unsigned __int64)(v15 + 1) > 5 )
            v54 = 5;
          else
            v54 = v15 + 1;
        }
        Microsoft::Diagnostics::MsaUserIdentityData::Clear((Microsoft::Diagnostics::MsaUserIdentityData *)(v13 + 184));
      }
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v48 = SystemTimeAsFileTime;
    v47 = -2147467259;
    v46 = 1;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v63 = SystemTimeAsFileTime;
    v62 = -2147467259;
    v61 = 0;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v58 = SystemTimeAsFileTime;
    v57 = -2147467259;
    v56 = 2;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v53 = SystemTimeAsFileTime;
    v52 = -2147467259;
    v51 = 3;
    v67[0] = &v70;
    v67[1] = &a5;
    v67[2] = &v69;
    v67[3] = &v71;
    v67[4] = v60;
    v67[5] = v45;
    v67[6] = v55;
    v67[7] = v50;
    v67[8] = a1;
    v67[9] = a3;
    v67[10] = &v44;
    wil::ScopeExit__lambda_9365e20b8c0360873b243ee0894aca0f___(v65, v67);
    UserContextForSid = Microsoft::Diagnostics::CUserManager::GetUserContextForSid(xmmword_18024C578, a3);
    SystemTimeAsFileTime = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &SystemTimeAsFileTime,
      0LL);
    v17 = UMgrQueryUserToken(UserContextForSid, &SystemTimeAsFileTime);
    v18 = v17;
    v47 = v17;
    v62 = v17;
    v57 = v17;
    v52 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x20B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
        (const char *)(unsigned int)v17,
        v39);
      if ( (unsigned __int64)(*(_QWORD *)&SystemTimeAsFileTime - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(*(HANDLE *)&SystemTimeAsFileTime);
      if ( v66 )
      {
        v66 = 0;
        lambda_9365e20b8c0360873b243ee0894aca0f_::operator()(v65);
      }
      if ( v50[1] )
        std::_Ref_count_base::_Decref(v50[1]);
      if ( v55[1] )
        std::_Ref_count_base::_Decref(v55[1]);
      if ( v60[1] )
        std::_Ref_count_base::_Decref(v60[1]);
      if ( v45[1] )
        std::_Ref_count_base::_Decref(v45[1]);
      return v18;
    }
    if ( (unsigned __int64)(*(_QWORD *)&SystemTimeAsFileTime - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      v47 = -2147023528;
      v62 = -2147023528;
      v57 = -2147023528;
      v52 = -2147023528;
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x21B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
        (const char *)0x80070558LL,
        v39);
      if ( (unsigned __int64)(*(_QWORD *)&SystemTimeAsFileTime - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(*(HANDLE *)&SystemTimeAsFileTime);
      if ( v66 )
      {
        v66 = 0;
        lambda_9365e20b8c0360873b243ee0894aca0f_::operator()(v65);
      }
      if ( v50[1] )
        std::_Ref_count_base::_Decref(v50[1]);
      if ( v55[1] )
        std::_Ref_count_base::_Decref(v55[1]);
      if ( v60[1] )
        std::_Ref_count_base::_Decref(v60[1]);
      if ( v45[1] )
        std::_Ref_count_base::_Decref(v45[1]);
      return 2147943768LL;
    }
    if ( !ImpersonateLoggedOnUser(*(HANDLE *)&SystemTimeAsFileTime) )
    {
      LastError = GetLastError();
      v36 = LastError;
      if ( LastError > 0 )
      {
        v36 = (unsigned __int16)LastError | 0x80070000;
        v47 = v36;
      }
      else
      {
        v47 = LastError;
      }
      v62 = v36;
      v57 = v36;
      v52 = v36;
      if ( (v36 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x214,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
          (const char *)v36,
          v39);
        if ( (unsigned __int64)(*(_QWORD *)&SystemTimeAsFileTime - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(*(HANDLE *)&SystemTimeAsFileTime);
        if ( v66 )
        {
          v66 = 0;
          lambda_9365e20b8c0360873b243ee0894aca0f_::operator()(v65);
        }
        if ( v50[1] )
          std::_Ref_count_base::_Decref(v50[1]);
        if ( v55[1] )
          std::_Ref_count_base::_Decref(v55[1]);
        if ( v60[1] )
          std::_Ref_count_base::_Decref(v60[1]);
        if ( v45[1] )
          std::_Ref_count_base::_Decref(v45[1]);
        return v36;
      }
    }
    if ( (unsigned __int64)(*(_QWORD *)&SystemTimeAsFileTime - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(*(HANDLE *)&SystemTimeAsFileTime);
    wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___(&v42);
    v19 = Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateIdentityEntryImplHelper(
            a1,
            a4,
            v70,
            (char)a5,
            v69,
            v71,
            (__int64)v45,
            (__int64)v60,
            (std::_Ref_count_base *)v55,
            (__int64)v50);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x228,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
        (const char *)(unsigned int)v19,
        v40);
    if ( !(_BYTE)a5 )
    {
      if ( (_BYTE)v70 )
      {
        v37 = v47;
        if ( v43 && !RevertToSelf() )
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x224,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
            v20);
        if ( v66 )
        {
          v66 = 0;
          lambda_9365e20b8c0360873b243ee0894aca0f_::operator()(v65);
        }
        if ( v50[1] )
          std::_Ref_count_base::_Decref(v50[1]);
        if ( v55[1] )
          std::_Ref_count_base::_Decref(v55[1]);
        if ( v60[1] )
          std::_Ref_count_base::_Decref(v60[1]);
        if ( v45[1] )
          std::_Ref_count_base::_Decref(v45[1]);
        return v37;
      }
      else
      {
        if ( !(_BYTE)v69 )
        {
          v21 = v52;
          if ( v43 && !RevertToSelf() )
          {
            wil::details::in1diag3::_FailFast_GetLastError(
              retaddr,
              (void *)0x224,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
              v20);
          }
          else
          {
            if ( v66 )
            {
              v66 = 0;
              lambda_9365e20b8c0360873b243ee0894aca0f_::operator()(v65);
            }
            v22 = v50[1];
            if ( !v50[1] )
              goto LABEL_31;
          }
          std::_Ref_count_base::_Decref(v22);
LABEL_31:
          if ( v55[1] )
            std::_Ref_count_base::_Decref(v55[1]);
          if ( v60[1] )
            std::_Ref_count_base::_Decref(v60[1]);
          if ( v45[1] )
            std::_Ref_count_base::_Decref(v45[1]);
          return v21;
        }
        v38 = v57;
        if ( v43 && !RevertToSelf() )
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x224,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
            v20);
        if ( v66 )
        {
          v66 = 0;
          lambda_9365e20b8c0360873b243ee0894aca0f_::operator()(v65);
        }
        if ( v50[1] )
          std::_Ref_count_base::_Decref(v50[1]);
        if ( v55[1] )
          std::_Ref_count_base::_Decref(v55[1]);
        if ( v60[1] )
          std::_Ref_count_base::_Decref(v60[1]);
        if ( v45[1] )
          std::_Ref_count_base::_Decref(v45[1]);
        return v38;
      }
    }
    v24 = v62;
    if ( v43 && !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x224,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
        v20);
    }
    else
    {
      if ( v66 )
      {
        v66 = 0;
        lambda_9365e20b8c0360873b243ee0894aca0f_::operator()(v65);
      }
      v25 = v50[1];
      if ( !v50[1] )
        goto LABEL_44;
    }
    std::_Ref_count_base::_Decref(v25);
LABEL_44:
    if ( v55[1] )
      std::_Ref_count_base::_Decref(v55[1]);
    if ( v60[1] )
      std::_Ref_count_base::_Decref(v60[1]);
    if ( v45[1] )
      std::_Ref_count_base::_Decref(v45[1]);
    result = v24;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x23F,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
                           v20);
  }
  return result;
}
