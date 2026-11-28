/*
 * XREFs of ?RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ @ 0x18023E748
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18023DBA8 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegOpenKeyExW_0 @ 0x180016731 (RegOpenKeyExW_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18004DE1C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800645B4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x180241158 (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 */

__int64 __fastcall ThemeAppModelWrapper::RegisterForNotifications(char *Context)
{
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v3; // rax
  signed int UInt32Value; // ebx
  __int64 v5; // rdx
  const WCHAR *v7; // rbx
  HKEY *v8; // rsi
  HKEY v9; // rcx
  LSTATUS v10; // eax
  const unsigned __int16 *v11; // rdx
  unsigned __int32 v12; // eax
  const char *v13; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !Context[28] )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)Context + 1), 0LL);
    v3 = WindowsGetStringRawBuffer(*((HSTRING *)Context + 2), 0LL);
    UInt32Value = RegisterNotification(L"AppExtension", v3, StringRawBuffer);
    if ( UInt32Value < 0 )
    {
      v5 = 784LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)UInt32Value);
      return (unsigned int)UInt32Value;
    }
    Context[28] = 1;
  }
  if ( !Context[29] )
  {
    v7 = (const WCHAR *)*((_QWORD *)Context + 8);
    v8 = (HKEY *)(Context + 48);
    v9 = (HKEY)*((_QWORD *)Context + 6);
    if ( (unsigned __int64)v9 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v9);
    *v8 = 0LL;
    v10 = RegOpenKeyExW_0(HKEY_LOCAL_MACHINE, v7, 0, 0x20019u, (PHKEY)Context + 6);
    UInt32Value = v10;
    if ( v10 > 0 )
      UInt32Value = (unsigned __int16)v10 | 0x80070000;
    if ( UInt32Value < 0 )
    {
      v5 = 791LL;
      goto LABEL_4;
    }
    UInt32Value = Common::RegistryKey::GetUInt32Value(
                    (Common::RegistryKey *)(Context + 48),
                    v11,
                    (unsigned int *)Context + 6);
    if ( UInt32Value < 0 )
    {
      v5 = 792LL;
      goto LABEL_4;
    }
    v12 = RegNotifyChangeKeyValue(*v8, 0, 4u, *((HANDLE *)Context + 5), 1);
    if ( v12 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x31A,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
               (const char *)v12);
    if ( !RegisterWaitForSingleObject(
            (PHANDLE)Context + 4,
            *((HANDLE *)Context + 5),
            ThemeAppModelWrapper::RegistryKeyChangeCallback,
            Context,
            0xFFFFFFFF,
            4u) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x31B,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
               v13);
    Context[29] = 1;
  }
  return 0LL;
}
