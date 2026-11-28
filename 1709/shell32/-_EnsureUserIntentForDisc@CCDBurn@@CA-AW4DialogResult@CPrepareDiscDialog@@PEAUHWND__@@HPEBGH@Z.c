/*
 * XREFs of ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1801B1240
 * Callers:
 *     ?CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z @ 0x1801A9FBC (-CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z.c)
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x1801B0238 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1800EEC58 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x1801A9574 (--$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z.c)
 *     ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z @ 0x1801AA468 (-CDBurn_IsLiveFS@@YAXPEBGPEAH@Z.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x1801B2274 (-_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x1801B73D4 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     ?_UserChoseMastered@CCDBurn@@CAHPEBG@Z @ 0x1801B8554 (-_UserChoseMastered@CCDBurn@@CAHPEBG@Z.c)
 *     WPP_SF_ @ 0x1801B9678 (WPP_SF_.c)
 *     WPP_SF_dD @ 0x1801B9BA8 (WPP_SF_dD_ea_1801B9BA8.c)
 *     WPP_SF_s @ 0x1801B9CB8 (WPP_SF_s_ea_1801B9CB8.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x1803AD1D0 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 *     ?IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z @ 0x1803AE23C (-IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z.c)
 *     ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x1803AEB04 (-_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x1803AEBB0 (-_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 */

__int64 __fastcall CCDBurn::_EnsureUserIntentForDisc(HWND a1, __int64 a2, const unsigned __int16 *a3, int a4)
{
  unsigned int v6; // esi
  unsigned int v8; // edi
  CPublishedItemsService *v9; // rcx
  __int64 v10; // rdx
  int v11; // r9d
  unsigned int v12; // r14d
  GUID *v13; // rbx
  __int64 v14; // r8
  const char *v15; // r9
  GUID *v17; // [rsp+30h] [rbp-30h] BYREF
  int v18; // [rsp+38h] [rbp-28h] BYREF
  DWORD pcbData; // [rsp+3Ch] [rbp-24h] BYREF
  int v20; // [rsp+40h] [rbp-20h] BYREF
  WCHAR pszRoot[2]; // [rsp+48h] [rbp-18h] BYREF

  v6 = a2;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_dD(*((_QWORD *)WPP_GLOBAL_Control + 2), a2, a3, (unsigned int)a2, a4);
  }
  v8 = 1;
  if ( (unsigned int)IsValidMediaPresent(0LL, v6, a4 == 0, 0) != 2 )
    goto LABEL_19;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_59e71d0f9f7536703974581770c5b30f_Traceguids);
  }
  if ( (unsigned int)CCDBurn::_StagingAreaHasFiles(a3) )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
    {
      return 3;
    }
    v10 = 23LL;
LABEL_50:
    WPP_SF_(*((_QWORD *)v9 + 2), v10, &WPP_59e71d0f9f7536703974581770c5b30f_Traceguids);
    return 3;
  }
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_59e71d0f9f7536703974581770c5b30f_Traceguids);
  }
  if ( a1 || (v11 = 0, !a4) )
    v11 = 1;
  if ( (unsigned int)IsValidMediaPresent(a1, v6, a4 == 0, v11) == 1 )
  {
LABEL_19:
    v20 = 0;
    pcbData = 4;
    if ( CCDBurn::_GetCachedMediaInfo(a3, L"Set", &v20, 4u) )
    {
      PathBuildRootW(pszRoot, v6);
      if ( pszRoot[0] )
      {
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_59e71d0f9f7536703974581770c5b30f_Traceguids);
        }
        CDBurn_OnMediaChange(1, pszRoot);
      }
    }
    CDBurn_IsLiveFS(a3, (int *)pszRoot);
    if ( *(_DWORD *)pszRoot )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_59e71d0f9f7536703974581770c5b30f_Traceguids);
      }
      return 2;
    }
    else
    {
      v18 = 1;
      CCDBurn::_GetCachedMediaInfo(a3, L"Blank Disc", &v18, 4u);
      if ( !v18 || (unsigned int)CCDBurn::_UserChoseMastered(a3) || !a1 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
        {
          return 3;
        }
        v10 = 28LL;
        goto LABEL_50;
      }
      *(_DWORD *)pszRoot = 0;
      pcbData = 4;
      v12 = 0;
      if ( !SHGetValueW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
              L"DefaultToMastered",
              0LL,
              pszRoot,
              &pcbData) )
        v12 = *(_DWORD *)pszRoot;
      v13 = (GUID *)DirectUI::HAllocAndZero((DirectUI *)0x28);
      if ( v13 )
      {
        *(_QWORD *)v13->Data4 = 1LL;
        *(_QWORD *)&v13->Data1 = &CSuppressAutoplay::`vftable';
        v13[2].Data1 = 0;
        v13[1] = GUID_NULL;
      }
      else
      {
        v13 = 0LL;
      }
      v17 = v13;
      if ( v13 )
      {
        *(_DWORD *)&v13->Data4[4] = v6;
        v13[1] = CLSID_PrepareDiscCancelAutoPlay;
        CSuppressAutoplay::_RegisterAutoplayCanceller((CSuppressAutoplay *)v13);
      }
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v15 = "mastered";
        if ( !v12 )
          v15 = "LiveFS";
        WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, v14, v15);
      }
      v8 = CUdfFormatter::ShowPrepareDiscDialog(a1, v6, v12);
      if ( v13 )
      {
        CSuppressAutoplay::_UnregisterAutoplayCanceller((CSuppressAutoplay *)v13);
        SafeRelease<CSuppressAutoplay>((CSuppressAutoplay **)&v17);
      }
    }
  }
  return v8;
}
