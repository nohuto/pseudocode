/*
 * XREFs of ?GetNotificationIdentity@@YAJPEAUHSTRING__@@PEAG_K@Z @ 0x180512BA0
 * Callers:
 *     ?SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@Z @ 0x180513BF4 (-SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z @ 0x1805166A0 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180150650 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall GetNotificationIdentity(HSTRING string, wchar_t *Buffer, __int64 a3)
{
  BYTE *StringRawBuffer; // rdi
  UINT32 StringLen; // eax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 pbHash; // [rsp+40h] [rbp+18h] BYREF

  pbHash = a3;
  StringRawBuffer = (BYTE *)WindowsGetStringRawBuffer(string, 0LL);
  StringLen = WindowsGetStringLen(string);
  v7 = HashData(StringRawBuffer, 2 * StringLen + 2, (BYTE *)&pbHash, 4u);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 810LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  v7 = StringCchPrintfW(Buffer, 16LL, L"%I32x", (unsigned int)pbHash);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 814LL;
    goto LABEL_3;
  }
  return 0LL;
}
