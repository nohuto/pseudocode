/*
 * XREFs of ?QueryRunningSessionUserSid@CAppIdMetadata@Diagnostics@Microsoft@@CA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@KAEBUProcessKey@@@Z @ 0x180077C04
 * Callers:
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18003A2B0 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 * Callees:
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?Attach@?$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x1800132A8 (-Attach@-$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z.c)
 *     ?QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVCAppIdKey@23@@Z @ 0x180020C14 (-QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessIn.c)
 *     ??$make_shared@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@$$QEAPEBG@Z @ 0x180020F00 (--$make_shared@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEBG@std@@YA-AV.c)
 *     ??0?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@$$T@Z @ 0x1800215F0 (--0-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAA@$$T.c)
 *     ??1ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180077E58 (--1ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007826C (--1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     IsQueryUserTokenPresent @ 0x18008B55C (IsQueryUserTokenPresent.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::CAppIdMetadata::QueryRunningSessionUserSid(
        _QWORD *a1,
        unsigned int a2,
        __int64 a3)
{
  HANDLE v6; // rax
  LPWSTR v7; // rbx
  void **v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h]
  void **v11; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp-B8h] BYREF
  int v13; // [rsp+50h] [rbp-B0h]
  LPWSTR StringSid; // [rsp+58h] [rbp-A8h] BYREF
  DWORD ReturnLength; // [rsp+60h] [rbp-A0h] BYREF
  LPWSTR v16; // [rsp+68h] [rbp-98h]
  _QWORD *v17; // [rsp+70h] [rbp-90h]
  __int64 v18; // [rsp+78h] [rbp-88h]
  PSID TokenInformation[12]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v20[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v21; // [rsp+F0h] [rbp-10h]
  __int64 v22; // [rsp+F8h] [rbp-8h]
  __int128 v23; // [rsp+100h] [rbp+0h]
  int v24; // [rsp+110h] [rbp+10h]
  __int16 v25; // [rsp+118h] [rbp+18h]
  __int64 v26; // [rsp+128h] [rbp+28h]
  __int64 v27; // [rsp+130h] [rbp+30h]
  __int64 v28; // [rsp+138h] [rbp+38h]
  char v29; // [rsp+140h] [rbp+40h]
  _WORD v30[8]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v31; // [rsp+160h] [rbp+60h]
  __int64 v32; // [rsp+168h] [rbp+68h]
  __int16 v33; // [rsp+170h] [rbp+70h]
  __int64 v34; // [rsp+180h] [rbp+80h]
  __int64 v35; // [rsp+188h] [rbp+88h]
  __int16 v36; // [rsp+190h] [rbp+90h]
  __int64 v37; // [rsp+1A0h] [rbp+A0h]
  __int64 v38; // [rsp+1A8h] [rbp+A8h]
  __int64 v39; // [rsp+1B0h] [rbp+B0h]

  v18 = -2LL;
  v17 = a1;
  v13 = 0;
  if ( (unsigned __int8)IsQueryUserTokenPresent() )
  {
    v9 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    v10 = 0LL;
    v6 = OpenProcess(0x1000u, 0, *(_DWORD *)a3);
    Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach((__int64)&v9, (__int64)v6);
    if ( v10 )
    {
      v11 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      TokenHandle = 0LL;
      if ( (unsigned int)QueryUserToken(a2, &TokenHandle)
        && TokenHandle
        && GetTokenInformation(TokenHandle, TokenUser, TokenInformation, 0x58u, &ReturnLength)
        && (StringSid = 0LL, ConvertSidToStringSidW(TokenInformation[0], &StringSid))
        && (v7 = StringSid) != 0LL )
      {
        v16 = StringSid;
        v20[0] = 0LL;
        v20[1] = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        v24 = 0;
        v27 = 7LL;
        v26 = 0LL;
        v25 = 0;
        v28 = 0LL;
        v29 = 0;
        v32 = 7LL;
        v31 = 0LL;
        v30[0] = 0;
        v35 = 7LL;
        v34 = 0LL;
        v33 = 0;
        v38 = 7LL;
        v37 = 0LL;
        v36 = 0;
        v39 = 0LL;
        if ( Microsoft::Diagnostics::CAppIdMetadata::QueryRunningProcessInfo(
               (DWORD *)a3,
               (struct Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *)v20,
               (struct Microsoft::Diagnostics::CAppIdKey *)v30)
          && v21 == *(_QWORD *)(a3 + 8)
          && HIDWORD(v20[0]) == a2 )
        {
          std::make_shared<std::wstring const,unsigned short const *>(a1, (void **)&StringSid);
        }
        else
        {
          std::shared_ptr<std::wstring const>::shared_ptr<std::wstring const>(a1);
        }
        v13 = 1;
        Microsoft::Diagnostics::CAppIdKey::~CAppIdKey((Microsoft::Diagnostics::CAppIdKey *)v30);
        Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo::~ProcessInfo((Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *)v20);
        if ( v7 )
          LocalFree(v7);
      }
      else
      {
        std::shared_ptr<std::wstring const>::shared_ptr<std::wstring const>(a1);
      }
      v11 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v11);
    }
    else
    {
      std::shared_ptr<std::wstring const>::shared_ptr<std::wstring const>(a1);
    }
    v9 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v9);
  }
  else
  {
    std::shared_ptr<std::wstring const>::shared_ptr<std::wstring const>(a1);
  }
  return a1;
}
