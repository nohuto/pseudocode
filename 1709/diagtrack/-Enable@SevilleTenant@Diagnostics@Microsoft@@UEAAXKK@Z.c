/*
 * XREFs of ?Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1801419B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z @ 0x180033778 (-WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     _lambda_97ce91bae80f222a94fc74460589ec61_::operator() @ 0x1801412A4 (_lambda_97ce91bae80f222a94fc74460589ec61_--operator().c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180141414 (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WriteBakedInSettingsFile@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180141E48 (-WriteBakedInSettingsFile@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SevilleTenant::Enable(
        Microsoft::Diagnostics::SevilleTenant *this,
        int a2,
        int a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  ULONGLONG TickCount64; // rsi
  int v12; // eax
  int v13; // eax
  struct _Mtx_internal_imp_t *v14; // [rsp+38h] [rbp-40h]
  _BYTE pData[32]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v6 = (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8);
  v14 = (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8);
  v7 = _Mtx_lock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8));
  if ( v7 )
    std::_Throw_C_error(v7);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    TlgWrite(v8, &unk_1801EA8E4, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  *((_DWORD *)this + 23) = a2;
  *((_DWORD *)this + 22) = a3;
  Microsoft::Diagnostics::SevilleTenant::WriteBakedInSettingsFile(this);
  TickCount64 = GetTickCount64();
  Microsoft::Diagnostics::SevilleTenant::BringUpSystems(this);
  SetEvent(*((HANDLE *)xmmword_18026EA98 + 13));
  if ( !*((_BYTE *)this + 680) )
  {
    do
    {
      v12 = Microsoft::Diagnostics::Utils::Os::WaitForSingleObject(
              *((void **)xmmword_18026EA98 + 8),
              0x4E20u,
              0x800705B4);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          91LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\sevilletenant.cpp",
          (const char *)(unsigned int)v12);
        __debugbreak();
      }
    }
    while ( *((_QWORD *)xmmword_18026EA98 + 71) < TickCount64 );
    v6 = v14;
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *))(*(_QWORD *)this + 48LL))(this);
  lambda_97ce91bae80f222a94fc74460589ec61_::operator()();
  v13 = _Mtx_unlock(v6);
  if ( v13 )
    std::_Throw_C_error(v13);
}
