/*
 * XREFs of ?IsLockScreenFull@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z @ 0x180491FD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x180494860 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x180494FC0 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::IsLockScreenFull(
        CLockScreenApplicationManagerBase *this,
        const wchar_t *pszAppId,
        int *pfFull)
{
  int v3; // ebx
  int v6; // edi
  int DoesNotExceedMaxNCBApps; // eax
  unsigned int v8; // edx
  int v9; // r8d
  wchar_t **v10; // r9
  __int64 v11; // r10
  int v12; // eax
  unsigned int cRegisteredAppIds; // [rsp+70h] [rbp+18h] BYREF
  wchar_t **rgpszRegisteredAppIds; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v6 = 0;
  DoesNotExceedMaxNCBApps = CLockScreenApplicationManagerBase::_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps(
                              this,
                              pszAppId,
                              0xFFFFFFFF,
                              LSAC_BADGE,
                              0LL,
                              (bool *)&cRegisteredAppIds);
  *pfFull = DoesNotExceedMaxNCBApps < 0;
  if ( DoesNotExceedMaxNCBApps >= 0 )
  {
    v6 = this->GetRegisteredApps(this, LSAC_BADGE, 0LL, 0, &rgpszRegisteredAppIds, 0LL, &cRegisteredAppIds);
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids, v6);
    }
    else
    {
      v8 = cRegisteredAppIds;
      v9 = 0;
      if ( cRegisteredAppIds )
      {
        v10 = rgpszRegisteredAppIds;
        v11 = cRegisteredAppIds;
        do
        {
          v12 = v9 + 1;
          if ( *v10++ == 0LL )
            v12 = v9;
          v9 = v12;
          --v11;
        }
        while ( v11 );
      }
      LOBYTE(v3) = v9 == 7;
      *pfFull = v3;
      FreeRegisteredAppsList(&rgpszRegisteredAppIds, v8);
    }
  }
  return (unsigned int)v6;
}
