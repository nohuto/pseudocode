/*
 * XREFs of ?WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140036990
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140036DCC (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400183C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x140037B10 (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z.c)
 *     ?WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z @ 0x1400380D0 (-WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x14003816C (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

__int64 __fastcall WlAccessibilityOnWinPlus(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  BOOL v4; // ebx
  HANDLE MutexW; // rdi
  unsigned int started; // eax
  unsigned int v7; // edi
  CMachine *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned int v11; // r8d
  void **v13; // [rsp+20h] [rbp-C8h]
  HKEY hKey; // [rsp+30h] [rbp-B8h] BYREF
  BOOL v15; // [rsp+38h] [rbp-B0h]
  unsigned __int16 v16[64]; // [rsp+40h] [rbp-A8h] BYREF

  hKey = 0LL;
  v4 = 0;
  v15 = 0;
  MutexW = CreateMutexW(0LL, 1, L"MSScreenMagnifierAlreadyExistsMutex");
  if ( MutexW )
  {
    v4 = GetLastError() == 183;
    v15 = v4;
    CloseHandle(MutexW);
  }
  if ( v4 )
    goto LABEL_27;
  started = WlAccessibilitypCreateSATKey(1, *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL), 0xF003Fu, &hKey);
  v7 = started;
  if ( started )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 80LL;
LABEL_9:
      WPP_SF_D(*((_QWORD *)v8 + 2), v9, &WPP_a8b48cc093ba5e0b8be04eddb6901608_Traceguids, started);
LABEL_28:
      v8 = WPP_GLOBAL_Control;
      goto LABEL_29;
    }
    goto LABEL_29;
  }
  v10 = *((_QWORD *)a1 + 3);
  if ( !v10 || (started = WlAccessibilitypAclKeyForUser(hKey, *(void **)(v10 + 152)), (v7 = started) == 0) )
  {
    if ( (int)StringCchPrintfW(v16, 64LL, L"%s %s", L"atbroker.exe", L"/start magnifierpane") < 0 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 82LL, &WPP_a8b48cc093ba5e0b8be04eddb6901608_Traceguids);
        v8 = WPP_GLOBAL_Control;
      }
      v7 = 87;
      goto LABEL_29;
    }
    started = WlAccessibilitypStartProcessInAtJob(a1, v16, v11, a2, v13);
    v7 = started;
    if ( started )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v9 = 83LL;
        goto LABEL_9;
      }
      goto LABEL_29;
    }
LABEL_27:
    v7 = 0;
    goto LABEL_28;
  }
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v9 = 81LL;
    goto LABEL_9;
  }
LABEL_29:
  if ( hKey )
  {
    RegCloseKey(hKey);
    v8 = WPP_GLOBAL_Control;
  }
  if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x40000) != 0 && *((_BYTE *)v8 + 25) >= 4u )
    WPP_SF_D(*((_QWORD *)v8 + 2), 84LL, &WPP_a8b48cc093ba5e0b8be04eddb6901608_Traceguids, v7);
  return v7;
}
