/*
 * XREFs of ?WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140039C28
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140039D34 (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x1400202FC (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x14003B744 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 */

__int64 __fastcall WlAccessibilityOnWinU(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // r8d
  int started; // eax
  CMachine *v7; // rcx
  void **v9; // [rsp+20h] [rbp-18h]
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  hKey = 0LL;
  v4 = WlAccessibilityCreateSessionKeyWithPermissions(a1, &hKey);
  if ( v4 )
    goto LABEL_8;
  started = WlAccessibilitypStartProcessInAtJob(a1, L"utilman.exe /debug", v5, a2, v9);
  v4 = started;
  if ( !started )
  {
    v4 = 0;
    goto LABEL_8;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x50u,
      (__int64)&WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids,
      started);
LABEL_8:
    v7 = WPP_GLOBAL_Control;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x40000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
    WPP_SF_D(*((_QWORD *)v7 + 2), 0x51u, (__int64)&WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids, v4);
  return v4;
}
