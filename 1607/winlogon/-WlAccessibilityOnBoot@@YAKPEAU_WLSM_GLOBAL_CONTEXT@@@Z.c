/*
 * XREFs of ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001F2E8
 * Callers:
 *     WinMain @ 0x1400212E0 (WinMain.c)
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140028B20 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z @ 0x14003B410 (-WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x14003B744 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 */

__int64 __fastcall WlAccessibilityOnBoot(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  BYTE *v2; // rsi
  unsigned __int32 started; // eax
  unsigned int v4; // edi
  CMachine *v5; // rcx
  unsigned __int16 v6; // dx
  __int64 v7; // rdx
  unsigned int v8; // r8d
  void **phkResult; // [rsp+20h] [rbp-38h]
  BYTE *v11; // [rsp+30h] [rbp-28h] BYREF
  HKEY v12; // [rsp+38h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+68h] [rbp+10h] BYREF
  DWORD Type; // [rsp+70h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  hKey = 0LL;
  v12 = 0LL;
  cbData = 0;
  Type = 0;
  v2 = 0LL;
  v11 = 0LL;
  started = RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
              0,
              1u,
              &hKey);
  v4 = started;
  if ( started == 2 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_6;
    }
    v6 = 41;
LABEL_9:
    WPP_SF_(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids);
LABEL_10:
    v5 = WPP_GLOBAL_Control;
LABEL_6:
    v4 = 0;
    goto LABEL_49;
  }
  if ( started )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 42LL;
LABEL_19:
      WPP_SF_D(*((_QWORD *)v5 + 2), v7, &WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids, started);
LABEL_21:
      v5 = WPP_GLOBAL_Control;
    }
  }
  else
  {
    started = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &cbData);
    v4 = started;
    if ( started == 2 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_6;
      }
      v6 = 43;
      goto LABEL_9;
    }
    if ( started )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 44LL;
        goto LABEL_19;
      }
    }
    else
    {
      v2 = (BYTE *)WLAlloc(cbData);
      v11 = v2;
      if ( !v2 )
      {
        v4 = 14;
        goto LABEL_21;
      }
      started = RegQueryValueExW(hKey, L"Configuration", 0LL, &Type, v2, &cbData);
      v4 = started;
      if ( started )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v7 = 45LL;
          goto LABEL_19;
        }
      }
      else
      {
        started = WlAccessibilitypCreateSATKey(1, *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL), 0xF003Fu, &v12);
        v4 = started;
        if ( started )
        {
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v7 = 46LL;
            goto LABEL_19;
          }
        }
        else
        {
          started = RegSetValueExW(v12, L"Configuration", 0, Type, v2, cbData);
          v4 = started;
          if ( started )
          {
            v5 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v7 = 47LL;
              goto LABEL_19;
            }
          }
          else
          {
            started = WlAccessibilitypStartProcessInAtJob(a1, L"atbroker.exe", v8, 1, phkResult);
            v4 = started;
            if ( !started )
              goto LABEL_10;
            v5 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v7 = 48LL;
              goto LABEL_19;
            }
          }
        }
      }
    }
  }
LABEL_49:
  if ( v2 )
  {
    UHHeapFree(&v11);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v12 )
  {
    RegCloseKey(v12);
    v5 = WPP_GLOBAL_Control;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x40000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    WPP_SF_D(*((_QWORD *)v5 + 2), 49LL, &WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids, v4);
  return v4;
}
