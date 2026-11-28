/*
 * XREFs of ?GetDeviceClass@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180009BA8
 * Callers:
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180014AB8 (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800428AC (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x18007EB44 (-GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??$make_unique@$$BY0A@G@nstd@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@_K@Z @ 0x180009DBC (--$make_unique@$$BY0A@G@nstd@@YA-AV-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@std@@@std@@_K.c)
 *     ?Close@?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180009E60 (-Close@-$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_NtStatusPreRelease@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800BF9F4 (-Return_NtStatusPreRelease@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::GetDeviceClass(void *Src)
{
  HMODULE Library; // rax
  const char *v3; // r9
  FARPROC ProcAddress; // rax
  const char *v5; // r9
  __int64 (__fastcall *v6)(unsigned int *, unsigned int *, void *, void *); // rbx
  int v7; // eax
  int v8; // eax
  wil *v9; // rcx
  __int64 result; // rax
  unsigned int v11; // ebx
  unsigned int LastErrorPreRelease; // ebx
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  int v15; // [rsp+20h] [rbp-38h]
  void *v16[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v17[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v19; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v20; // [rsp+70h] [rbp+18h] BYREF
  void *v21; // [rsp+78h] [rbp+20h] BYREF

  v16[1] = (void *)-2LL;
  try
  {
    Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0);
    v17[0] = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
    v17[1] = Library;
    if ( Library )
    {
      ProcAddress = GetProcAddress(Library, "RtlConvertDeviceFamilyInfoToString");
      v6 = (__int64 (__fastcall *)(unsigned int *, unsigned int *, void *, void *))ProcAddress;
      if ( ProcAddress )
      {
        v20 = 0;
        v19 = 0;
        v7 = ((__int64 (__fastcall *)(unsigned int *, unsigned int *, _QWORD, _QWORD))ProcAddress)(&v20, &v19, 0LL, 0LL);
        if ( v7 == -1073741789 || v7 >= 0 )
        {
          nstd::make_unique<unsigned short [0]>(v16, v20);
          nstd::make_unique<unsigned short [0]>(&v21, v19);
          v8 = v6(&v20, &v19, v16[0], v21);
          if ( v8 < 0 )
          {
            v14 = wil::details::in1diag3::Return_NtStatusPreRelease(
                    retaddr,
                    (void *)0x11FC,
                    (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                    (const char *)(unsigned int)v8,
                    (int)v16[0]);
            operator delete[](v21);
            operator delete[](v16[0]);
            v17[0] = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
            Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close(v17);
            result = v14;
          }
          else if ( v16[0] && v21 )
          {
            std::wstring::assign(Src, v16[0]);
            operator delete[](v21);
            operator delete[](v16[0]);
            v17[0] = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
            Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close(v17);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x11FE,
              (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
              (const char *)0x80004005LL,
              (int)v16[0]);
            operator delete[](v21);
            operator delete[](v16[0]);
            v17[0] = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
            Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close(v17);
            result = 2147500037LL;
          }
        }
        else
        {
          v13 = wil::details::in1diag3::Return_NtStatusPreRelease(
                  retaddr,
                  (void *)0x11F7,
                  (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                  (const char *)(unsigned int)v7,
                  (int)v16[0]);
          v17[0] = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
          Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close(v17);
          result = v13;
        }
      }
      else
      {
        LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                retaddr,
                                (void *)0x11F1,
                                (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                                v5);
        v17[0] = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close(v17);
        result = LastErrorPreRelease;
      }
    }
    else
    {
      v11 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
              retaddr,
              (void *)0x11E6,
              (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
              v3);
      v17[0] = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close(v17);
      result = v11;
    }
  }
  catch ( ... )
  {
    v19 = wil::ResultFromCaughtException(v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1204,
      (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)v19,
      v15);
    return v19;
  }
  return result;
}
