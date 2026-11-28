/*
 * XREFs of ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z @ 0x1802E00E4
 * Callers:
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z @ 0x1802DDDF0 (-SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@.c)
 *     ?SetDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1@Z @ 0x1802DE090 (-SetDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1@Z.c)
 *     ?SetDefaultHandler@CAutoplayDeviceHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG@Z @ 0x1802DE0D0 (-SetDefaultHandler@CAutoplayDeviceHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801A52A0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     WPP_SF_dSS @ 0x1802E04A0 (WPP_SF_dSS.c)
 */

__int64 __fastcall _SetDefaultHandler(int a1, __int64 a2, BYTE *a3, __int64 a4)
{
  const wchar_t *v8; // r9
  int v9; // eax
  int v10; // ebx
  LSTATUS v11; // eax
  HKEY hKey; // [rsp+50h] [rbp-258h] BYREF
  WCHAR SubKey[264]; // [rsp+60h] [rbp-248h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_dSS(*((_QWORD *)WPP_GLOBAL_Control + 2), a2, (_DWORD)a3, a1, a2, (__int64)a3);
  }
  v8 = L"UserChosenExecuteHandlers";
  if ( a1 != 1 )
    v8 = L"EventHandlersDefaultSelection";
  if ( a4 )
    v9 = StringCchPrintfW(
           SubKey,
           260LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s\\%s",
           v8,
           a4,
           a2);
  else
    v9 = StringCchPrintfW(
           SubKey,
           260LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
           v8,
           a2);
  v10 = v9;
  if ( v9 >= 0 )
  {
    if ( a3 )
    {
      v11 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
      v10 = v11;
      if ( v11 > 0 )
        v10 = (unsigned __int16)v11 | 0x80070000;
      if ( v10 >= 0 )
      {
        v10 = SHRegSetString(hKey, 0LL, 0LL, a3);
        RegCloseKey(hKey);
      }
    }
    else
    {
      RegDeleteKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0);
    }
  }
  return (unsigned int)v10;
}
