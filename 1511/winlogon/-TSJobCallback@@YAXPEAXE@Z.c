/*
 * XREFs of ?TSJobCallback@@YAXPEAXE@Z @ 0x1400403E0
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000AC80 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?AsyncLogoff@@YAKK@Z @ 0x140024520 (-AsyncLogoff@@YAKK@Z.c)
 *     UHHeapFree @ 0x1400273B0 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400273E0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14003E7E8 (WPP_SF_DD.c)
 *     ?CleanupSysProcs@@YAXXZ @ 0x14003F1F4 (-CleanupSysProcs@@YAXXZ.c)
 *     ?IsProcInSysProcs@@YAH_KPEAX@Z @ 0x14003FC48 (-IsProcInSysProcs@@YAH_KPEAX@Z.c)
 *     ?ReadSysProcsFromRegistry@@YAXXZ @ 0x14003FD3C (-ReadSysProcsFromRegistry@@YAXXZ.c)
 */

void __fastcall TSJobCallback(HANDLE *a1, unsigned __int8 a2)
{
  HANDLE *v2; // rbx
  HANDLE v3; // r14
  int v4; // esi
  _DWORD *v5; // rsi
  void *v6; // rdi
  DWORD v7; // eax
  CMachine *v8; // rcx
  unsigned __int16 v9; // dx
  DWORD v10; // r15d
  _DWORD *v11; // rax
  unsigned int v12; // r15d
  HANDLE v13; // rax
  DWORD LastError; // eax
  DWORD v15; // eax
  __int64 v16; // rcx
  void *v17; // rcx
  HANDLE *v18; // rbx
  HANDLE v19; // rcx
  HANDLE v20; // rcx
  int v21; // [rsp+38h] [rbp-70h]
  LPVOID v22; // [rsp+40h] [rbp-68h] BYREF
  HANDLE *v23; // [rsp+48h] [rbp-60h] BYREF
  int v24; // [rsp+50h] [rbp-58h]
  DWORD v25; // [rsp+54h] [rbp-54h]
  void *v26; // [rsp+58h] [rbp-50h]
  int JobObjectInformation[4]; // [rsp+60h] [rbp-48h] BYREF

  v2 = a1;
  v23 = a1;
  v3 = 0LL;
  v26 = 0LL;
  v4 = a2;
  v21 = a2;
  if ( a2 )
  {
    if ( RtlInitializeCriticalSection(&stru_14007A170) < 0 )
      return;
    g_pTSJobCallbackLock = &stru_14007A170;
  }
  RtlEnterCriticalSection(g_pTSJobCallbackLock);
  if ( !dword_14007A168 )
  {
    if ( v4 )
    {
      ReadSysProcsFromRegistry();
      v3 = v2[2];
      v26 = v3;
      v2[2] = 0LL;
      v2[1] = 0LL;
    }
    if ( v2[1] )
    {
      v2[1] = 0LL;
      CloseHandle(v2[2]);
      v2[2] = 0LL;
    }
    if ( v3 )
      goto LABEL_45;
    v5 = 0LL;
    v22 = 0LL;
    v6 = 0LL;
    if ( QueryInformationJobObject(*v2, JobObjectBasicProcessIdList, JobObjectInformation, 0x10u, 0LL)
      || (v7 = GetLastError(), v25 = v7, v7 == 234) )
    {
      if ( !JobObjectInformation[0] )
        goto LABEL_39;
      v10 = 8 * JobObjectInformation[0] + 8;
      v11 = WLAlloc(v10);
      v5 = v11;
      v22 = v11;
      if ( !v11 )
        goto LABEL_39;
      if ( QueryInformationJobObject(*v2, JobObjectBasicProcessIdList, v11, v10, 0LL)
        || (v7 = GetLastError(), v25 = v7, v7 == 234) )
      {
        v12 = 0;
        v24 = 0;
        while ( v12 < v5[1] )
        {
          if ( v6 )
            CloseHandle(v6);
          v13 = OpenProcess(0x101000u, 0, v5[2 * v12 + 2]);
          v6 = v13;
          if ( v13 )
          {
            if ( !(unsigned int)IsProcInSysProcs(*(_QWORD *)&v5[2 * v12 + 2], v13) )
            {
              v3 = v6;
              v26 = v6;
              v6 = 0LL;
              goto LABEL_39;
            }
          }
          else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_DD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x83u,
              (__int64)&WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
              LastError);
          }
          v24 = ++v12;
        }
        goto LABEL_39;
      }
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_39:
        if ( v5 )
          UHHeapFree(&v22);
        if ( v6 )
          CloseHandle(v6);
        v4 = v21;
LABEL_45:
        if ( v3 )
        {
          v2[2] = v3;
          if ( !RegisterWaitForSingleObject(v2 + 1, v3, TSJobCallback, v2, 0xFFFFFFFF, 8u) )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v15 = GetLastError();
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x84u,
                (__int64)&WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
                v15);
            }
            v2[1] = 0LL;
            CloseHandle(v2[2]);
            v2[2] = 0LL;
          }
        }
        if ( !v2[1] && !v4 && *((_QWORD *)v2[4] + 3) )
        {
          AsyncLogoff((PVOID)0x14);
          UHHeapFree((LPVOID *)&v23);
          v2 = v23;
        }
        if ( v2 )
          v16 = (__int64)v2[1];
        else
          v16 = 0LL;
        v17 = (void *)_InterlockedExchange64((volatile __int64 *)&g_hTSJobCallbackWaitHandle, v16);
        if ( v17 == (void *)-1LL )
        {
          v18 = v23;
          if ( v23 )
          {
            v19 = v23[1];
            if ( v19 )
            {
              UnregisterWait(v19);
              v18[1] = 0LL;
            }
            v20 = v18[2];
            if ( v20 )
            {
              CloseHandle(v20);
              v18[2] = 0LL;
            }
            UHHeapFree((LPVOID *)&v23);
          }
          dword_14007A168 = 1;
        }
        else if ( v17 )
        {
          UnregisterWait(v17);
        }
        goto LABEL_69;
      }
      v9 = 130;
    }
    else
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_39;
      }
      v9 = 129;
    }
    WPP_SF_D(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, v7);
    goto LABEL_39;
  }
  CleanupSysProcs();
LABEL_69:
  RtlLeaveCriticalSection(g_pTSJobCallbackLock);
}
