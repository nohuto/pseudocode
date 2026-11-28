/*
 * XREFs of ?SetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801599F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     atexit @ 0x180015E28 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006DE00 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___ @ 0x1800AB384 (SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_78304fa1fdd572e2ab51f23c1c705.c)
 *     ??1Completer@?$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x180141878 (--1Completer@-$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??$LockScreenBackgroundImageSetFromHistory@AEAU_GUID@@AEA_NPEBG@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEA_N$$QEAPEBG@Z @ 0x1801589A8 (--$LockScreenBackgroundImageSetFromHistory@AEAU_GUID@@AEA_NPEBG@ThemeSettingsTelemetry@@SAXAEAU_.c)
 *     ?_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180159CFC (-_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::CLockScreenBackground::SetValue(
        _RTL_CRITICAL_SECTION *this,
        HSTRING string)
{
  _RTL_CRITICAL_SECTION *v4; // r14
  const WCHAR *StringRawBuffer; // rbx
  HRESULT v6; // edi
  HANDLE OwningThread; // rbx
  __int64 v9; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+48h] [rbp-C0h] BYREF
  void *ppv; // [rsp+50h] [rbp-B8h] BYREF
  BOOL fPending[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v14[3]; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v15; // [rsp+78h] [rbp-90h] BYREF
  WCHAR StringValue[264]; // [rsp+88h] [rbp-80h] BYREF

  v14[1] = -2LL;
  v4 = this + 8;
  EnterCriticalSection(this + 8);
  v14[2] = (__int64)v4;
  LOBYTE(v9) = 1;
  Context = &v9;
  SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___(
    (__int64)&g_LockScreenBackgroundUpdatingSingleton,
    (_BYTE **)&Context);
  ppv = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = SHCreateItemFromParsingName(StringRawBuffer, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  InitOnceBeginInitialize(&`ThemeSettingsTelemetry::Instance'::`2'::wrapper, 0, fPending, &Context);
  if ( fPending[0] )
  {
    *(_QWORD *)&v15 = &`ThemeSettingsTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1803C09D0;
    qword_1803C09D0 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    atexit(lambda_216a908e562374e75946d2a70ed63b6e_::_lambda_invoker_cdecl_);
    DWORD2(v15) = 0;
    wil::details::static_lazy<ThemeSettingsTelemetry>::Completer::~Completer((__int64)&v15);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context)
    && (unsigned int)SHExpandEnvironmentStringsW(L"%windir%\\web\\screen", StringValue, 260LL) )
  {
    LOBYTE(v9) = FindStringOrdinal(0x100000u, StringRawBuffer, -1, StringValue, -1, 1) == 0;
    (*((void (__fastcall **)(HANDLE *, __int128 *))this->OwningThread + 6))(&this->OwningThread, &v15);
    Context = (LPVOID)((unsigned __int64)(StringRawBuffer + 2) & -(__int64)((_BYTE)v9 != 0));
    ThemeSettingsTelemetry::LockScreenBackgroundImageSetFromHistory<_GUID &,bool &,unsigned short const *>(
      &v15,
      (__int64)&v9,
      (const WCHAR **)&Context);
  }
  v11 = 0LL;
  if ( v6 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v6 = CreateStorageItemFromShellItem_FullTrustCaller(ppv, 0LL, &GUID_fa3f6186_4214_428c_a64c_14c9ac7315ea, &v11);
    if ( v6 >= 0 && !this[7].OwningThread )
      v6 = SystemSettings::Personalization::CLockScreenBackground::_InitializeLockScreenInterfaces((SystemSettings::Personalization::CLockScreenBackground *)this);
  }
  v14[0] = 0LL;
  if ( v6 >= 0 )
  {
    OwningThread = this[7].OwningThread;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
    v6 = (*(__int64 (__fastcall **)(HANDLE, __int64, __int64 *))(*(_QWORD *)OwningThread + 64LL))(
           OwningThread,
           v11,
           v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( v4 )
    LeaveCriticalSection(v4);
  return (unsigned int)v6;
}
