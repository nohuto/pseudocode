/*
 * XREFs of ?WLGeneric_AccessNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140064BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14003A3F8 (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

void __fastcall WLGeneric_AccessNotify_Enter(struct _StateMachineCallContext *a1)
{
  CSession *v2; // rcx
  int v3; // r9d
  unsigned __int16 v4; // dx
  int started; // eax

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Fu, (__int64)&WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v3 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 16LL) + 144LL);
  if ( (v3 & 0xFFFFFFFD) != 0 )
  {
    if ( v2 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 3u )
    {
      v4 = 49;
LABEL_15:
      WPP_SF_D(*((_QWORD *)v2 + 2), v4, (__int64)&WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids, v3);
    }
  }
  else
  {
    started = WlAccessibilityStartShortcutTool(*((struct _WLSM_GLOBAL_CONTEXT **)a1 + 1), v3 == 0);
    if ( started )
    {
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        v4 = 48;
        v3 = started;
        goto LABEL_15;
      }
    }
  }
}
