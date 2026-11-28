/*
 * XREFs of ?WLGeneric_AccessNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14004B100
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140035D28 (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

void __fastcall WLGeneric_AccessNotify_Enter(struct _StateMachineCallContext *a1)
{
  CMachine *v2; // rcx
  int v3; // r9d
  unsigned __int16 v4; // dx
  int v5; // edx
  int started; // eax

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x31u, (__int64)&WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v3 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 16LL) + 144LL);
  if ( v3 == 2 )
  {
    v5 = 0;
  }
  else
  {
    if ( v3 )
    {
      if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 3u )
      {
        v4 = 51;
LABEL_18:
        WPP_SF_D(*((_QWORD *)v2 + 2), v4, (__int64)&WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids, v3);
        return;
      }
      return;
    }
    v5 = 1;
  }
  started = WlAccessibilityStartShortcutTool(*((struct _WLSM_GLOBAL_CONTEXT **)a1 + 1), v5);
  if ( started )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v4 = 50;
      v3 = started;
      goto LABEL_18;
    }
  }
}
