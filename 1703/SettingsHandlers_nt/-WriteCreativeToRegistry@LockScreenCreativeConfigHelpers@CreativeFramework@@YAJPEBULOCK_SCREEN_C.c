/*
 * XREFs of ?WriteCreativeToRegistry@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBULOCK_SCREEN_CREATIVE@@@Z @ 0x180187C10
 * Callers:
 *     ?SetLockScreenCreativeHelper@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJAEBULOCK_SCREEN_CREATIVE@@@Z @ 0x180186EC8 (-SetLockScreenCreativeHelper@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJAEBULOCK_SCRE.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800745C4 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18016EBB0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

__int64 __fastcall CreativeFramework::LockScreenCreativeConfigHelpers::WriteCreativeToRegistry(
        CreativeFramework::LockScreenCreativeConfigHelpers *this,
        const struct LOCK_SCREEN_CREATIVE *a2)
{
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdx
  BYTE *v7; // rdi
  BYTE *v8; // r9
  BYTE *v9; // r9
  BYTE *v10; // r9
  BYTE *v11; // r9
  BYTE *v12; // r9
  BYTE *v13; // r9
  BYTE *v14; // r9
  int v15; // eax
  BYTE *v16; // r9
  BYTE *v17; // r9
  BYTE *v18; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v20; // [rsp+50h] [rbp+8h] BYREF

  v20 = *((_QWORD *)this + 3) != 0LL;
  v3 = _RegSetKeyValue(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         (const WCHAR *)L"LockImageFlags",
         4u,
         (BYTE *)&v20,
         4u);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 < 0 )
  {
    v5 = 142LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v5,
      (__int64)"internal\\shell\\inc\\lockscreencreativeconfighelpers.h",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v7 = (BYTE *)&pszDefault;
  v8 = (BYTE *)&pszDefault;
  if ( *(_QWORD *)this )
    v8 = *(BYTE **)this;
  v4 = SHRegSetString(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         (const WCHAR *)L"CreativeId",
         v8);
  if ( v4 < 0 )
  {
    v5 = 143LL;
    goto LABEL_5;
  }
  v9 = (BYTE *)&pszDefault;
  if ( *((_QWORD *)this + 2) )
    v9 = (BYTE *)*((_QWORD *)this + 2);
  v4 = SHRegSetString(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         (const WCHAR *)L"PortraitAssetPath",
         v9);
  if ( v4 < 0 )
  {
    v5 = 144LL;
    goto LABEL_5;
  }
  v10 = (BYTE *)&pszDefault;
  if ( *((_QWORD *)this + 3) )
    v10 = (BYTE *)*((_QWORD *)this + 3);
  v4 = SHRegSetString(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         (const WCHAR *)L"LandscapeAssetPath",
         v10);
  if ( v4 < 0 )
  {
    v5 = 145LL;
    goto LABEL_5;
  }
  v11 = (BYTE *)&pszDefault;
  if ( *((_QWORD *)this + 4) )
    v11 = (BYTE *)*((_QWORD *)this + 4);
  v4 = SHRegSetString(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         (const WCHAR *)L"DescriptionText",
         v11);
  if ( v4 < 0 )
  {
    v5 = 146LL;
    goto LABEL_5;
  }
  v12 = (BYTE *)&pszDefault;
  if ( *((_QWORD *)this + 5) )
    v12 = (BYTE *)*((_QWORD *)this + 5);
  v4 = SHRegSetString(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         (const WCHAR *)L"ActionText",
         v12);
  if ( v4 < 0 )
  {
    v5 = 147LL;
    goto LABEL_5;
  }
  v13 = (BYTE *)&pszDefault;
  if ( *((_QWORD *)this + 6) )
    v13 = (BYTE *)*((_QWORD *)this + 6);
  v4 = SHRegSetString(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         (const WCHAR *)L"ActionUri",
         v13);
  if ( v4 < 0 )
  {
    v5 = 148LL;
    goto LABEL_5;
  }
  v14 = (BYTE *)&pszDefault;
  if ( *((_QWORD *)this + 7) )
    v14 = (BYTE *)*((_QWORD *)this + 7);
  v4 = SHRegSetString(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         (const WCHAR *)L"PlacementId",
         v14);
  if ( v4 < 0 )
  {
    v5 = 149LL;
    goto LABEL_5;
  }
  v20 = *((_DWORD *)this + 16);
  v15 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
          (const WCHAR *)L"LockScreenOptions",
          4u,
          (BYTE *)&v20,
          4u);
  v4 = v15;
  if ( v15 > 0 )
    v4 = (unsigned __int16)v15 | 0x80070000;
  if ( v4 < 0 )
  {
    v5 = 150LL;
    goto LABEL_5;
  }
  v16 = (BYTE *)&pszDefault;
  if ( *((_QWORD *)this + 9) )
    v16 = (BYTE *)*((_QWORD *)this + 9);
  v4 = SHRegSetString(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         (const WCHAR *)L"ClickthroughToken",
         v16);
  if ( v4 < 0 )
  {
    v5 = 151LL;
    goto LABEL_5;
  }
  v17 = (BYTE *)&pszDefault;
  if ( *((_QWORD *)this + 10) )
    v17 = (BYTE *)*((_QWORD *)this + 10);
  v4 = SHRegSetString(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         (const WCHAR *)L"ImpressionToken",
         v17);
  if ( v4 < 0 )
  {
    v5 = 152LL;
    goto LABEL_5;
  }
  v18 = (BYTE *)&pszDefault;
  if ( *((_QWORD *)this + 11) )
    v18 = (BYTE *)*((_QWORD *)this + 11);
  v4 = SHRegSetString(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         (const WCHAR *)L"HotspotImageFolderPath",
         v18);
  if ( v4 < 0 )
  {
    v5 = 153LL;
    goto LABEL_5;
  }
  if ( *((_QWORD *)this + 12) )
    v7 = (BYTE *)*((_QWORD *)this + 12);
  v4 = SHRegSetString(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         (const WCHAR *)L"CreativeJson",
         v7);
  if ( v4 < 0 )
  {
    v5 = 154LL;
    goto LABEL_5;
  }
  return 0LL;
}
