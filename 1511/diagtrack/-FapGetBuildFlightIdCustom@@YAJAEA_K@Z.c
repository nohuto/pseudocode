/*
 * XREFs of ?FapGetBuildFlightIdCustom@@YAJAEA_K@Z @ 0x180005F10
 * Callers:
 *     ?FapGetBuildFlightId@@YAJAEA_K@Z @ 0x180005E20 (-FapGetBuildFlightId@@YAJAEA_K@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180005EA4 (-Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKE.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180087768 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800B7604 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibra.c)
 *     ?FapComponentsToFlightId@@YAJPEBGKAEA_K@Z @ 0x180100B40 (-FapComponentsToFlightId@@YAJPEBGKAEA_K@Z.c)
 *     ?FapSha256Truncate32@@YAJPEBGPEAE_K@Z @ 0x180100ED8 (-FapSha256Truncate32@@YAJPEBGPEAE_K@Z.c)
 *     ?FapGetBuildFlightIdXBox@@YAJAEA_K@Z @ 0x180102064 (-FapGetBuildFlightIdXBox@@YAJAEA_K@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180102440 (-InitializeFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJP.c)
 */

__int64 __fastcall FapGetBuildFlightIdCustom(unsigned __int64 *a1)
{
  HMODULE LibraryW; // rax
  const char *v3; // r9
  unsigned int v4; // ebx
  FARPROC ProcAddress; // rax
  const unsigned __int16 *v6; // rsi
  HKEY v7; // rdx
  int v8; // edi
  unsigned int LastErrorPreRelease; // eax
  __int64 v11; // rdx
  int v12; // eax
  unsigned __int32 ValueW; // eax
  int v14; // eax
  __int64 v15; // rdx
  unsigned __int64 v16; // r8
  int pdwType; // [rsp+20h] [rbp-39h]
  unsigned int pdwTypea; // [rsp+20h] [rbp-39h]
  int pdwTypeb; // [rsp+20h] [rbp-39h]
  unsigned int v20; // [rsp+40h] [rbp-19h] BYREF
  __int64 v21; // [rsp+48h] [rbp-11h] BYREF
  HMODULE v22; // [rsp+50h] [rbp-9h] BYREF
  wchar_t *String; // [rsp+58h] [rbp-1h] BYREF
  __int64 v24; // [rsp+60h] [rbp+7h]
  __int64 v25; // [rsp+68h] [rbp+Fh]
  _QWORD v26[8]; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  int v28; // [rsp+C8h] [rbp+6Fh] BYREF
  DWORD pcbData; // [rsp+D0h] [rbp+77h] BYREF
  int pvData; // [rsp+D8h] [rbp+7Fh] BYREF

  LibraryW = LoadLibraryW(L"ntdll.dll");
  v4 = 0;
  v22 = LibraryW;
  if ( !LibraryW )
  {
    v11 = 65LL;
LABEL_17:
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)v11,
                            (unsigned int)"base\\flighting\\clientapi\\lib\\enumeratehelper.cpp",
                            v3);
    goto LABEL_18;
  }
  ProcAddress = GetProcAddress(LibraryW, "RtlGetDeviceFamilyInfoEnum");
  if ( !ProcAddress )
  {
    v11 = 68LL;
    goto LABEL_17;
  }
  ((void (__fastcall *)(__int64 *, int *, _QWORD))ProcAddress)(&v21, &v28, 0LL);
  if ( v28 == 5 || (unsigned int)(v28 - 11) <= 1 )
  {
    LastErrorPreRelease = FapGetBuildFlightIdXBox(a1);
LABEL_18:
    v4 = LastErrorPreRelease;
    goto LABEL_13;
  }
  v6 = 0LL;
  v7 = 0LL;
  do
  {
    if ( (unsigned int)v7 >= 3 )
      break;
    if ( v28 == dword_180126310[3 * (unsigned int)v7] )
      v6 = (const unsigned __int16 *)&dword_180126310[3 * (unsigned int)v7];
    v7 = (HKEY)(unsigned int)((_DWORD)v7 + 1);
  }
  while ( !v6 );
  if ( v6 )
  {
    memset(v26, 0, 24);
    v12 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::Initialize(
            (__int64)v26,
            v7,
            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
            (__int64)L"BuildBranch");
    v8 = v12;
    if ( v12 >= 0 )
    {
      pcbData = 4;
      ValueW = RegGetValueW(
                 HKEY_LOCAL_MACHINE,
                 L"Software\\Policies\\Microsoft\\SQMClient\\windowsphone",
                 L"StudyId",
                 0x10u,
                 0LL,
                 &pvData,
                 &pcbData);
      if ( ValueW )
      {
        v8 = wil::details::in1diag3::Return_Win32PreRelease(
               retaddr,
               (void *)0x6E,
               (unsigned int)"base\\flighting\\clientapi\\lib\\enumeratehelper.cpp",
               (const char *)ValueW,
               pdwTypea);
      }
      else
      {
        pdwTypeb = pvData;
        String = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        v14 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat(
                &String,
                L"%llx|%s|%u",
                v21,
                v26[0]);
        v8 = v14;
        if ( v14 >= 0 )
        {
          _wcsupr(String);
          v25 = -1LL;
          v24 = -1LL;
          v14 = FapSha256Truncate32((BYTE *)String, (unsigned __int8 *)&v20, v16);
          v8 = v14;
          if ( v14 >= 0 )
          {
            v14 = FapComponentsToFlightId(v6 + 2, v20, a1);
            v8 = v14;
            if ( v14 >= 0 )
            {
              Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&String);
              Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(v26);
              goto LABEL_13;
            }
            v15 = 132LL;
          }
          else
          {
            v15 = 128LL;
          }
        }
        else
        {
          v15 = 116LL;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v15,
          (unsigned int)"base\\flighting\\clientapi\\lib\\enumeratehelper.cpp",
          (const char *)(unsigned int)v14,
          pdwTypeb);
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&String);
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x69,
        (unsigned int)"base\\flighting\\clientapi\\lib\\enumeratehelper.cpp",
        (const char *)(unsigned int)v12,
        pdwType);
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(v26);
  }
  else
  {
    v8 = -2147467263;
  }
  v4 = v8;
LABEL_13:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>>(
    &v22,
    v7);
  return v4;
}
