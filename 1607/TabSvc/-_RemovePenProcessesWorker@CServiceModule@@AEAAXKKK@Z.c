/*
 * XREFs of ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x180005880
 * Callers:
 *     ?OnSessionLogoff@CServiceModule@@QEAAXK@Z @ 0x180002894 (-OnSessionLogoff@CServiceModule@@QEAAXK@Z.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x180004E7C (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180018378 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     ?Stop@CPenProcess@@QEAAHXZ @ 0x1800019E0 (-Stop@CPenProcess@@QEAAHXZ.c)
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x180002770 (-Release@CPenProcess@@QEAAKXZ.c)
 *     memcpy_0 @ 0x18000BD36 (memcpy_0.c)
 *     wcscmp_0 @ 0x18000BD4E (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000BD70 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x1800188CC (WPP_SF_s.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180019518 (-Relinquish@CPenProcess@@QEAAHXZ.c)
 */

void __fastcall CServiceModule::_RemovePenProcessesWorker(CServiceModule *this, char a2, char a3, int a4)
{
  CServiceModule *v7; // rcx
  bool v8; // al
  bool v9; // r13
  char v10; // r12
  bool v11; // r14
  bool v12; // r15
  __int64 v13; // rsi
  BOOL v14; // r11d
  char v15; // bp
  _QWORD *v16; // rbx
  int v17; // r10d
  int v18; // ecx
  unsigned int v19; // r8d
  __int64 v20; // rdx
  __int64 v21; // rcx
  char v22; // [rsp+68h] [rbp+10h]
  BOOL v23; // [rsp+70h] [rbp+18h]

  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      50LL,
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::_RemovePenProcessesWorker");
    v7 = WPP_GLOBAL_Control;
  }
  v8 = (a3 & 4) != 0;
  v22 = a2 & 1;
  v9 = (a3 & 2) != 0;
  v10 = a3 & 1;
  v11 = (a3 & 8) != 0;
  v12 = (a2 & 2) != 0;
  v13 = 0LL;
  if ( *((_DWORD *)this + 91) )
  {
    v14 = v8;
    v23 = v8;
    do
    {
      v15 = 0;
      v16 = *(_QWORD **)(*((_QWORD *)this + 44) + 8 * v13);
      v17 = *((_DWORD *)v16 + 8);
      if ( v10 )
      {
        v19 = *((_DWORD *)this + 67);
        v20 = 0LL;
        if ( v19 )
        {
          while ( 1 )
          {
            v21 = *(_QWORD *)(*((_QWORD *)this + 32) + 8 * v20);
            if ( *(_DWORD *)(v21 + 4) == v17 )
              break;
            v20 = (unsigned int)(v20 + 1);
            if ( (unsigned int)v20 >= v19 )
              goto LABEL_10;
          }
          v15 = *(_BYTE *)(v21 + 8);
        }
      }
LABEL_10:
      if ( v14 != (v17 == a4)
        || v9 && wcscmp_0((const wchar_t *)v16 + 279, L"Default")
        || v10 && (*(_DWORD *)(*v16 + 12LL) || v15)
        || v11 && !(*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*v16 + 48LL))(*v16) )
      {
        goto LABEL_25;
      }
      if ( v22 && *((_DWORD *)v16 + 270) == 1 )
        CPenProcess::Stop((HANDLE *)v16);
      if ( v12 )
        CPenProcess::Relinquish((CPenProcess *)v16);
      if ( *((_DWORD *)v16 + 270) == 1 )
      {
LABEL_25:
        v13 = (unsigned int)(v13 + 1);
      }
      else
      {
        v18 = *((_DWORD *)this + 91);
        if ( (unsigned int)v13 < v18 - 1 )
          memcpy_0(
            (void *)(*((_QWORD *)this + 44) + 8 * v13),
            (const void *)(*((_QWORD *)this + 44) + 8LL * (unsigned int)(v13 + 1)),
            (unsigned int)(8 * (v18 - v13) - 8));
        --*((_DWORD *)this + 91);
        CPenProcess::Release((CPenProcess *)v16);
      }
      v14 = v23;
    }
    while ( (unsigned int)v13 < *((_DWORD *)this + 91) );
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v7 + 2),
      51LL,
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::_RemovePenProcessesWorker");
}
