/*
 * XREFs of ?WriteCreativeToRegistry@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBULOCK_SCREEN_CREATIVE@@@Z @ 0x180193C0C
 * Callers:
 *     ?SetLockScreenCreativeHelper@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJAEBULOCK_SCREEN_CREATIVE@@@Z @ 0x180192F5C (-SetLockScreenCreativeHelper@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJAEBULOCK_SCRE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18005AF90 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18017AF74 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

__int64 __fastcall CreativeFramework::LockScreenCreativeConfigHelpers::WriteCreativeToRegistry(
        CreativeFramework::LockScreenCreativeConfigHelpers *this,
        const struct LOCK_SCREEN_CREATIVE *a2)
{
  signed int v3; // eax
  unsigned int v4; // edi
  BYTE *v6; // rdi
  BYTE *v7; // r9
  int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rdx
  BYTE *v11; // r9
  BYTE *v12; // r9
  BYTE *v13; // r9
  BYTE *v14; // r9
  BYTE *v15; // r9
  BYTE *v16; // r9
  BYTE *v17; // r9
  BYTE *v18; // r9
  BYTE *v19; // r9
  int v20; // eax
  unsigned int v21; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         L"LockImageFlags",
         *((_QWORD *)this + 3) != 0LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x91,
      (__int64)"internal\\shell\\inc\\lockscreencreativeconfighelpers.h",
      (const char *)(unsigned int)v3);
    return v4;
  }
  v6 = (BYTE *)&PreviousValue;
  v7 = (BYTE *)&PreviousValue;
  if ( *(_QWORD *)this )
    v7 = *(BYTE **)this;
  v8 = SHRegSetString(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         (const WCHAR *)L"CreativeId",
         v7);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 146LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"internal\\shell\\inc\\lockscreencreativeconfighelpers.h",
      (const char *)(unsigned int)v8);
    return v9;
  }
  v11 = (BYTE *)&PreviousValue;
  if ( *((_QWORD *)this + 2) )
    v11 = (BYTE *)*((_QWORD *)this + 2);
  v8 = SHRegSetString(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         (const WCHAR *)L"PortraitAssetPath",
         v11);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 147LL;
    goto LABEL_7;
  }
  v12 = (BYTE *)&PreviousValue;
  if ( *((_QWORD *)this + 3) )
    v12 = (BYTE *)*((_QWORD *)this + 3);
  v8 = SHRegSetString(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         (const WCHAR *)L"LandscapeAssetPath",
         v12);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 148LL;
    goto LABEL_7;
  }
  v13 = (BYTE *)&PreviousValue;
  if ( *((_QWORD *)this + 4) )
    v13 = (BYTE *)*((_QWORD *)this + 4);
  v8 = SHRegSetString(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         (const WCHAR *)L"DescriptionText",
         v13);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 149LL;
    goto LABEL_7;
  }
  v14 = (BYTE *)&PreviousValue;
  if ( *((_QWORD *)this + 5) )
    v14 = (BYTE *)*((_QWORD *)this + 5);
  v8 = SHRegSetString(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         (const WCHAR *)&stru_1803A9EE8,
         v14);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 150LL;
    goto LABEL_7;
  }
  v15 = (BYTE *)&PreviousValue;
  if ( *((_QWORD *)this + 6) )
    v15 = (BYTE *)*((_QWORD *)this + 6);
  v8 = SHRegSetString(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         (const WCHAR *)&stru_1803A9F00,
         v15);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 151LL;
    goto LABEL_7;
  }
  v16 = (BYTE *)&PreviousValue;
  if ( *((_QWORD *)this + 7) )
    v16 = (BYTE *)*((_QWORD *)this + 7);
  v8 = SHRegSetString(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         (const WCHAR *)L"PlacementId",
         v16);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 152LL;
    goto LABEL_7;
  }
  v8 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         L"LockScreenOptions",
         *((_DWORD *)this + 16));
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 153LL;
    goto LABEL_7;
  }
  v17 = (BYTE *)&PreviousValue;
  if ( *((_QWORD *)this + 9) )
    v17 = (BYTE *)*((_QWORD *)this + 9);
  v8 = SHRegSetString(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         (const WCHAR *)L"ClickthroughToken",
         v17);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 154LL;
    goto LABEL_7;
  }
  v18 = (BYTE *)&PreviousValue;
  if ( *((_QWORD *)this + 10) )
    v18 = (BYTE *)*((_QWORD *)this + 10);
  v8 = SHRegSetString(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         (const WCHAR *)L"ImpressionToken",
         v18);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 155LL;
    goto LABEL_7;
  }
  v19 = (BYTE *)&PreviousValue;
  if ( *((_QWORD *)this + 11) )
    v19 = (BYTE *)*((_QWORD *)this + 11);
  v8 = SHRegSetString(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
         (const WCHAR *)L"HotspotImageFolderPath",
         v19);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 156LL;
    goto LABEL_7;
  }
  if ( *((_QWORD *)this + 12) )
    v6 = (BYTE *)*((_QWORD *)this + 12);
  v20 = SHRegSetString(
          HKEY_CURRENT_USER,
          (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\Creative",
          (const WCHAR *)L"CreativeJson",
          v6);
  v21 = v20;
  if ( v20 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9D,
    (__int64)"internal\\shell\\inc\\lockscreencreativeconfighelpers.h",
    (const char *)(unsigned int)v20);
  return v21;
}
