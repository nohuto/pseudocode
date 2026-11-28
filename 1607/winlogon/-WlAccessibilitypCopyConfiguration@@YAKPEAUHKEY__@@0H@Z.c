/*
 * XREFs of ?WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0H@Z @ 0x14003AD1C
 * Callers:
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001F680 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140028B20 (-WLAlloc@@YAPEAX_K@Z.c)
 */

__int64 __fastcall WlAccessibilitypCopyConfiguration(HKEY hKey, HKEY a2, int a3)
{
  void *lpData; // rdi
  const WCHAR *v7; // rsi
  const WCHAR *v8; // rdx
  unsigned __int32 v9; // ebx
  CMachine *v10; // rcx
  unsigned __int16 v11; // dx
  const WCHAR *v12; // rdx
  DWORD Type; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v15; // [rsp+38h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+78h] [rbp+20h] BYREF

  lpData = 0LL;
  v15 = 0LL;
  cbData = 0;
  Type = 0;
  v7 = L"SettingConfiguration";
  v8 = L"SettingConfiguration";
  if ( !a3 )
    v8 = L"Configuration";
  v9 = RegQueryValueExW(a2, v8, 0LL, 0LL, 0LL, &cbData);
  if ( v9 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 13;
LABEL_8:
      WPP_SF_D(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids, v9);
    }
  }
  else
  {
    lpData = WLAlloc(cbData);
    v15 = lpData;
    if ( lpData )
    {
      v12 = L"SettingConfiguration";
      if ( !a3 )
        v12 = L"Configuration";
      v9 = RegQueryValueExW(a2, v12, 0LL, &Type, (LPBYTE)lpData, &cbData);
      if ( v9 )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v11 = 14;
          goto LABEL_8;
        }
      }
      else
      {
        if ( !a3 )
          v7 = L"Configuration";
        v9 = RegSetValueExW(hKey, v7, 0, Type, (const BYTE *)lpData, cbData);
        if ( v9 )
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v11 = 15;
            goto LABEL_8;
          }
        }
        else
        {
          v9 = 0;
        }
      }
    }
    else
    {
      v9 = 14;
    }
  }
  if ( lpData )
    UHHeapFree(&v15);
  return v9;
}
