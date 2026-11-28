/*
 * XREFs of ?UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180017A88
 * Callers:
 *     _lambda_c74dfbdf79ef3b13b38afab956495991_::operator() @ 0x180001B04 (_lambda_c74dfbdf79ef3b13b38afab956495991_--operator().c)
 *     _lambda_1641bd6cb0a2a54dfb038ec2315ce706_::operator() @ 0x180001C48 (_lambda_1641bd6cb0a2a54dfb038ec2315ce706_--operator().c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?WriteCurrentStateToRegistry@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x180017854 (-WriteCurrentStateToRegistry@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x18016C720 (-LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CConnectivityHeartBeat::UpdateConnectivityStatus(
        Microsoft::Diagnostics::CConnectivityHeartBeat *this,
        char a2,
        char a3)
{
  unsigned __int64 v6; // rsi
  ULONGLONG TickCount64; // r13
  unsigned int v8; // r15d
  int v9; // r12d
  char v10; // bp
  unsigned int v11; // ebx
  int v12; // r8d
  unsigned __int64 v13; // rcx
  Microsoft::Diagnostics::CConnectivityHeartBeat *v14; // rcx
  int v15; // eax
  int v16; // eax
  _Mtx_t v17; // [rsp+38h] [rbp-50h] BYREF
  char v18; // [rsp+40h] [rbp-48h]
  unsigned __int64 v19; // [rsp+90h] [rbp+8h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+20h]

  GetSystemTimeAsFileTime((LPFILETIME)&v19);
  v6 = v19;
  TickCount64 = GetTickCount64();
  v19 = 0LL;
  v20 = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = 1;
  if ( a2 )
    v11 = (a3 != 0) + 1;
  else
    v11 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v17,
    (Microsoft::Diagnostics::CConnectivityHeartBeat *)((char *)this + 48));
  v12 = *((_DWORD *)this + 8);
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      *((_DWORD *)this + 10) += (TickCount64 - *((_QWORD *)this + 2)) / 0x3E8;
    }
    else if ( v11 != v12 && v12 == 2 )
    {
      *((_QWORD *)this + 1) = v6;
    }
  }
  else
  {
    *((_DWORD *)this + 9) += (TickCount64 - *((_QWORD *)this + 2)) / 0x3E8;
  }
  v13 = v6 - *((_QWORD *)this + 1);
  if ( v6 - *((_QWORD *)this + 3) < v13 )
    v13 = v6 - *((_QWORD *)this + 3);
  if ( v11 != v12 && v11 == 2 || v11 == 1 && v13 > *(_QWORD *)this )
  {
    v19 = *((_QWORD *)this + 1);
    v8 = *((_DWORD *)this + 9);
    v9 = *((_DWORD *)this + 10);
    v20 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v6;
    if ( v11 == 2 )
    {
      *((_DWORD *)this + 9) = 0;
      *((_DWORD *)this + 10) = 0;
    }
  }
  else
  {
    v10 = 0;
  }
  *((_QWORD *)this + 2) = TickCount64;
  *((_DWORD *)this + 8) = v11;
  Microsoft::Diagnostics::CConnectivityHeartBeat::WriteCurrentStateToRegistry(this);
  if ( v18 )
  {
    v15 = _Mtx_unlock(v17);
    if ( v15 )
      std::_Throw_C_error(v15);
  }
  if ( v10 && (int)Microsoft::Diagnostics::CConnectivityHeartBeat::LogSynthetic(v14, v11, v19, v8, v9) < 0 )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v17,
      (Microsoft::Diagnostics::CConnectivityHeartBeat *)((char *)this + 48));
    *((_QWORD *)this + 3) = v20;
    if ( v11 == 2 )
    {
      *((_DWORD *)this + 9) += v8;
      *((_DWORD *)this + 10) += v9;
    }
    if ( v18 )
    {
      v16 = _Mtx_unlock(v17);
      if ( v16 )
        std::_Throw_C_error(v16);
    }
  }
}
