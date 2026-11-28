/*
 * XREFs of ?WlAccessibilityOnWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400366F4
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140036DCC (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x140004054 (_TlgKeywordOn.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400183C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x140037B10 (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z.c)
 *     ?WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z @ 0x1400380D0 (-WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x14003816C (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     _TlgWrite @ 0x140038700 (_TlgWrite.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

__int64 __fastcall WlAccessibilityOnWinEnter(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  const struct _TlgProvider_t *v4; // rcx
  unsigned int started; // eax
  unsigned int v6; // edi
  CMachine *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  unsigned int v10; // r8d
  void **cData; // [rsp+20h] [rbp-D8h]
  HKEY hKey; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE pData[40]; // [rsp+38h] [rbp-C0h] BYREF
  unsigned __int16 v15[64]; // [rsp+60h] [rbp-98h] BYREF

  hKey = 0LL;
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    TlgWrite(v4, &unk_140065761, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  started = WlAccessibilitypCreateSATKey(1, *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL), 0xF003Fu, &hKey);
  v6 = started;
  if ( started )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 75LL;
LABEL_9:
      WPP_SF_D(*((_QWORD *)v7 + 2), v8, &WPP_a8b48cc093ba5e0b8be04eddb6901608_Traceguids, started);
LABEL_28:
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
        v8 = 76LL;
        goto LABEL_9;
      }
    }
    else if ( (int)StringCchPrintfW(
                     v15,
                     64LL,
                     L"%s %s %s",
                     L"atbroker.exe",
                     L"/start narrator",
                     L"/hardwarebuttonlaunch") >= 0 )
    {
      started = WlAccessibilitypStartProcessInAtJob(a1, v15, v10, a2, cData);
      v6 = started;
      if ( !started )
      {
        v6 = 0;
        goto LABEL_28;
      }
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 78LL;
        goto LABEL_9;
      }
    }
    else
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 77LL, &WPP_a8b48cc093ba5e0b8be04eddb6901608_Traceguids);
        v7 = WPP_GLOBAL_Control;
      }
      v6 = 87;
    }
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x40000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
    WPP_SF_D(*((_QWORD *)v7 + 2), 79LL, &WPP_a8b48cc093ba5e0b8be04eddb6901608_Traceguids, v6);
  return v6;
}
