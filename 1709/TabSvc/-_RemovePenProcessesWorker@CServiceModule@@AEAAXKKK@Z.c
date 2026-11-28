/*
 * XREFs of ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x1800042F4
 * Callers:
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x18000419C (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?OnSessionLogoff@CServiceModule@@QEAAXK@Z @ 0x18000427C (-OnSessionLogoff@CServiceModule@@QEAAXK@Z.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180020D04 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     ?Stop@CPenProcess@@QEAAHXZ @ 0x180001D90 (-Stop@CPenProcess@@QEAAHXZ.c)
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x180004568 (-Release@CPenProcess@@QEAAKXZ.c)
 *     memcpy_0 @ 0x18000FC36 (memcpy_0.c)
 *     wcscmp_0 @ 0x18000FC3C (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000FC60 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x180021D70 (WPP_SF_s.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180022A90 (-Relinquish@CPenProcess@@QEAAHXZ.c)
 */

void __fastcall CServiceModule::_RemovePenProcessesWorker(CServiceModule *this, char a2, char a3, int a4)
{
  int v4; // r11d
  CServiceModule *v8; // rcx
  int v9; // r8d
  int v10; // eax
  char v11; // r12
  int v12; // r14d
  int v13; // r15d
  __int64 v14; // rsi
  BOOL v15; // r13d
  char v16; // bp
  _QWORD *v17; // rbx
  int v18; // r9d
  int v19; // ecx
  unsigned int v20; // r8d
  __int64 v21; // rcx
  __int64 v22; // rdx
  int v23; // [rsp+68h] [rbp+10h]
  char v24; // [rsp+70h] [rbp+18h]

  v4 = a4;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      50LL,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::_RemovePenProcessesWorker");
    v8 = WPP_GLOBAL_Control;
    v4 = a4;
  }
  v9 = a3 & 2;
  v10 = a3 & 4;
  v23 = v9;
  v11 = a3 & 1;
  v24 = a2 & 1;
  v12 = a3 & 8;
  v13 = a2 & 2;
  v14 = 0LL;
  if ( *((_DWORD *)this + 91) )
  {
    v15 = v10 != 0;
    do
    {
      v16 = 0;
      v17 = *(_QWORD **)(*((_QWORD *)this + 44) + 8 * v14);
      v18 = *((_DWORD *)v17 + 8);
      if ( v11 )
      {
        v20 = *((_DWORD *)this + 67);
        v21 = 0LL;
        if ( v20 )
        {
          while ( 1 )
          {
            v22 = *(_QWORD *)(*((_QWORD *)this + 32) + 8 * v21);
            if ( *(_DWORD *)(v22 + 4) == v18 )
              break;
            v21 = (unsigned int)(v21 + 1);
            if ( (unsigned int)v21 >= v20 )
              goto LABEL_31;
          }
          v16 = *(_BYTE *)(v22 + 8);
        }
LABEL_31:
        v9 = v23;
      }
      if ( v15 != (v18 == v4)
        || v9 && wcscmp_0((const wchar_t *)v17 + 279, L"Default")
        || v11 && (*(_DWORD *)(*v17 + 12LL) || v16)
        || v12 && !(*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*v17 + 48LL))(*v17) )
      {
        goto LABEL_25;
      }
      if ( v24 && *((_DWORD *)v17 + 270) == 1 )
        CPenProcess::Stop((HANDLE *)v17);
      if ( v13 )
        CPenProcess::Relinquish((CPenProcess *)v17);
      if ( *((_DWORD *)v17 + 270) == 1 )
      {
LABEL_25:
        v14 = (unsigned int)(v14 + 1);
      }
      else
      {
        v19 = *((_DWORD *)this + 91);
        if ( (unsigned int)v14 < v19 - 1 )
          memcpy_0(
            (void *)(*((_QWORD *)this + 44) + 8 * v14),
            (const void *)(*((_QWORD *)this + 44) + 8LL * (unsigned int)(v14 + 1)),
            (unsigned int)(8 * (v19 - v14) - 8));
        --*((_DWORD *)this + 91);
        CPenProcess::Release((CPenProcess *)v17);
      }
      v9 = v23;
      v4 = a4;
    }
    while ( (unsigned int)v14 < *((_DWORD *)this + 91) );
    v8 = WPP_GLOBAL_Control;
  }
  if ( v8 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v8 + 2),
      51LL,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::_RemovePenProcessesWorker");
}
