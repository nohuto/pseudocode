/*
 * XREFs of ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180049B84
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004560C (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x180071C10 (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z @ 0x180080220 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x180046B9C (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?GetDeviceId@XblAuthConfig@@SAJPEAPEAG@Z @ 0x180047CEC (-GetDeviceId@XblAuthConfig@@SAJPEAPEAG@Z.c)
 *     ?GetSandbox@XblAuthConfig@@SAJPEAPEAG@Z @ 0x180047FD0 (-GetSandbox@XblAuthConfig@@SAJPEAPEAG@Z.c)
 *     ?IsWindowsVersionOrGreater@@YA_NGGG@Z @ 0x180048A14 (-IsWindowsVersionOrGreater@@YA_NGGG@Z.c)
 *     ?ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z @ 0x1800491E0 (-ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateXblExtensionData(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  __int64 v2; // rcx
  char v3; // al
  int Sandbox; // eax
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r8
  LSTATUS DeviceId; // eax
  wil::details *v8; // rbx
  void *v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  wil::details *v11; // [rsp+60h] [rbp+30h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp+38h] BYREF
  union _LARGE_INTEGER v13; // [rsp+70h] [rbp+40h] BYREF

  if ( !IsWindowsVersionOrGreater() )
    goto LABEL_6;
  if ( (unsigned int)XblaIsConsole(v2) )
  {
    v3 = 1;
    goto LABEL_7;
  }
  v13.QuadPart = 0LL;
  if ( XblAuthConfig::ReadLastActiveUserTime(&v13) < 0
    || (GetSystemTimeAsFileTime(&SystemTimeAsFileTime),
        v11 = (wil::details *)SystemTimeAsFileTime,
        v3 = 1,
        v13.QuadPart <= *(_QWORD *)&SystemTimeAsFileTime - 25920000000000LL) )
  {
LABEL_6:
    v3 = 0;
  }
LABEL_7:
  *((_BYTE *)this + 6664) = v3;
  if ( v3 )
  {
    v11 = 0LL;
    Sandbox = XblAuthConfig::GetSandbox((unsigned __int16 **)&v11);
    v5 = -1LL;
    if ( Sandbox >= 0 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( *((_WORD *)v11 + v6) );
      std::wstring::assign((char *)this + 6704, v11, v6);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        520LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)Sandbox);
    }
    SystemTimeAsFileTime = 0LL;
    DeviceId = XblAuthConfig::GetDeviceId((unsigned __int16 **)&SystemTimeAsFileTime);
    v8 = (wil::details *)SystemTimeAsFileTime;
    if ( DeviceId >= 0 )
    {
      do
        ++v5;
      while ( *(_WORD *)(*(_QWORD *)&SystemTimeAsFileTime + 2 * v5) );
      std::wstring::assign((char *)this + 6672, *(const void **)&SystemTimeAsFileTime, v5);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        529LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)DeviceId);
    }
    if ( v8 )
      wil::details::FreeProcessHeap(v8, v9);
    if ( v11 )
      wil::details::FreeProcessHeap(v11, v9);
  }
}
