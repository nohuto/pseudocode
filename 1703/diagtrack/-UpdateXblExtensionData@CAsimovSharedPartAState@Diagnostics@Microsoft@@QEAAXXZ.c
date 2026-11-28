/*
 * XREFs of ?UpdateXblExtensionData@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180036310
 * Callers:
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x1800317D8 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003663C (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OnGamerAccountChanged@CUserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1800EA180 (-OnGamerAccountChanged@CUserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z @ 0x180073F3C (-ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z.c)
 *     ?IsWindowsVersionOrGreater@@YA_NGGG@Z @ 0x180074930 (-IsWindowsVersionOrGreater@@YA_NGGG@Z.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x180076FAC (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?GetDeviceId@XblAuthConfig@@SAJPEAPEAG@Z @ 0x1800D784C (-GetDeviceId@XblAuthConfig@@SAJPEAPEAG@Z.c)
 *     ?GetSandbox@XblAuthConfig@@SAJPEAPEAG@Z @ 0x1800D78E4 (-GetSandbox@XblAuthConfig@@SAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::UpdateXblExtensionData(
        Microsoft::Diagnostics::CAsimovSharedPartAState *this,
        unsigned __int16 a2,
        unsigned __int16 a3)
{
  __int64 v4; // rcx
  char v5; // al
  int Sandbox; // eax
  __int64 v7; // rdi
  __int64 v8; // r8
  int DeviceId; // eax
  wil::details *v10; // rbx
  void *v11; // rdx
  int v12; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  wil::details *v14; // [rsp+60h] [rbp+30h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp+38h] BYREF
  union _LARGE_INTEGER v16; // [rsp+70h] [rbp+40h] BYREF

  v12 = -2;
  if ( !IsWindowsVersionOrGreater((unsigned __int16)this, a2, a3) )
    goto LABEL_4;
  if ( (unsigned int)XblaIsConsole(v4) )
  {
    v5 = 1;
  }
  else
  {
    v16.QuadPart = 0LL;
    if ( (int)XblAuthConfig::ReadLastActiveUserTime(&v16) < 0
      || (GetSystemTimeAsFileTime(&SystemTimeAsFileTime),
          v14 = (wil::details *)SystemTimeAsFileTime,
          v5 = 1,
          v16.QuadPart <= *(_QWORD *)&SystemTimeAsFileTime - 25920000000000LL) )
    {
LABEL_4:
      v5 = 0;
    }
  }
  *((_BYTE *)this + 6664) = v5;
  if ( v5 )
  {
    v14 = 0LL;
    Sandbox = XblAuthConfig::GetSandbox((unsigned __int16 **)&v14);
    v7 = -1LL;
    if ( Sandbox >= 0 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( *((_WORD *)v14 + v8) );
      std::wstring::assign((char *)this + 6704, v14);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x215,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)Sandbox,
        -2);
    }
    SystemTimeAsFileTime = 0LL;
    DeviceId = XblAuthConfig::GetDeviceId((unsigned __int16 **)&SystemTimeAsFileTime);
    v10 = (wil::details *)SystemTimeAsFileTime;
    if ( DeviceId >= 0 )
    {
      do
        ++v7;
      while ( *(_WORD *)(*(_QWORD *)&SystemTimeAsFileTime + 2 * v7) );
      std::wstring::assign((char *)this + 6672, *(void **)&SystemTimeAsFileTime);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x21E,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)DeviceId,
        v12);
    }
    if ( v10 )
      wil::details::FreeProcessHeap(v10, v11);
    if ( v14 )
      wil::details::FreeProcessHeap(v14, v11);
  }
}
