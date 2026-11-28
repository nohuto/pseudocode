/*
 * XREFs of ?WriteCreativeToRegistry@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBULOCK_SCREEN_CREATIVE@@@Z @ 0x180163CC0
 * Callers:
 *     ?SetLockScreenCreativeHelper@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJAEBULOCK_SCREEN_CREATIVE@@@Z @ 0x180163280 (-SetLockScreenCreativeHelper@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJAEBULOCK_SCRE.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHRegSetDWORDW @ 0x1802167C4 (SHRegSetDWORDW.c)
 *     SHRegSetStringW @ 0x180216800 (SHRegSetStringW.c)
 */

__int64 __fastcall CreativeFramework::LockScreenCreativeConfigHelpers::WriteCreativeToRegistry(
        CreativeFramework::LockScreenCreativeConfigHelpers *this,
        const struct LOCK_SCREEN_CREATIVE *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  const WCHAR *v7; // rbx
  const WCHAR *v8; // r9
  int v9; // eax
  unsigned int v10; // esi
  __int64 v11; // rdx
  const WCHAR *v12; // r9
  const WCHAR *v13; // r9
  const WCHAR *v14; // r9
  const WCHAR *v15; // r9
  const WCHAR *v16; // r9
  const WCHAR *v17; // r9
  const WCHAR *v18; // r9
  const WCHAR *v19; // r9
  const WCHAR *v20; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = SHRegSetDWORDW(
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         L"LockImageFlags",
         *((_QWORD *)this + 3) != 0LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 106LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v5,
      (__int64)"internal\\shell\\inc\\lockscreencreativeconfighelpers.h",
      (const char *)(unsigned int)v3);
    return v4;
  }
  v7 = &pszDefault;
  v8 = &pszDefault;
  if ( *(_QWORD *)this )
    v8 = *(const WCHAR **)this;
  v9 = SHRegSetStringW(
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         L"CreativeId",
         v8);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 107LL;
LABEL_8:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v11,
      (__int64)"internal\\shell\\inc\\lockscreencreativeconfighelpers.h",
      (const char *)(unsigned int)v9);
    return v10;
  }
  v12 = &pszDefault;
  if ( *((_QWORD *)this + 2) )
    v12 = (const WCHAR *)*((_QWORD *)this + 2);
  v9 = SHRegSetStringW(
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         L"PortraitAssetPath",
         v12);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 108LL;
    goto LABEL_8;
  }
  v13 = &pszDefault;
  if ( *((_QWORD *)this + 3) )
    v13 = (const WCHAR *)*((_QWORD *)this + 3);
  v9 = SHRegSetStringW(
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         L"LandscapeAssetPath",
         v13);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 109LL;
    goto LABEL_8;
  }
  v14 = &pszDefault;
  if ( *((_QWORD *)this + 4) )
    v14 = (const WCHAR *)*((_QWORD *)this + 4);
  v9 = SHRegSetStringW(
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         L"DescriptionText",
         v14);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 110LL;
    goto LABEL_8;
  }
  v15 = &pszDefault;
  if ( *((_QWORD *)this + 5) )
    v15 = (const WCHAR *)*((_QWORD *)this + 5);
  v9 = SHRegSetStringW(
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         &stru_180316DD8,
         v15);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 111LL;
    goto LABEL_8;
  }
  v16 = &pszDefault;
  if ( *((_QWORD *)this + 6) )
    v16 = (const WCHAR *)*((_QWORD *)this + 6);
  v9 = SHRegSetStringW(
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         &stru_180316DF0,
         v16);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 112LL;
    goto LABEL_8;
  }
  v17 = &pszDefault;
  if ( *((_QWORD *)this + 7) )
    v17 = (const WCHAR *)*((_QWORD *)this + 7);
  v9 = SHRegSetStringW(
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         L"PlacementId",
         v17);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 113LL;
    goto LABEL_8;
  }
  v18 = &pszDefault;
  if ( *((_QWORD *)this + 8) )
    v18 = (const WCHAR *)*((_QWORD *)this + 8);
  v9 = SHRegSetStringW(
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         L"ClickthroughToken",
         v18);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 114LL;
    goto LABEL_8;
  }
  v19 = &pszDefault;
  if ( *((_QWORD *)this + 9) )
    v19 = (const WCHAR *)*((_QWORD *)this + 9);
  v9 = SHRegSetStringW(
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         L"ImpressionToken",
         v19);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 115LL;
    goto LABEL_8;
  }
  v20 = &pszDefault;
  if ( *((_QWORD *)this + 10) )
    v20 = (const WCHAR *)*((_QWORD *)this + 10);
  v9 = SHRegSetStringW(
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         L"HotspotImageFolderPath",
         v20);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 116LL;
    goto LABEL_8;
  }
  if ( *((_QWORD *)this + 11) )
    v7 = (const WCHAR *)*((_QWORD *)this + 11);
  v3 = SHRegSetStringW(
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         L"CreativeJson",
         v7);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 117LL;
    goto LABEL_3;
  }
  return 0LL;
}
