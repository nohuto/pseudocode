/*
 * XREFs of ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x1400202FC
 * Callers:
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001F680 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140039414 (-WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140039520 (-WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140039830 (-WlAccessibilityOnWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140039A2C (-WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140039C28 (-WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x1400203E0 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x140020724 (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 */

__int64 __fastcall WlAccessibilityCreateSessionKeyWithPermissions(struct _WLSM_GLOBAL_CONTEXT *a1, HKEY *a2)
{
  __int64 v3; // rax
  unsigned __int32 v5; // edi
  HANDLE ProcessHeap; // rax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  LPCWSTR lpSubKey; // [rsp+70h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)a1 + 2);
  hKey = 0LL;
  lpSubKey = 0LL;
  v5 = WlAccessibilitypConstructSATKeyName(*(_DWORD *)(v3 + 88), (unsigned __int16 **)&lpSubKey);
  if ( !v5 )
  {
    v5 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0LL, 1u, 0xF003Fu, 0LL, &hKey, 0LL);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, (LPVOID)lpSubKey);
  }
  v7 = v5;
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, &WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids, v5);
    }
    return v5;
  }
  else
  {
    v8 = *((_QWORD *)a1 + 3);
    if ( v8 && (v7 = WlAccessibilitypAclKeyForUser(hKey, *(void **)(v8 + 152))) != 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 54LL, &WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids, v7);
      }
    }
    else
    {
      *a2 = hKey;
    }
    return v7;
  }
}
