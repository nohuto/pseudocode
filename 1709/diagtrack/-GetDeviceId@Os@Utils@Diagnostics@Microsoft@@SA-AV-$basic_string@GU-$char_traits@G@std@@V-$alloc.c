/*
 * XREFs of ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@1234@@Z @ 0x180047864
 * Callers:
 *     ?GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@Os@234@@Z @ 0x1800477D8 (-GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     IsXblaGetConsoleIdPresent @ 0x180006D44 (IsXblaGetConsoleIdPresent.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180019D6D (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180031D34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18003B248 (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@st.c)
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003B7A0 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18003D47C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x180046B9C (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180049470 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=4
char *__fastcall Microsoft::Diagnostics::Utils::Os::GetDeviceId(char *a1, _BYTE *a2)
{
  void *v4; // rdx
  void *v5; // rdx
  int v6; // eax
  HMODULE Library; // rax
  HMODULE v8; // rbx
  FARPROC ProcAddress; // rsi
  const char *v10; // r9
  int v11; // eax
  size_t v12; // r8
  _QWORD *v13; // rax
  int v14; // eax
  char *GuidString; // rax
  int v16; // eax
  size_t Size[3]; // [rsp+38h] [rbp-89h] BYREF
  __int128 v19; // [rsp+50h] [rbp-71h] BYREF
  __m128i si128; // [rsp+60h] [rbp-61h]
  _QWORD v21[2]; // [rsp+70h] [rbp-51h] BYREF
  _OWORD v22[2]; // [rsp+80h] [rbp-41h] BYREF
  _QWORD v23[4]; // [rsp+A0h] [rbp-21h] BYREF
  _DWORD v24[2]; // [rsp+C0h] [rbp-1h] BYREF
  __int16 v25; // [rsp+C8h] [rbp+7h]
  _BYTE Src[32]; // [rsp+D0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  Size[1] = -2LL;
  if ( *a2 != 2 )
    goto LABEL_11;
  if ( !IsXblaGetConsoleIdPresent() || !IsXblaGetConsoleIdPresent() )
  {
    *a2 = 0;
    goto LABEL_11;
  }
  Size[0] = 0LL;
  if ( (int)XblaInitialize() < 0 || (Size[0] = 0LL, (int)XblaGetConsoleId(Size) < 0) )
  {
    if ( Size[0] )
      wil::details::FreeProcessHeap((wil::details *)Size[0], v4);
LABEL_11:
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v19) = 0;
    v22[1] = si128;
    LOWORD(v22[0]) = 0;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control",
                (const WCHAR *)L"ContainerID",
                v22) >= 0
      && (std::wstring::operator=((char *)&v19, (unsigned __int64 *)v22),
          Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString(&v19)) )
    {
      v6 = Microsoft::Diagnostics::Utils::Registry::SetString(
             -2147483646LL,
             L"SOFTWARE\\Microsoft\\SQMClient",
             L"MachineId",
             v22);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          549LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)(unsigned int)v6);
        __debugbreak();
      }
    }
    else if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                     HKEY_LOCAL_MACHINE,
                     (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient",
                     (const WCHAR *)L"MachineId",
                     &v19) < 0
           || !Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString(&v19) )
    {
      Library = LoadLibraryExW(L"wpcoreutil.dll", 0LL, 0);
      v8 = Library;
      Size[2] = (size_t)Library;
      if ( Library )
      {
        v24[0] = 1325302037;
        v24[1] = -1056473823;
        v25 = 14404;
        ProcAddress = GetProcAddress(Library, "GetDeviceUniqueID");
        if ( !ProcAddress )
        {
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x246,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            v10);
          __debugbreak();
        }
        memset(Src, 0, sizeof(Src));
        LODWORD(Size[0]) = 32;
        v11 = ((__int64 (__fastcall *)(_DWORD *, __int64, __int64, _BYTE *, size_t *))ProcAddress)(
                v24,
                10LL,
                1LL,
                Src,
                Size);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            597LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)(unsigned int)v11);
        v21[0] = 0LL;
        v21[1] = 0LL;
        v12 = 16LL;
        if ( LODWORD(Size[0]) <= 0x10 )
          v12 = LODWORD(Size[0]);
        memcpy_0(v21, Src, v12);
        v13 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v23, (__int64)v21, 1u);
        std::wstring::operator=(&v19, (__int64)v13);
        std::wstring::_Tidy_deallocate((__int64)v23);
        if ( !Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString(&v19) )
        {
          if ( wil::details::g_pfnOriginateCallback )
            wil::details::g_pfnOriginateCallback(0LL, 2147942411LL);
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            605LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)0x8007000BLL);
          __debugbreak();
        }
        v14 = Microsoft::Diagnostics::Utils::Registry::SetString(
                -2147483646LL,
                L"SOFTWARE\\Microsoft\\SQMClient",
                L"MachineId",
                &v19);
        if ( v14 < 0 )
        {
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            607LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)(unsigned int)v14);
          __debugbreak();
        }
      }
      else
      {
        GuidString = Microsoft::Diagnostics::Utils::String::GenerateGuidString((char *)v23, 0);
        std::wstring::operator=(&v19, (__int64)GuidString);
        std::wstring::_Tidy_deallocate((__int64)v23);
        v16 = Microsoft::Diagnostics::Utils::Registry::SetString(
                -2147483646LL,
                L"SOFTWARE\\Microsoft\\SQMClient",
                L"MachineId",
                &v19);
        if ( v16 < 0 )
        {
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            613LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)(unsigned int)v16);
          __debugbreak();
        }
        if ( !Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString(&v19) )
        {
          if ( wil::details::g_pfnOriginateCallback )
            wil::details::g_pfnOriginateCallback(0LL, 2147942411LL);
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            615LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)0x8007000BLL);
          __debugbreak();
        }
      }
      *(_OWORD *)a1 = v19;
      *((__m128i *)a1 + 1) = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v19) = 0;
      if ( v8 )
        FreeLibrary(v8);
      goto LABEL_39;
    }
    *(_OWORD *)a1 = v19;
    *((__m128i *)a1 + 1) = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v19) = 0;
LABEL_39:
    std::wstring::_Tidy_deallocate((__int64)v22);
    std::wstring::_Tidy_deallocate((__int64)&v19);
    return a1;
  }
  *a2 = 1;
  std::wstring::wstring(a1, (_WORD *)Size[0]);
  if ( Size[0] )
    wil::details::FreeProcessHeap((wil::details *)Size[0], v5);
  return a1;
}
