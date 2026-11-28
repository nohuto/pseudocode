/*
 * XREFs of ?Initialize@AutoResetEvent@Common@@QEAAJXZ @ 0x180291884
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18028E294 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 * Callees:
 *     GetLastError_0 @ 0x18001BDFE (GetLastError_0.c)
 *     CreateEventW_0 @ 0x18001BF02 (CreateEventW_0.c)
 */

signed int __fastcall Common::AutoResetEvent::Initialize(void **this)
{
  HANDLE EventW_0; // rax
  char *v3; // rcx
  HANDLE v4; // rdi
  signed int result; // eax

  EventW_0 = CreateEventW_0(0LL, 0, 0, 0LL);
  v3 = (char *)*this;
  v4 = EventW_0;
  if ( *this != EventW_0 )
  {
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v3);
    *this = v4;
  }
  if ( (((unsigned __int64)*this + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    return 0;
  result = GetLastError_0();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
