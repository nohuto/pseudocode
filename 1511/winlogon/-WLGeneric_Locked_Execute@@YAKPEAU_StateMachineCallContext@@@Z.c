/*
 * XREFs of ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400031A0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140003400 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x1400035FC (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAXPEAH@Z @ 0x140003710 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAXPEAH@Z.c)
 *     WluiWaitForUnlock @ 0x140003924 (WluiWaitForUnlock.c)
 *     WluiDisplayLocked @ 0x1400039A0 (WluiDisplayLocked.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x140005C70 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000A930 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000D0D8 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiReleaseContext @ 0x14001A34C (WluiReleaseContext.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001D7D0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     UHHeapFree @ 0x1400273B0 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400273E0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x14002C2A2 (memcpy_0.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     WluiSecureDisplayLocked @ 0x14005A93C (WluiSecureDisplayLocked.c)
 */

__int64 __fastcall WLGeneric_Locked_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // edi
  __int64 v2; // rsi
  int v3; // r15d
  CSession *v4; // rcx
  int IsLogonFromUnlockEnabled; // ecx
  unsigned int v6; // r14d
  __int64 v7; // rcx
  __int64 v8; // rdi
  void *v9; // rbx
  int LockScreenDesktop; // eax
  __int64 v11; // r9
  void *v12; // r8
  bool v13; // zf
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned int v21; // [rsp+20h] [rbp-38h]
  int v22; // [rsp+60h] [rbp+8h] BYREF
  void *v23; // [rsp+68h] [rbp+10h] BYREF

  v1 = 0;
  v2 = *((_QWORD *)a1 + 1);
  v3 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2);
  v22 = v3;
  IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled(v4, (void *)v2);
  v6 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 264LL) )
    v6 = 4;
  if ( v3 )
    v6 |= 1u;
  if ( IsLogonFromUnlockEnabled )
    v6 |= 8u;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
  }
  WluiReleaseContext();
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v2);
  if ( g_fNeedLockIgnoreEvent )
  {
    WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
    byte_1400794D0 = 1;
  }
  if ( v3 || !(unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2) )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(v2 + 24) + 224LL);
    if ( *(_WORD *)(v8 + 88) )
      v9 = WLAlloc(*(unsigned __int16 *)(v8 + 88) + 2LL);
    else
      v9 = 0LL;
    v23 = v9;
    if ( v9 )
    {
      memcpy_0(v9, *(const void **)(v8 + 96), *(unsigned __int16 *)(v8 + 88));
      *((_WORD *)v9 + ((unsigned __int64)*(unsigned __int16 *)(v8 + 88) >> 1)) = 0;
    }
    LockScreenDesktop = CSession::GetLockScreenDesktop(v7, v2, &v22);
    v11 = v6;
    v12 = v9;
    v13 = LockScreenDesktop == 2;
    v14 = *(_QWORD *)(v2 + 24);
    v15 = *(_QWORD *)(v14 + 88);
    v16 = *(_QWORD *)(v14 + 104);
    if ( v13 )
    {
      v17 = WluiDisplayLocked(v16, v15, v9, v6);
      v21 = v17;
      if ( !v17 )
      {
        WlAccessibilitySwitchDesktop(v2, 2LL, 0LL);
        LockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
        v1 = WluiWaitForUnlock(v18);
        UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
        WlAccessibilitySwitchDesktop(v2, 0LL, 0LL);
        goto LABEL_29;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids, v17);
      }
      WlAccessibilitySwitchDesktop(v2, 0LL, 0LL);
      v19 = *(_QWORD *)(v2 + 24);
      v11 = v6;
      v12 = v9;
      v15 = *(_QWORD *)(v19 + 88);
      v16 = *(_QWORD *)(v19 + 104);
    }
    v1 = WluiSecureDisplayLocked(v16, v15, v12, v11, v21);
LABEL_29:
    if ( v9 )
      UHHeapFree(&v23);
  }
  if ( !byte_1400794D0 )
    WLEventWrite(&WLDiagEvt_Lock_Stop);
  if ( !v3 )
    return WlStateMachineSetSignal(0x23u, 0LL);
  return v1;
}
