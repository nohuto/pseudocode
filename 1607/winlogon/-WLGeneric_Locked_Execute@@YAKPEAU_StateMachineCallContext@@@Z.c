/*
 * XREFs of ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003E30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x1400038DC (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAXPEAH@Z @ 0x140003A00 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAXPEAH@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140003A6C (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WluiDisplayLocked @ 0x14000413C (WluiDisplayLocked.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x140007B28 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     WluiWaitForLockScreenDismiss @ 0x14000C398 (WluiWaitForLockScreenDismiss.c)
 *     WluiReleaseContext @ 0x14000E0B0 (WluiReleaseContext.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001DA60 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001E004 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140023080 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140028B20 (-WLAlloc@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x14002E532 (memcpy_0.c)
 *     WluiSecureDisplayLocked @ 0x14006C91C (WluiSecureDisplayLocked.c)
 */

__int64 __fastcall WLGeneric_Locked_Execute(struct _StateMachineCallContext *a1)
{
  void *v1; // r14
  unsigned int v2; // ebx
  __int64 v3; // rsi
  int v4; // r15d
  CSession *v5; // rcx
  int IsLogonFromUnlockEnabled; // ecx
  int v7; // r13d
  unsigned int v8; // r12d
  CMachine *v9; // rcx
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rcx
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
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
  }
  WluiReleaseContext();
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v3);
  if ( g_fNeedLockIgnoreEvent )
  {
    WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
    byte_14008F770 = 1;
  }
  if ( v4 || !(unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v3) )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(v3 + 24) + 224LL);
    if ( *(_WORD *)(v10 + 88) )
      v1 = WLAlloc(*(unsigned __int16 *)(v10 + 88) + 2LL);
    v16 = v1;
    if ( v1 )
    {
      memcpy_0(v1, *(const void **)(v10 + 96), *(unsigned __int16 *)(v10 + 88));
      *((_WORD *)v1 + ((unsigned __int64)*(unsigned __int16 *)(v10 + 88) >> 1)) = 0;
    }
    if ( (unsigned int)CSession::GetLockScreenDesktop(v9, (struct _WLSM_GLOBAL_CONTEXT *)v3, &v14) == 2 )
    {
      v2 = WluiDisplayLocked(
             *(_QWORD *)(*(_QWORD *)(v3 + 24) + 104LL),
             *(_QWORD *)(*(_QWORD *)(v3 + 24) + 88LL),
             v1,
             v8);
      if ( !v2 )
      {
        WlAccessibilitySwitchDesktop(v3, 2LL, 0, 0);
        LockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
        v4 = v14;
        if ( v14 && !byte_14008F770 )
        {
          v15 = 1;
          WLEventWrite(&WLDiagEvt_Lock_Stop);
        }
        v2 = WluiWaitForLockScreenDismiss(v11);
        UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 96LL));
        WlAccessibilitySwitchDesktop(v3, 0LL, 0, 0);
        if ( !v4 || !v2 || v2 == 995 )
          goto LABEL_37;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids, v2);
        }
LABEL_36:
        v7 = 1;
LABEL_37:
        if ( v7 )
        {
          WlAccessibilitySwitchDesktop(v3, 0LL, 0, 0);
          v2 = WluiSecureDisplayLocked(
                 *(_QWORD *)(*(_QWORD *)(v3 + 24) + 104LL),
                 *(_QWORD *)(*(_QWORD *)(v3 + 24) + 88LL),
                 v1,
                 v8);
          if ( v4 && !byte_14008F770 && !v15 )
            WLEventWrite(&WLDiagEvt_Lock_Stop);
          if ( !v2 )
            v2 = WluiWaitForLockScreenDismiss(v12);
        }
        if ( v1 )
          UHHeapFree(&v16);
        goto LABEL_46;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids, v2);
      }
    }
    v4 = v14;
    goto LABEL_36;
  }
LABEL_46:
  if ( !v4 )
    return WlStateMachineSetSignal(0x23u, 0LL);
  return v2;
}
