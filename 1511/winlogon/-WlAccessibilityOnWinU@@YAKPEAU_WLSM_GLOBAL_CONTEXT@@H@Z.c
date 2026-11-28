/*
 * XREFs of ?WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140036C28
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140036DCC (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x140037B10 (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z.c)
 *     ?WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z @ 0x1400380D0 (-WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x14003816C (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

__int64 __fastcall WlAccessibilityOnWinU(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  unsigned int started; // eax
  unsigned int v5; // r8d
  unsigned int v6; // edi
  CMachine *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  void **v11; // [rsp+20h] [rbp-18h]
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  hKey = 0LL;
  started = WlAccessibilitypCreateSATKey(1, *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL), 0xF003Fu, &hKey);
  v6 = started;
  if ( started )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 62LL;
LABEL_6:
      WPP_SF_D(*((_QWORD *)v7 + 2), v8, &WPP_a8b48cc093ba5e0b8be04eddb6901608_Traceguids, started);
LABEL_19:
      v7 = WPP_GLOBAL_Control;
    }
  }
  else
  {
    v9 = *((_QWORD *)a1 + 3);
    if ( v9 && (started = WlAccessibilitypAclKeyForUser(hKey, *(void **)(v9 + 152)), (v6 = started) != 0) )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 63LL;
        goto LABEL_6;
      }
    }
    else
    {
      started = WlAccessibilitypStartProcessInAtJob(a1, L"utilman.exe /debug", v5, a2, v11);
      v6 = started;
      if ( !started )
      {
        v6 = 0;
        goto LABEL_19;
      }
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 64LL;
        goto LABEL_6;
      }
    }
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x40000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
    WPP_SF_D(*((_QWORD *)v7 + 2), 65LL, &WPP_a8b48cc093ba5e0b8be04eddb6901608_Traceguids, v6);
  return v6;
}
