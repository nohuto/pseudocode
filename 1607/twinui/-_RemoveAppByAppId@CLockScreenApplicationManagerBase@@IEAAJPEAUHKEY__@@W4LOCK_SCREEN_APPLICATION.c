/*
 * XREFs of ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180594A8C
 * Callers:
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x18059376C (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_.c)
 *     ?_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@IPEAPEAG2@Z @ 0x180594C10 (-_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180594D44 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x1801CE102 (CoTaskMemFree_0.c)
 *     WPP_SF_Sd @ 0x1802A9290 (WPP_SF_Sd_ea_1802A9290.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1802D43B8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_N@Z @ 0x1805954B8 (-_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITI.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_RemoveAppByAppId(
        __int64 a1,
        HKEY a2,
        unsigned int a3,
        const WCHAR *a4,
        void **a5)
{
  int v8; // ebx
  _QWORD *v9; // rcx
  USHORT v10; // dx
  int updated; // eax
  int v12; // r15d
  LSTATUS v13; // eax
  __int64 v14; // r9
  PVOID v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-28h]

  if ( a5 )
  {
    v8 = SHRegAllocData(a2, a4, (const WCHAR *)L"PackageFullName", 2u, a5);
    if ( v8 < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        v10 = 38;
LABEL_12:
        LODWORD(v17) = v8;
        WPP_SF_Sd(v9[2], v10, &WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids, (const wchar_t *)a4, v17);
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
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v10 = 37;
      goto LABEL_12;
    }
LABEL_23:
    if ( a5 )
    {
      CoTaskMemFree_0(*a5);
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
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        LODWORD(v17) = v8;
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x24u,
          &WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
          (const wchar_t *)a4,
          v17);
      }
      LOBYTE(v14) = 1;
      CLockScreenApplicationManagerBase::_UpdateWPNPlatform(v15, a3, a4, v14);
    }
    goto LABEL_23;
  }
  return (unsigned int)v8;
}
