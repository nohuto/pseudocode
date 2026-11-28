/*
 * XREFs of ?OnForwardersChanged@CSevilleManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B0C58
 * Callers:
 *     ?StaticOnForwardersChanged@CSevilleManager@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x1800B0E70 (-StaticOnForwardersChanged@CSevilleManager@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@.c)
 * Callees:
 *     ??1?$vector@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18000326C (--1-$vector@V-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180044608 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?GetSevilleForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1800BA374 (-GetSevilleForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$shared_ptr@VIFo.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CSevilleManager::OnForwardersChanged(
        Microsoft::Diagnostics::CSevilleManager *this)
{
  char *v2; // r14
  _QWORD *v3; // rbx
  _QWORD *v4; // rdi
  __int64 v5; // rdx
  const GUID *v6; // r8
  const GUID *v7; // r9
  _QWORD *i; // rbx
  _QWORD *v9; // rdi
  unsigned int v10; // eax
  unsigned int v11; // eax
  __int128 v12; // [rsp+38h] [rbp-19h] BYREF
  __int64 v13; // [rsp+48h] [rbp-9h]
  _QWORD v14[2]; // [rsp+50h] [rbp-1h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp+Fh] BYREF
  _QWORD *v16; // [rsp+80h] [rbp+2Fh]
  __int64 v17; // [rsp+88h] [rbp+37h]

  v14[1] = -2LL;
  v2 = (char *)this + 376;
  v3 = (_QWORD *)*((_QWORD *)this + 47);
  v4 = (_QWORD *)*((_QWORD *)this + 48);
  while ( v3 != v4 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 62) + 24LL))(*((_QWORD *)this + 62), *v3);
    v3 += 2;
  }
  Microsoft::Diagnostics::CScenarioManager::GetSevilleForwarders(qword_1801CEFA8, &v12);
  v9 = (_QWORD *)*((_QWORD *)&v12 + 1);
  for ( i = (_QWORD *)v12; i != v9; i += 2 )
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 62) + 16LL))(
      *((_QWORD *)this + 62),
      *i,
      -1LL);
  if ( (unsigned int)hProvider > 4 )
  {
    v5 = 0x10000LL;
    if ( (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      v14[0] = (__int64)(*((_QWORD *)&v12 + 1) - v12) >> 4;
      v16 = v14;
      v17 = 8LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016DBEF, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( v2 != (char *)&v12 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>((__int64)v2);
    *(_OWORD *)v2 = v12;
    *((_QWORD *)v2 + 2) = v13;
    v12 = 0LL;
    v13 = 0LL;
  }
  wil::details::SetEvent(*((wil::details **)this + 50), (void *)v5);
  v10 = _Mtx_lock((Microsoft::Diagnostics::CSevilleManager *)((char *)this + 408));
  std::_Check_C_return(v10);
  if ( !*((_BYTE *)this + 488) )
    SetThreadpoolWait(*((PTP_WAIT *)this + 46), *((HANDLE *)qword_1801CEFA8 + 8), 0LL);
  v11 = _Mtx_unlock((Microsoft::Diagnostics::CSevilleManager *)((char *)this + 408));
  std::_Check_C_return(v11);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>((__int64)&v12);
}
