/*
 * XREFs of ?UpdateXblExtensionData@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001BD98
 * Callers:
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001BF3C (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x180035350 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     ?OnGamerAccountChanged@CUserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x18009A064 (-OnGamerAccountChanged@CUserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z @ 0x18004D47C (-ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z.c)
 *     ?IsWindowsVersionOrGreater@@YA_NGGG@Z @ 0x18004DB88 (-IsWindowsVersionOrGreater@@YA_NGGG@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAG$$A6AXPEAG@Z$1?CloseHeapString@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18004F4F0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAG$$A6AXPEAG@Z$1-CloseHeapString@wilp@@.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x18007E8DC (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?GetDeviceId@XblAuthConfig@@SAJPEAPEAG@Z @ 0x18008AC30 (-GetDeviceId@XblAuthConfig@@SAJPEAPEAG@Z.c)
 *     ?GetSandbox@XblAuthConfig@@SAJPEAPEAG@Z @ 0x18008ACCC (-GetSandbox@XblAuthConfig@@SAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::UpdateXblExtensionData(
        Microsoft::Diagnostics::CAsimovSharedPartAState *this,
        unsigned __int16 a2,
        unsigned __int16 a3)
{
  __int64 v4; // rcx
  bool v5; // al
  unsigned __int16 **v6; // rax
  int Sandbox; // eax
  unsigned __int16 **v8; // rax
  int DeviceId; // eax
  void *v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  wil::details *v12; // [rsp+40h] [rbp+10h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp+18h] BYREF
  union _LARGE_INTEGER v14; // [rsp+50h] [rbp+20h] BYREF

  v5 = 0;
  if ( IsWindowsVersionOrGreater((unsigned __int16)this, a2, a3) )
  {
    if ( (unsigned int)XblaIsConsole(v4)
      || (v14.QuadPart = 0LL, (int)XblAuthConfig::ReadLastActiveUserTime(&v14) >= 0)
      && (GetSystemTimeAsFileTime(&SystemTimeAsFileTime),
          v12 = (wil::details *)SystemTimeAsFileTime,
          v14.QuadPart > *(_QWORD *)&SystemTimeAsFileTime - 25920000000000LL) )
    {
      v5 = 1;
    }
  }
  *((_BYTE *)this + 5912) = v5;
  if ( v5 )
  {
    SystemTimeAsFileTime = 0LL;
    v6 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void wilp::CloseHeapString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&SystemTimeAsFileTime);
    Sandbox = XblAuthConfig::GetSandbox(v6);
    if ( Sandbox >= 0 )
      ((void (__fastcall *)(_QWORD, _QWORD))std::wstring::assign)((char *)this + 5952, SystemTimeAsFileTime);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x18C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)Sandbox);
    v12 = 0LL;
    v8 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void wilp::CloseHeapString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v12);
    DeviceId = XblAuthConfig::GetDeviceId(v8);
    if ( DeviceId >= 0 )
      std::wstring::assign((char *)this + 5920, v12);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x195,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)DeviceId);
    if ( v12 )
      wil::details::FreeProcessHeap(v12, v10);
    if ( SystemTimeAsFileTime )
      wil::details::FreeProcessHeap(*(wil::details **)&SystemTimeAsFileTime, v10);
  }
}
