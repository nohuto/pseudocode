/*
 * XREFs of ?GetDesktopUniqueName@@YAXPEBGPEAGK@Z @ 0x1805A5D50
 * Callers:
 *     ?RuntimeClassInitialize@TouchKeyboardExperienceManager@@QEAAJXZ @ 0x1800D188C (-RuntimeClassInitialize@TouchKeyboardExperienceManager@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@KeyboardExperienceClientAdapter@@QEAAJXZ @ 0x18041C258 (-RuntimeClassInitialize@KeyboardExperienceClientAdapter@@QEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002CFFC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180150650 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?GetThreadDesktopName@@YAHPEAGK@Z @ 0x1805A5E28 (-GetThreadDesktopName@@YAHPEAGK@Z.c)
 */

void __fastcall GetDesktopUniqueName(char *a1, wchar_t *Buffer)
{
  unsigned int v4; // edx
  int v5; // ebx
  int v6; // [rsp+28h] [rbp-280h]
  ULONG ReturnLength; // [rsp+30h] [rbp-278h] BYREF
  _BYTE ProcessInformation[8]; // [rsp+38h] [rbp-270h] BYREF
  __int64 v9; // [rsp+40h] [rbp-268h]
  unsigned __int16 v10[264]; // [rsp+70h] [rbp-238h] BYREF

  v10[0] = 0;
  if ( NtQueryInformationProcess(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         ProcessBasicInformation,
         ProcessInformation,
         0x30u,
         &ReturnLength) )
  {
    v5 = -1;
  }
  else
  {
    v5 = *(_DWORD *)(v9 + 704);
  }
  if ( v5 == -1 || !(unsigned int)GetThreadDesktopName(v10, v4) )
  {
    StringCchCopyW((char *)Buffer, 260LL, a1);
  }
  else
  {
    v6 = v5;
    StringCchPrintfW(Buffer, 260LL, L"%s%s%d", a1, v10, v6);
  }
}
