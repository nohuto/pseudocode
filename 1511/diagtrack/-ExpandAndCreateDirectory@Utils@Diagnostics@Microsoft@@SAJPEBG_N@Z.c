/*
 * XREFs of ?ExpandAndCreateDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG_N@Z @ 0x18006BF50
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x18002F3FC (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x18003378C (-back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAGXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::ExpandAndCreateDirectory(void **a1, char a2)
{
  const WCHAR *v4; // rcx
  const char *v5; // r9
  wil *v6; // rcx
  __int64 result; // rax
  const WCHAR *v8; // rdx
  unsigned int LastErrorPreRelease; // ebx
  LPCWSTR v10; // rbx
  unsigned __int64 v11; // r10
  LPCWSTR v12; // r11
  LPCWSTR *v13; // r14
  LPCWSTR *v14; // rax
  const WCHAR *v15; // rcx
  const char *v16; // r9
  const WCHAR *v17; // rdx
  unsigned int v18; // ebx
  LPCWSTR *v19; // r11
  LPCWSTR *v20; // rdx
  unsigned __int64 v21; // r10
  UINT32 cData; // [rsp+20h] [rbp-C8h]
  DWORD LastError; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD v24[2]; // [rsp+38h] [rbp-B0h] BYREF
  LPCWSTR lpPathName[3]; // [rsp+48h] [rbp-A0h] BYREF
  unsigned __int64 v26; // [rsp+60h] [rbp-88h]
  _BYTE pData[32]; // [rsp+70h] [rbp-78h] BYREF
  _BYTE v28[16]; // [rsp+90h] [rbp-58h] BYREF
  _BYTE v29[16]; // [rsp+A0h] [rbp-48h] BYREF
  DWORD *p_LastError; // [rsp+B0h] [rbp-38h]
  __int64 v31; // [rsp+B8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v24[1] = -2LL;
  try
  {
    std::wstring::wstring((void **)lpPathName, a1);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)lpPathName);
    v4 = (const WCHAR *)lpPathName;
    if ( !a2 )
    {
      if ( v26 >= 8 )
        v4 = lpPathName[0];
      if ( CreateDirectoryW(v4, 0LL) || GetLastError() == 183 )
      {
        std::wstring::_Tidy((void **)lpPathName, 1, 0LL);
        return 0LL;
      }
      else
      {
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, (LPCWSTR)a1);
          v8 = (const WCHAR *)lpPathName;
          if ( v26 >= 8 )
            v8 = lpPathName[0];
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v8);
          LastError = GetLastError();
          p_LastError = &LastError;
          v31 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180129075, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                retaddr,
                                (void *)0xC46,
                                (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                                v5);
        std::wstring::_Tidy((void **)lpPathName, 1, 0LL);
        return LastErrorPreRelease;
      }
    }
    if ( *(_WORD *)std::wstring::back((__int64)lpPathName) != 92 )
      std::wstring::push_back(lpPathName);
    v10 = 0LL;
    v11 = v26;
    v12 = lpPathName[0];
    while ( 1 )
    {
      v24[0] = v10;
      if ( v10 >= lpPathName[2] )
      {
        std::wstring::_Tidy((void **)lpPathName, 1, 0LL);
        return 0LL;
      }
      v13 = lpPathName;
      if ( v11 >= 8 )
        v13 = (LPCWSTR *)v12;
      if ( *((_WORD *)v13 + (_QWORD)v10) == 92 )
      {
        if ( v10 )
        {
          v14 = lpPathName;
          if ( v11 >= 8 )
            v14 = (LPCWSTR *)v12;
          if ( *((_WORD *)v14 + (_QWORD)v10 - 1) != 58 )
          {
            *((_WORD *)v13 + (_QWORD)v10) = 0;
            v15 = (const WCHAR *)lpPathName;
            if ( v26 >= 8 )
              v15 = lpPathName[0];
            if ( !CreateDirectoryW(v15, 0LL) && GetLastError() != 183 )
            {
              if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
              {
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, (LPCWSTR)a1);
                v17 = (const WCHAR *)lpPathName;
                if ( v26 >= 8 )
                  v17 = lpPathName[0];
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v17);
                LastError = GetLastError();
                p_LastError = &LastError;
                v31 = 4LL;
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_1801290C9,
                  0LL,
                  0LL,
                  5u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
              v18 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                      retaddr,
                      (void *)0xC6E,
                      (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                      v16);
              std::wstring::_Tidy((void **)lpPathName, 1, 0LL);
              return v18;
            }
            *((_WORD *)v13 + (_QWORD)v10) = 92;
            goto LABEL_41;
          }
        }
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, (LPCWSTR)a1);
          v20 = lpPathName;
          if ( v21 >= 8 )
            v20 = v19;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, (LPCWSTR)v20);
          p_LastError = (DWORD *)v24;
          v31 = 8LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180129124, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
LABEL_41:
          v10 = (LPCWSTR)v24[0];
          v12 = lpPathName[0];
          v11 = v26;
        }
      }
      v10 = (LPCWSTR)((char *)v10 + 1);
    }
  }
  catch ( ... )
  {
    LastError = wil::ResultFromCaughtException(v6);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC83,
      (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)LastError,
      cData);
    return LastError;
  }
  return result;
}
