/*
 * XREFs of ?ReadHKCUStringValue@SessionIdStore@@CA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_KPEAG@Z @ 0x180135574
 * Callers:
 *     ?RetrieveSessionId@SessionIdStore@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEBV23@@Z @ 0x180135608 (-RetrieveSessionId@SessionIdStore@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 * Callees:
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800C6690 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

unsigned __int64 __fastcall SessionIdStore::ReadHKCUStringValue(
        const WCHAR *lpSubKey,
        const WCHAR *lpValue,
        int a3,
        __int64 a4)
{
  void *pvData; // r8
  unsigned __int32 ValueW; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF

  pcbData = 2 * a3;
  pvData = (void *)(a4 & -(__int64)(-2 * a3 != 0));
  if ( *((_QWORD *)lpValue + 3) >= 8uLL )
    lpValue = *(const WCHAR **)lpValue;
  if ( *((_QWORD *)lpSubKey + 3) >= 8uLL )
    lpSubKey = *(const WCHAR **)lpSubKey;
  ValueW = RegGetValueW(HKEY_CURRENT_USER, lpSubKey, lpValue, 2u, 0LL, pvData, &pcbData);
  if ( ValueW - 2 <= 1 )
    return 0LL;
  if ( ValueW )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x45,
      (__int64)"shell\\inc\\cbswrappers\\sessionidstore.h",
      (const char *)ValueW);
    __debugbreak();
  }
  return (unsigned __int64)pcbData >> 1;
}
