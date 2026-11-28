/*
 * XREFs of ?DumpTimerEventsToEtw@CBlackBox@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F2F48
 * Callers:
 *     ?DoCaptureState@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F2E8C (-DoCaptureState@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CBlackBox::DumpTimerEventsToEtw(Microsoft::Diagnostics::CBlackBox *this)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rdi
  __int64 v5; // r9
  const WCHAR *v6; // rdx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  int v9; // eax
  _Mtx_t v10; // [rsp+30h] [rbp-78h] BYREF
  char v11; // [rsp+38h] [rbp-70h]
  __int64 v12; // [rsp+40h] [rbp-68h]
  _BYTE pData[32]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v14; // [rsp+70h] [rbp-38h]
  int v15; // [rsp+78h] [rbp-30h]
  int v16; // [rsp+7Ch] [rbp-2Ch]
  _BYTE v17[16]; // [rsp+80h] [rbp-28h] BYREF

  v12 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (Microsoft::Diagnostics::CBlackBox *)((char *)this + 96));
  LODWORD(v2) = 0;
  v3 = *((unsigned int *)this + 44);
  if ( v3 >= (*((_QWORD *)this + 24) - *((_QWORD *)this + 23)) / 40LL )
    v2 = (unsigned int)v3 % (unsigned __int64)((*((_QWORD *)this + 24) - *((_QWORD *)this + 23)) / 40LL);
  LODWORD(v4) = v2;
  do
  {
    if ( *(_QWORD *)(*((_QWORD *)this + 23) + 40LL * (unsigned int)v4 + 24)
      && (unsigned int)hProvider > 4
      && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v14 = v5;
      v15 = 8;
      v16 = 0;
      v6 = (const WCHAR *)(v5 + 8);
      if ( *(_QWORD *)(v5 + 32) >= 8uLL )
        v6 = *(const WCHAR **)v6;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v6);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CB85E, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v4 = (unsigned int)(v4 + 1) % (unsigned __int64)((*((_QWORD *)this + 24) - *((_QWORD *)this + 23)) / 40LL);
  }
  while ( (_DWORD)v4 != (_DWORD)v2 );
  if ( v11 )
  {
    v9 = _Mtx_unlock(v10);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
}
