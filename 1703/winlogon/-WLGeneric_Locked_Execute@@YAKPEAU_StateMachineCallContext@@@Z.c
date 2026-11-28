/*
 * XREFs of ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001E30
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140002158 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WluiDisplayLocked @ 0x1400021A8 (WluiDisplayLocked.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x14000227C (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAXPEAH@Z @ 0x140002398 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAXPEAH@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140002498 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008360 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400103A4 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140013EB0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiWaitForLockScreenDismiss @ 0x140014468 (WluiWaitForLockScreenDismiss.c)
 *     WluiReleaseContext @ 0x140016230 (WluiReleaseContext.c)
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 *     memcpy_0 @ 0x14002D8B6 (memcpy_0.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     WluiSecureDisplayLocked @ 0x140072090 (WluiSecureDisplayLocked.c)
 */

__int64 __fastcall WLGeneric_Locked_Execute(struct _StateMachineCallContext *a1)
{
  void *v1; // rbx
  unsigned int v2; // edi
  __int64 v3; // r14
  int v4; // r13d
  CSession *v5; // rcx
  int IsLogonFromUnlockEnabled; // ecx
  int v7; // r12d
  unsigned int v8; // r15d
  __int64 v9; // rcx
  __int64 v10; // r13
  __int64 v11; // rbx
  HANDLE ProcessHeap; // rax
  int v14; // [rsp+70h] [rbp+8h] BYREF
  int v15; // [rsp+78h] [rbp+10h]
  void *v16; // [rsp+80h] [rbp+18h] BYREF

  v1 = 0LL;
  v2 = 0;
  v3 = *((_QWORD *)a1 + 1);
  v4 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v3);
  v14 = v4;
  IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled(v5, (void *)v3);
  v7 = 0;
  v15 = 0;
  v8 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 16) + 256LL) )
    v8 = 4;
  if ( v4 )
    v8 |= 1u;
  if ( IsLogonFromUnlockEnabled )
    v8 |= 8u;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
  }
  WluiReleaseContext();
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v3);
  if ( g_fNeedLockIgnoreEvent )
  {
    WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
    byte_1400968B4 = 1;
  }
  if ( v4 || !(unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v3, 1) )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(v3 + 24) + 232LL);
    if ( *(_WORD *)(v10 + 88) )
    {
      v11 = *(unsigned __int16 *)(v10 + 88);
      ProcessHeap = GetProcessHeap();
      v1 = HeapAlloc(ProcessHeap, 8u, v11 + 2);
    }
    v16 = v1;
    if ( v1 )
    {
      memcpy_0(v1, *(const void **)(v10 + 96), *(unsigned __int16 *)(v10 + 88));
      *((_WORD *)v1 + ((unsigned __int64)*(unsigned __int16 *)(v10 + 88) >> 1)) = 0;
    }
    if ( (unsigned int)CSession::GetLockScreenDesktop(v9, v3, &v14) == 2 )
    {
      v2 = WluiDisplayLocked(
             *(_QWORD *)(*(_QWORD *)(v3 + 24) + 104LL),
             *(_QWORD *)(*(_QWORD *)(v3 + 24) + 88LL),
             v1,
             v8);
      if ( !v2 )
      {
        WlAccessibilitySwitchDesktop(v3, 2LL, 0LL, 0LL);
        LockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
        v4 = v14;
        if ( v14 && !byte_1400968B4 )
        {
          v15 = 1;
          WLEventWrite(&WLDiagEvt_Lock_Stop);
        }
        v2 = WluiWaitForLockScreenDismiss(0LL);
        UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
        WlAccessibilitySwitchDesktop(v3, 0LL, 0LL, 0LL);
        if ( !v4 || !v2 || v2 == 995 )
          goto LABEL_21;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_e35c1afae6f738d4042205c694e61578_Traceguids, v2);
        }
LABEL_39:
        v7 = 1;
LABEL_21:
        if ( v7 )
        {
          WlAccessibilitySwitchDesktop(v3, 0LL, 0LL, 0LL);
          v2 = WluiSecureDisplayLocked(
                 *(_QWORD *)(*(_QWORD *)(v3 + 24) + 104LL),
                 *(_QWORD *)(*(_QWORD *)(v3 + 24) + 88LL),
                 v1,
                 v8);
          if ( v4 && !byte_1400968B4 && !v15 )
            WLEventWrite(&WLDiagEvt_Lock_Stop);
          if ( !v2 )
            v2 = WluiWaitForLockScreenDismiss(0LL);
        }
        if ( v1 )
          UHHeapFree(&v16);
        goto LABEL_24;
      }
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_e35c1afae6f738d4042205c694e61578_Traceguids, v2);
      }
    }
    v4 = v14;
    goto LABEL_39;
  }
LABEL_24:
  if ( !v4 )
    return WlStateMachineSetSignal(0x24u, 0LL);
  return v2;
}
