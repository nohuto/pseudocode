/*
 * XREFs of ?OnForwardersChanged@CSevilleTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801635AC
 * Callers:
 *     ?StaticOnForwardersChanged@CSevilleTenant@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x180163780 (-StaticOnForwardersChanged@CSevilleTenant@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@P.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800578E0 (-_Tidy@-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180059DE4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?GetSevilleForwarders@CScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18010BFA4 (-GetSevilleForwarders@CScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@VIFo.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSevilleTenant::OnForwardersChanged(
        Microsoft::Diagnostics::CSevilleTenant *this)
{
  void **v2; // r14
  _QWORD *v3; // rbx
  _QWORD *v4; // rdi
  void *v5; // rdx
  _QWORD *i; // rbx
  _QWORD *v7; // rdi
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  int v11; // eax
  int v12; // eax
  __int128 v13; // [rsp+38h] [rbp-29h] BYREF
  void *v14; // [rsp+48h] [rbp-19h]
  _QWORD v15[2]; // [rsp+50h] [rbp-11h] BYREF
  char pData[32]; // [rsp+60h] [rbp-1h] BYREF
  _QWORD *v17; // [rsp+80h] [rbp+1Fh]
  __int64 v18; // [rsp+88h] [rbp+27h]

  v15[1] = -2LL;
  v2 = (void **)((char *)this + 472);
  v3 = (_QWORD *)*((_QWORD *)this + 59);
  v4 = (_QWORD *)*((_QWORD *)this + 60);
  while ( v3 != v4 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 74) + 24LL))(*((_QWORD *)this + 74), *v3);
    v3 += 2;
  }
  Microsoft::Diagnostics::CScenarioManager::GetSevilleForwarders((__int64)xmmword_18024C4C8, (__int64)&v13);
  v7 = (_QWORD *)*((_QWORD *)&v13 + 1);
  for ( i = (_QWORD *)v13; i != v7; i += 2 )
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 74) + 16LL))(
      *((_QWORD *)this + 74),
      *i,
      -1LL);
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v15[0] = (__int64)(*((_QWORD *)&v13 + 1) - v13) >> 4;
    v17 = v15;
    v18 = 8LL;
    TlgWrite(v8, &unk_1801D365F, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v2 != (void **)&v13 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Tidy(v2);
    *(_OWORD *)v2 = v13;
    v2[2] = v14;
    v13 = 0LL;
    v14 = 0LL;
  }
  wil::details::SetEvent(*((wil::details **)this + 62), v5);
  v11 = _Mtx_lock((Microsoft::Diagnostics::CSevilleTenant *)((char *)this + 504));
  if ( v11 )
    std::_Throw_C_error(v11);
  if ( !*((_BYTE *)this + 584) )
    SetThreadpoolWait(*((PTP_WAIT *)this + 58), *((HANDLE *)xmmword_18024C4C8 + 8), 0LL);
  v12 = _Mtx_unlock((Microsoft::Diagnostics::CSevilleTenant *)((char *)this + 504));
  if ( v12 )
    std::_Throw_C_error(v12);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Tidy((void **)&v13);
}
