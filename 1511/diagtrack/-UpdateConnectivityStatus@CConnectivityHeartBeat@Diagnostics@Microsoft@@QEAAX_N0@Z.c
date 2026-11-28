/*
 * XREFs of ?UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800174F0
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000C1AC (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?WnfStateChangeCallback@CSystemStateManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18001ACB0 (-WnfStateChangeCallback@CSystemStateManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WN.c)
 * Callees:
 *     ?WriteCurrentStateToRegistry@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x180017614 (-WriteCurrentStateToRegistry@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x1800C40C8 (-LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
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
  int v11; // eax
  unsigned __int64 v12; // rcx
  char v13; // r14
  Microsoft::Diagnostics::CConnectivityHeartBeat *v14; // rcx
  char *v15; // [rsp+38h] [rbp-50h] BYREF
  char v16; // [rsp+40h] [rbp-48h]
  unsigned __int64 v17; // [rsp+90h] [rbp+8h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+20h]

  GetSystemTimeAsFileTime((LPFILETIME)&v17);
  v6 = v17;
  TickCount64 = GetTickCount64();
  v17 = 0LL;
  v18 = 0LL;
  v8 = 0;
  v9 = 0;
  if ( a2 )
    v10 = (a3 != 0) + 1;
  else
    v10 = 0;
  v15 = (char *)this + 48;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v16 = 1;
  v11 = *((_DWORD *)this + 8);
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      *((_DWORD *)this + 10) += (TickCount64 - *((_QWORD *)this + 2)) / 0x3E8;
    }
    else if ( v11 == 2 && v10 != 2 )
    {
      *((_QWORD *)this + 1) = v6;
    }
  }
  else
  {
    *((_DWORD *)this + 9) += (TickCount64 - *((_QWORD *)this + 2)) / 0x3E8;
  }
  v12 = v6 - *((_QWORD *)this + 1);
  if ( v6 - *((_QWORD *)this + 3) < v12 )
    v12 = v6 - *((_QWORD *)this + 3);
  if ( v10 != v11 && v10 == 2 || v10 == 1 && v12 > *(_QWORD *)this )
  {
    v13 = 1;
    v17 = *((_QWORD *)this + 1);
    v8 = *((_DWORD *)this + 9);
    v9 = *((_DWORD *)this + 10);
    v18 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v6;
    if ( v10 == 2 )
    {
      *((_DWORD *)this + 9) = 0;
      *((_DWORD *)this + 10) = 0;
    }
  }
  else
  {
    v13 = 0;
  }
  *((_QWORD *)this + 2) = TickCount64;
  *((_DWORD *)this + 8) = v10;
  Microsoft::Diagnostics::CConnectivityHeartBeat::WriteCurrentStateToRegistry(this);
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v15);
  if ( v13 && (int)Microsoft::Diagnostics::CConnectivityHeartBeat::LogSynthetic(v14, v10, v17, v8, v9) < 0 )
  {
    v15 = (char *)this + 48;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
    v16 = 1;
    *((_QWORD *)this + 3) = v18;
    if ( v10 == 2 )
    {
      *((_DWORD *)this + 9) += v8;
      *((_DWORD *)this + 10) += v9;
    }
    utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v15);
  }
}
