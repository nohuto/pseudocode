/*
 * XREFs of ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x1804C9184
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1804CA728 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BA334 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x1800FF09E (CoTaskMemFree_0.c)
 *     WPP_SF_dd @ 0x1804A2F94 (WPP_SF_dd_ea_1804A2F94.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x1804C9464 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1804CA480 (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 *     WPP_SF_SSd @ 0x1804CB5B4 (WPP_SF_SSd.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_AddAppAtFirstAvailableOrder(
        CLockScreenApplicationManagerBase *this,
        HKEY hKey,
        _SECURITY_ATTRIBUTES *pSA,
        LOCK_SCREEN_APPLICATION_CAPABILITIES type,
        wchar_t *pszAppId,
        wchar_t *pszParentAppId,
        bool fNCBEnabled)
{
  _SECURITY_ATTRIBUTES *v8; // r14
  unsigned int v10; // edi
  int v11; // ebx
  LSTATUS v12; // eax
  _BYTE *v13; // r15
  signed int v14; // r14d
  LSTATUS v15; // eax
  CLockScreenApplicationManagerBase *v16; // rcx
  unsigned __int64 v17; // rcx
  __int64 v18; // r10
  const wchar_t *v19; // rax
  unsigned int dwAppOrder; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE *cchAppId; // [rsp+68h] [rbp-98h] BYREF
  unsigned int cApps; // [rsp+70h] [rbp-90h] BYREF
  _SECURITY_ATTRIBUTES *v24; // [rsp+78h] [rbp-88h]
  wchar_t *v25; // [rsp+80h] [rbp-80h]
  WCHAR szAppId[264]; // [rsp+90h] [rbp-70h] BYREF

  v8 = pSA;
  v24 = pSA;
  v25 = pszParentAppId;
  if ( type == LSAC_TILE )
  {
    v10 = 1;
  }
  else if ( type == LSAC_BADGE )
  {
    v10 = 7;
  }
  else
  {
    v10 = type == LSAC_ALARM;
  }
  cchAppId = 0LL;
  if ( is_mul_ok(v10, 1uLL) )
  {
    v11 = CTCoAllocPolicy::Alloc((void *)v10, 1, v10, (void **)&cchAppId);
    if ( v11 >= 0 )
    {
      v12 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cApps, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      v11 = v12;
      if ( v12 > 0 )
        v11 = (unsigned __int16)v12 | 0x80070000;
      v13 = cchAppId;
      if ( v11 < 0 )
        goto LABEL_36;
      if ( cApps )
      {
        v14 = cApps - 1;
        do
        {
          if ( v14 < 0 )
            break;
          LODWORD(cchAppId) = 260;
          v15 = SHEnumKeyExW(hKey, v14, szAppId, (LPDWORD)&cchAppId);
          v11 = v15;
          if ( v15 > 0 )
            v11 = (unsigned __int16)v15 | 0x80070000;
          if ( v11 < 0 )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              WPP_SF_dd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x2Au,
                WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
                v14,
                v11);
          }
          else if ( SHRegGetDWORD(hKey, szAppId, L"UiOrder", &dwAppOrder) < 0 || dwAppOrder >= v10 )
          {
            CLockScreenApplicationManagerBase::_RemoveAppByAppId(v16, hKey, type, szAppId, 0LL);
          }
          else
          {
            v13[dwAppOrder] = 1;
          }
          --v14;
        }
        while ( v11 >= 0 );
        v8 = v24;
      }
      if ( v11 < 0 )
      {
LABEL_36:
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          if ( type == LSAC_TILE )
          {
            v19 = L"Tile";
          }
          else if ( type == LSAC_BADGE )
          {
            v19 = L"Badge";
          }
          else
          {
            v19 = L"Alarm";
            if ( type != LSAC_ALARM )
              v19 = L"Unknown";
          }
          WPP_SF_SSd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x2Bu,
            WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
            pszAppId,
            v19,
            v11);
        }
      }
      else
      {
        v17 = v10;
        v18 = 0LL;
        do
        {
          if ( (unsigned int)v18 >= v10 )
            break;
          if ( !v13[v18] )
            v17 = (unsigned int)v18;
          v18 = (unsigned int)(v18 + 1);
        }
        while ( (_DWORD)v17 == v10 );
        if ( (unsigned int)v17 < v10 )
          v11 = CLockScreenApplicationManagerBase::_AddAppAtOrder(
                  (CLockScreenApplicationManagerBase *)v17,
                  hKey,
                  v8,
                  type,
                  pszAppId,
                  v25,
                  v17,
                  fNCBEnabled,
                  0LL);
      }
      CoTaskMemFree_0(v13);
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v11;
}
