/*
 * XREFs of ??0CStartMenuCallbackBase@@IEAA@H@Z @ 0x1804AC660
 * Callers:
 *     CPersonalStartMenu_CreateInstance @ 0x1804AD090 (CPersonalStartMenu_CreateInstance.c)
 * Callees:
 *     SHReValidateDarwinCache @ 0x1800DDFE0 (SHReValidateDarwinCache.c)
 */

CStartMenuCallbackBase *__fastcall CStartMenuCallbackBase::CStartMenuCallbackBase(CStartMenuCallbackBase *this)
{
  *(_QWORD *)this = &CStartMenuCallbackBase::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 4) = 1;
  *((_DWORD *)this + 16) = 1;
  *((_DWORD *)this + 15) = SHRegGetBoolUSValueW(
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                             L"StartMenuAdminTools",
                             0,
                             0);
  CoCreateInstance(
    &CLSID_StartMenuGroupPolicyFilter,
    0LL,
    3u,
    &GUID_8cc5baf5_11e9_4dd2_9810_45214134c800,
    (LPVOID *)this + 9);
  SHReValidateDarwinCache();
  return this;
}
