/*
 * XREFs of ??0CTracer@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V34@@Z @ 0x1800097E4
 * Callers:
 *     ??$make_unique@VCTracer@Diagnostics@Microsoft@@AEBQEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@nstd@@YA?AV?$unique_ptr@VCTracer@Diagnostics@Microsoft@@U?$default_delete@VCTracer@Diagnostics@Microsoft@@@std@@@std@@AEBQEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180009718 (--$make_unique@VCTracer@Diagnostics@Microsoft@@AEBQEBGAEAV-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Close@?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180009E60 (-Close@-$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180080C2C (-InternalRelease@-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800D1394 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ??0CComBSTR@ATL@@QEAA@PEBG@Z @ 0x1800DA3D8 (--0CComBSTR@ATL@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=6
BSTR *__fastcall Microsoft::Diagnostics::CTracer::CTracer(BSTR *a1, __int64 a2, __int64 a3)
{
  const OLECHAR *v4; // rbx
  _QWORD *v6; // r15
  BSTR v7; // rax
  HMODULE Library; // rbx
  HMODULE v9; // rcx
  FARPROC ProcAddress; // rax
  const char *v11; // r9
  wil::details::in1diag3 *v12; // rcx
  FARPROC v13; // rax
  int v14; // eax
  wil::details::in1diag3 *v15; // rcx
  int v16; // eax
  __int64 v17; // rdx
  wil::details::in1diag3 *v18; // rcx
  const unsigned __int16 *v20; // rdx
  int v21; // [rsp+20h] [rbp-78h]
  GUID *v22; // [rsp+20h] [rbp-78h]
  BSTR bstrString[4]; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  bstrString[1] = (BSTR)-2LL;
  v4 = (const OLECHAR *)a2;
  bstrString[2] = (BSTR)a1;
  bstrString[3] = (BSTR)a3;
  *a1 = 0LL;
  *((_BYTE *)a1 + 8) = 0;
  a1[2] = (BSTR)&Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
  a1[3] = 0LL;
  v6 = a1 + 5;
  a1[5] = 0LL;
  a1[6] = 0LL;
  a1[7] = 0LL;
  try
  {
    if ( *(_QWORD *)(a2 + 24) >= 8uLL )
      v4 = *(const OLECHAR **)a2;
    if ( v4 != *a1 )
    {
      SysFreeString(*a1);
      if ( v4 )
      {
        v7 = SysAllocString(v4);
        *a1 = v7;
        if ( !v7 )
          ATL::AtlThrowImpl(-2147024882);
      }
      else
      {
        *a1 = 0LL;
      }
    }
    Library = LoadLibraryExW(L"windowsperformancerecordercontrol.dll", 0LL, 0);
    if ( Library != (HMODULE)a1[3] )
    {
      Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close(a1 + 2);
      a1[3] = (BSTR)Library;
    }
    v9 = (HMODULE)a1[3];
    if ( v9 )
    {
      ProcAddress = GetProcAddress(v9, "WPRCCreateInstanceUnderInstanceName");
      a1[4] = (BSTR)ProcAddress;
      v12 = retaddr;
      if ( ProcAddress )
      {
        v13 = GetProcAddress((HMODULE)a1[3], "WPRCDisableBuiltinProfiles");
        if ( !v13 || (v14 = ((__int64 (__fastcall *)(FARPROC))v13)(v13), v15 = retaddr, v14 >= 0) )
        {
          Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease(v6);
          v22 = &GUID_c66bc1c2_d913_4bf0_9e08_014523e4a205;
          v16 = ((__int64 (__fastcall *)(BSTR, GUID *, _QWORD, __int64))a1[4])(
                  *a1,
                  &GUID_971a7808_88be_4aad_9e1e_7c7e258512e3,
                  0LL,
                  1LL);
          v18 = retaddr;
          if ( v16 >= 0 )
          {
            if ( !*(_QWORD *)(a3 + 16) )
              goto LABEL_30;
            goto LABEL_23;
          }
LABEL_22:
          wil::details::in1diag3::Throw_Hr(
            v18,
            (void *)0x6C,
            (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v16,
            (int)v22);
LABEL_23:
          Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((void *)a3);
          if ( *(_QWORD *)(a3 + 24) < 8uLL )
            v20 = (const unsigned __int16 *)a3;
          else
            v20 = *(const unsigned __int16 **)a3;
          ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)bstrString, v20);
          (*(void (__fastcall **)(_QWORD, BSTR))(*(_QWORD *)*v6 + 152LL))(*v6, bstrString[0]);
          SysFreeString(bstrString[0]);
          goto LABEL_30;
        }
LABEL_21:
        wil::details::in1diag3::Throw_Hr(
          v15,
          (void *)0x62,
          (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v14,
          v21);
        goto LABEL_22;
      }
    }
    else
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x58,
        (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
        (const char *)retaddr);
    }
    wil::details::in1diag3::Throw_GetLastError(
      v12,
      (void *)0x5B,
      (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
      v11);
    goto LABEL_21;
  }
  catch ( ... )
  {
    wil::ResultFromCaughtException(v18);
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&GUID_NULL, &GUID_NULL, 36LL, 1500LL);
    throw;
  }
LABEL_30:
  LOBYTE(v17) = 1;
  std::wstring::_Tidy(a3, v17, 0LL);
  return a1;
}
