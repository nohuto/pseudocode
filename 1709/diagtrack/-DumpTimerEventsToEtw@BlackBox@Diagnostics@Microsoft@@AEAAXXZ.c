/*
 * XREFs of ?DumpTimerEventsToEtw@BlackBox@Diagnostics@Microsoft@@AEAAXXZ @ 0x18009476C
 * Callers:
 *     ?DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800946B0 (-DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::BlackBox::DumpTimerEventsToEtw(Microsoft::Diagnostics::BlackBox *this)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rsi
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
    (Microsoft::Diagnostics::BlackBox *)((char *)this + 96));
  LODWORD(v2) = 0;
  v3 = (*((_QWORD *)this + 24) - *((_QWORD *)this + 23)) / 40LL;
  if ( *((unsigned int *)this + 44) >= v3 )
    v2 = *((unsigned int *)this + 44) % v3;
  LODWORD(v4) = v2;
  do
  {
    if ( *(_QWORD *)(*((_QWORD *)this + 23) + 40LL * (unsigned int)v4 + 24)
      && hProvider > 5u
      && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    {
      v14 = v5;
      v15 = 8;
      v16 = 0;
      v6 = (const WCHAR *)(v5 + 8);
      if ( *(_QWORD *)(v5 + 32) >= 8uLL )
        v6 = *(const WCHAR **)v6;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v6);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E23C4, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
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
