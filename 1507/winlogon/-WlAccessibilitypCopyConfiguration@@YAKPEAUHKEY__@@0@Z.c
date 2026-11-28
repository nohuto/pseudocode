/*
 * XREFs of ?WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0@Z @ 0x140036E80
 * Callers:
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001A5A0 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000B854 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 __fastcall WlAccessibilitypCopyConfiguration(HKEY hKey, HKEY a2)
{
  void *lpData; // rdi
  unsigned __int32 v5; // ebx
  CMachine *v6; // rcx
  __int64 v7; // rdx
  LPVOID v9; // [rsp+30h] [rbp-28h] BYREF
  DWORD cbData; // [rsp+70h] [rbp+18h] BYREF
  DWORD Type; // [rsp+78h] [rbp+20h] BYREF

  lpData = 0LL;
  v9 = 0LL;
  cbData = 0;
  Type = 0;
  v5 = RegQueryValueExW(a2, L"Configuration", 0LL, 0LL, 0LL, &cbData);
  if ( v5 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 13LL;
LABEL_6:
      WPP_SF_D(*((_QWORD *)v6 + 2), v7, &WPP_e83fed0b39c0ffb5a75383f3990372c5_Traceguids, v5);
    }
  }
  else
  {
    lpData = WLAlloc(cbData);
    v9 = lpData;
    if ( lpData )
    {
      v5 = RegQueryValueExW(a2, L"Configuration", 0LL, &Type, (LPBYTE)lpData, &cbData);
      if ( v5 )
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v7 = 14LL;
          goto LABEL_6;
        }
      }
      else
      {
        v5 = RegSetValueExW(hKey, L"Configuration", 0, Type, (const BYTE *)lpData, cbData);
        if ( v5 )
        {
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v7 = 15LL;
            goto LABEL_6;
          }
        }
        else
        {
          v5 = 0;
        }
      }
    }
    else
    {
      v5 = 14;
    }
  }
  if ( lpData )
    UHHeapFree(&v9);
  return v5;
}
