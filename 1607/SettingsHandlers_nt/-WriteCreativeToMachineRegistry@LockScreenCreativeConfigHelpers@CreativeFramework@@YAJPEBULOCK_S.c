/*
 * XREFs of ?WriteCreativeToMachineRegistry@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBULOCK_SCREEN_CREATIVE@@PEBG@Z @ 0x180193A80
 * Callers:
 *     ?SetLockScreenCreativeHelper@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJAEBULOCK_SCREEN_CREATIVE@@@Z @ 0x180192F5C (-SetLockScreenCreativeHelper@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJAEBULOCK_SCRE.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18005AF90 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18017AF74 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

__int64 __fastcall CreativeFramework::LockScreenCreativeConfigHelpers::WriteCreativeToMachineRegistry(
        CreativeFramework::LockScreenCreativeConfigHelpers *this,
        const struct LOCK_SCREEN_CREATIVE *a2,
        const unsigned __int16 *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  BYTE *v8; // rsi
  BYTE *v9; // r9
  BYTE *v10; // r9
  wchar_t Buffer[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v4 = StringCchPrintfW(
         Buffer,
         260LL,
         L"%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Creative",
         a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 165LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"internal\\shell\\inc\\lockscreencreativeconfighelpers.h",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v4 = SHRegSetDWORD(HKEY_LOCAL_MACHINE, Buffer, L"LockImageFlags", *((_QWORD *)this + 3) != 0LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 168LL;
    goto LABEL_3;
  }
  v4 = SHRegSetDWORD(HKEY_LOCAL_MACHINE, Buffer, L"LockScreenOptions", *((_DWORD *)this + 16));
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 169LL;
    goto LABEL_3;
  }
  v8 = (BYTE *)&PreviousValue;
  v9 = (BYTE *)&PreviousValue;
  if ( *(_QWORD *)this )
    v9 = *(BYTE **)this;
  v4 = SHRegSetString(HKEY_LOCAL_MACHINE, (const WCHAR *)Buffer, (const WCHAR *)L"CreativeId", v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 170LL;
    goto LABEL_3;
  }
  v10 = (BYTE *)&PreviousValue;
  if ( *((_QWORD *)this + 2) )
    v10 = (BYTE *)*((_QWORD *)this + 2);
  v4 = SHRegSetString(HKEY_LOCAL_MACHINE, (const WCHAR *)Buffer, (const WCHAR *)L"PortraitAssetPath", v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 171LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 3) )
    v8 = (BYTE *)*((_QWORD *)this + 3);
  v4 = SHRegSetString(HKEY_LOCAL_MACHINE, (const WCHAR *)Buffer, (const WCHAR *)L"LandscapeAssetPath", v8);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 172LL;
    goto LABEL_3;
  }
  return 0LL;
}
