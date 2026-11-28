/*
 * XREFs of ?WriteCreativeToMachineRegistry@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBULOCK_SCREEN_CREATIVE@@PEBG@Z @ 0x180187A40
 * Callers:
 *     ?SetLockScreenCreativeHelper@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJAEBULOCK_SCREEN_CREATIVE@@@Z @ 0x180186EC8 (-SetLockScreenCreativeHelper@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJAEBULOCK_SCRE.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800745C4 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18016EBB0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

__int64 __fastcall CreativeFramework::LockScreenCreativeConfigHelpers::WriteCreativeToMachineRegistry(
        CreativeFramework::LockScreenCreativeConfigHelpers *this,
        const struct LOCK_SCREEN_CREATIVE *a2,
        const unsigned __int16 *a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  int v7; // eax
  int v8; // eax
  BYTE *v9; // rdi
  BYTE *v10; // r9
  BYTE *v11; // r9
  BYTE v12[16]; // [rsp+30h] [rbp-248h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v4 = StringCchPrintfW(
         Buffer,
         260LL,
         L"%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Creative",
         a2);
  if ( v4 < 0 )
  {
    v5 = 162LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v5,
      (__int64)"internal\\shell\\inc\\lockscreencreativeconfighelpers.h",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  *(_DWORD *)v12 = *((_QWORD *)this + 3) != 0LL;
  v7 = _RegSetKeyValue(HKEY_LOCAL_MACHINE, (const WCHAR *)Buffer, (const WCHAR *)L"LockImageFlags", 4u, v12, 4u);
  v4 = v7;
  if ( v7 > 0 )
    v4 = (unsigned __int16)v7 | 0x80070000;
  if ( v4 < 0 )
  {
    v5 = 165LL;
    goto LABEL_3;
  }
  *(_DWORD *)v12 = *((_DWORD *)this + 16);
  v8 = _RegSetKeyValue(HKEY_LOCAL_MACHINE, (const WCHAR *)Buffer, (const WCHAR *)L"LockScreenOptions", 4u, v12, 4u);
  v4 = v8;
  if ( v8 > 0 )
    v4 = (unsigned __int16)v8 | 0x80070000;
  if ( v4 < 0 )
  {
    v5 = 166LL;
    goto LABEL_3;
  }
  v9 = (BYTE *)&pszDefault;
  v10 = (BYTE *)&pszDefault;
  if ( *(_QWORD *)this )
    v10 = *(BYTE **)this;
  v4 = SHRegSetString(HKEY_LOCAL_MACHINE, (const WCHAR *)Buffer, (const WCHAR *)L"CreativeId", v10);
  if ( v4 < 0 )
  {
    v5 = 167LL;
    goto LABEL_3;
  }
  v11 = (BYTE *)&pszDefault;
  if ( *((_QWORD *)this + 2) )
    v11 = (BYTE *)*((_QWORD *)this + 2);
  v4 = SHRegSetString(HKEY_LOCAL_MACHINE, (const WCHAR *)Buffer, (const WCHAR *)L"PortraitAssetPath", v11);
  if ( v4 < 0 )
  {
    v5 = 168LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 3) )
    v9 = (BYTE *)*((_QWORD *)this + 3);
  v4 = SHRegSetString(HKEY_LOCAL_MACHINE, (const WCHAR *)Buffer, (const WCHAR *)L"LandscapeAssetPath", v9);
  if ( v4 < 0 )
  {
    v5 = 169LL;
    goto LABEL_3;
  }
  return 0LL;
}
