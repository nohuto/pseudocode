/*
 * XREFs of ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x18052E070
 * Callers:
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x18052CCB4 (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_.c)
 *     ?_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@IPEAPEAG2@Z @ 0x18052E1F8 (-_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x18052E32C (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     SHRegAllocDataW @ 0x1800C8AF4 (SHRegAllocDataW.c)
 *     WPP_SF_Sd @ 0x18023A438 (WPP_SF_Sd.c)
 *     ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_N@Z @ 0x18052EAD4 (-_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITI.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_RemoveAppByAppId(
        __int64 a1,
        HKEY a2,
        unsigned int a3,
        const WCHAR *a4,
        LPVOID *a5)
{
  int v8; // ebx
  __int64 v9; // rcx
  unsigned __int16 v10; // dx
  int updated; // eax
  int v12; // r15d
  LSTATUS v13; // eax
  __int64 v14; // r9
  __int64 v15; // rcx

  if ( a5 )
  {
    v8 = SHRegAllocDataW(a2, a4, L"PackageFullName", 2u, a5, 0LL);
    if ( v8 < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      {
        v10 = 38;
LABEL_12:
        WPP_SF_Sd(*(_QWORD *)(v9 + 16), v10, (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids, a4);
        goto LABEL_23;
      }
      goto LABEL_23;
    }
  }
  updated = CLockScreenApplicationManagerBase::_UpdateWPNPlatform(a1, a3, a4, 0LL);
  v8 = updated;
  v12 = updated;
  if ( updated < 0 && updated != -2147024894 && updated != -2147023728 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
    {
      v10 = 37;
      goto LABEL_12;
    }
LABEL_23:
    if ( a5 )
    {
      CoTaskMemFree(*a5);
      *a5 = 0LL;
    }
    return (unsigned int)v8;
  }
  v13 = SHDeleteKeyW(a2, a4);
  v8 = v13;
  if ( v13 > 0 )
    v8 = (unsigned __int16)v13 | 0x80070000;
  if ( v8 < 0 )
  {
    if ( v8 != -2147024894 && v8 != -2147023728 && v12 >= 0 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
        WPP_SF_Sd(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x24u,
          (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
          a4);
      LOBYTE(v14) = 1;
      CLockScreenApplicationManagerBase::_UpdateWPNPlatform(v15, a3, a4, v14);
    }
    goto LABEL_23;
  }
  return (unsigned int)v8;
}
