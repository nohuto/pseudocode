/*
 * XREFs of ?UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800153A0
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002EBE4 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _lambda_66d72d4b35db3247d0db74f15a613883_::operator() @ 0x180048190 (_lambda_66d72d4b35db3247d0db74f15a613883_--operator().c)
 *     _lambda_310048efcdab269897770cbb36e78d7c_::operator() @ 0x180048290 (_lambda_310048efcdab269897770cbb36e78d7c_--operator().c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?WriteCurrentStateToRegistry@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x180015214 (-WriteCurrentStateToRegistry@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x18010CBC0 (-LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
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
  unsigned int v10; // ebx
  unsigned int v11; // eax
  int v12; // eax
  unsigned __int64 v13; // rcx
  char v14; // bp
  Microsoft::Diagnostics::CConnectivityHeartBeat *v15; // rcx
  unsigned int v16; // eax
  char *v17; // [rsp+38h] [rbp-50h] BYREF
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
  if ( a2 )
    v10 = (a3 != 0) + 1;
  else
    v10 = 0;
  v17 = (char *)this + 48;
  v11 = _Mtx_lock((Microsoft::Diagnostics::CConnectivityHeartBeat *)((char *)this + 48));
  std::_Check_C_return(v11);
  v18 = 1;
  v12 = *((_DWORD *)this + 8);
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      *((_DWORD *)this + 10) += (TickCount64 - *((_QWORD *)this + 2)) / 0x3E8;
    }
    else if ( v12 == 2 && v10 != 2 )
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
  if ( v10 != v12 && v10 == 2 || v10 == 1 && v13 > *(_QWORD *)this )
  {
    v14 = 1;
    v19 = *((_QWORD *)this + 1);
    v8 = *((_DWORD *)this + 9);
    v9 = *((_DWORD *)this + 10);
    v20 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v6;
    if ( v10 == 2 )
    {
      *((_DWORD *)this + 9) = 0;
      *((_DWORD *)this + 10) = 0;
    }
  }
  else
  {
    v14 = 0;
  }
  *((_QWORD *)this + 2) = TickCount64;
  *((_DWORD *)this + 8) = v10;
  Microsoft::Diagnostics::CConnectivityHeartBeat::WriteCurrentStateToRegistry(this);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v17);
  if ( v14 && (int)Microsoft::Diagnostics::CConnectivityHeartBeat::LogSynthetic(v15, v10, v19, v8, v9) < 0 )
  {
    v17 = (char *)this + 48;
    v16 = _Mtx_lock((Microsoft::Diagnostics::CConnectivityHeartBeat *)((char *)this + 48));
    std::_Check_C_return(v16);
    v18 = 1;
    *((_QWORD *)this + 3) = v20;
    if ( v10 == 2 )
    {
      *((_DWORD *)this + 9) += v8;
      *((_DWORD *)this + 10) += v9;
    }
    std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v17);
  }
}
