/*
 * XREFs of ?UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x1801108B0
 * Callers:
 *     ?OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ @ 0x18004B3D4 (-OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ.c)
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18004B620 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?OnMessage@?$ImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@UEAAJI_K_J@Z @ 0x180108DA0 (-OnMessage@-$ImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@UEAAJI_.c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x180111F30 (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?LaunchCompleted@CSingleViewShellExperience@@QEAAXXZ @ 0x1801124FC (-LaunchCompleted@CSingleViewShellExperience@@QEAAXXZ.c)
 *     ??1?$ScopeExitFn@V_lambda_a7f15287e5878abd1220aaf01e051b7a_@@@details@wil@@QEAA@XZ @ 0x1802760E0 (--1-$ScopeExitFn@V_lambda_a7f15287e5878abd1220aaf01e051b7a_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1800D81E8 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     ?OnPriorityUnboostRequested@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F6DE0 (-OnPriorityUnboostRequested@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnPriorityUnboostRequested@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800FB9A0 (-OnPriorityUnboostRequested@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x180110A70 (-UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18012A520 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CSingleViewShellExperience::UnboostPriority(__int64 a1, int a2)
{
  int v4; // eax
  _TP_TIMER *v5; // rsi
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v7; // rsi
  struct SingleViewExperienceLogging *v8; // rax
  __int64 v9; // r10
  CCortanaExperienceManager *v10; // rcx
  __int64 (__fastcall *v11)(CStartExperienceManager *, struct CSingleViewShellExperience *); // r8
  int v12; // eax
  char v13; // al
  DWORD LastError; // ebx
  CCortanaExperienceManager *v15; // rcx
  __int64 (__fastcall *v16)(CStartExperienceManager *, struct CSingleViewShellExperience *); // r8
  int v17; // eax
  char v18; // al
  TraceLoggingHProvider v19; // r10
  int v21; // [rsp+30h] [rbp-59h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v23[16]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v24[16]; // [rsp+70h] [rbp-19h] BYREF
  int *v25; // [rsp+80h] [rbp-9h]
  int v26; // [rsp+88h] [rbp-1h]
  int v27; // [rsp+8Ch] [rbp+3h]
  __int64 v28; // [rsp+90h] [rbp+7h]
  int v29; // [rsp+98h] [rbp+Fh]
  int v30; // [rsp+9Ch] [rbp+13h]
  __int64 v31; // [rsp+A0h] [rbp+17h]
  int v32; // [rsp+A8h] [rbp+1Fh]
  int v33; // [rsp+ACh] [rbp+23h]
  __int64 v34; // [rsp+B0h] [rbp+27h]
  int v35; // [rsp+B8h] [rbp+2Fh]
  int v36; // [rsp+BCh] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( a2 )
  {
    if ( a2 == 1 && *(_BYTE *)(a1 + 164) )
    {
      v10 = *(CCortanaExperienceManager **)(a1 + 88);
      v11 = *(__int64 (__fastcall **)(CStartExperienceManager *, struct CSingleViewShellExperience *))(*(_QWORD *)v10 + 128LL);
      if ( v11 == CCortanaExperienceManager::OnPriorityUnboostRequested )
      {
        v12 = CCortanaExperienceManager::OnPriorityUnboostRequested(v10, (struct CSingleViewShellExperience *)a1);
      }
      else if ( v11 == CStartExperienceManager::OnPriorityUnboostRequested )
      {
        v12 = CStartExperienceManager::OnPriorityUnboostRequested(v10, (struct CSingleViewShellExperience *)a1);
      }
      else
      {
        v12 = (*(__int64 (__fastcall **)(CCortanaExperienceManager *, __int64))(*(_QWORD *)v10 + 128LL))(v10, a1);
      }
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4EC,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v12);
        v13 = 1;
      }
      else
      {
        v13 = 0;
      }
      *(_BYTE *)(a1 + 164) = v13;
    }
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 168);
    if ( v4 )
      *(_DWORD *)(a1 + 168) = v4 - 1;
    if ( !*(_DWORD *)(a1 + 168) )
    {
      v5 = *(_TP_TIMER **)(a1 + 176);
      if ( v5 )
      {
        LastError = GetLastError();
        wil::details::DestroyThreadPoolTimer<0>::Destroy(v5);
        SetLastError(LastError);
      }
      *(_QWORD *)(a1 + 176) = 0LL;
      if ( *(_BYTE *)(a1 + 172) )
      {
        v15 = *(CCortanaExperienceManager **)(a1 + 88);
        v16 = *(__int64 (__fastcall **)(CStartExperienceManager *, struct CSingleViewShellExperience *))(*(_QWORD *)v15 + 128LL);
        if ( v16 == CCortanaExperienceManager::OnPriorityUnboostRequested )
        {
          v17 = CCortanaExperienceManager::OnPriorityUnboostRequested(v15, (struct CSingleViewShellExperience *)a1);
        }
        else if ( v16 == CStartExperienceManager::OnPriorityUnboostRequested )
        {
          v17 = CStartExperienceManager::OnPriorityUnboostRequested(v15, (struct CSingleViewShellExperience *)a1);
        }
        else
        {
          v17 = (*(__int64 (__fastcall **)(CCortanaExperienceManager *, __int64))(*(_QWORD *)v15 + 128LL))(v15, a1);
        }
        if ( v17 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x4E3,
            (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            (const char *)(unsigned int)v17);
          v18 = 1;
        }
        else
        {
          v18 = 0;
        }
        *(_BYTE *)(a1 + 172) = v18;
        CSingleViewShellExperience::UnboostDiskIo((CSingleViewShellExperience *)a1);
      }
    }
  }
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
  v7 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
  v8 = SingleViewExperienceLogging::Instance();
  v9 = *((_QWORD *)v8 + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    LODWORD(v8) = 0;
    if ( (*(_QWORD *)(v9 + 16) & 0x200000000000LL) != 0
      && (*(_QWORD *)(v9 + 24) & 0x200000000000LL) == *(_QWORD *)(v9 + 24) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v7);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, StringRawBuffer);
      v27 = 0;
      v30 = 0;
      v33 = 0;
      v36 = 0;
      v25 = &v21;
      v28 = a1 + 172;
      v31 = a1 + 168;
      v34 = a1 + 164;
      v21 = a2;
      v26 = 4;
      v29 = 1;
      v32 = 4;
      v35 = 1;
      LODWORD(v8) = TlgWrite(v19, &unk_18068A498, 0LL, 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (int)v8;
}
