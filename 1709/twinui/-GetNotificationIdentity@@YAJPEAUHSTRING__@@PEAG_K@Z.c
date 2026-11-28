/*
 * XREFs of ?GetNotificationIdentity@@YAJPEAUHSTRING__@@PEAG_K@Z @ 0x180402288
 * Callers:
 *     ?SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@Z @ 0x180402D5C (-SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z @ 0x1804049E0 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007B934 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetNotificationIdentity(HSTRING creativeId, wchar_t *pszId, unsigned __int64 a3)
{
  BYTE *StringRawBuffer; // rdi
  UINT32 StringLen; // eax
  HRESULT v7; // ebx
  unsigned int v8; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 dwId; // [rsp+40h] [rbp+18h] BYREF

  dwId = a3;
  StringRawBuffer = (BYTE *)WindowsGetStringRawBuffer(creativeId, 0LL);
  StringLen = WindowsGetStringLen(creativeId);
  v7 = HashData(StringRawBuffer, 2 * StringLen + 2, (BYTE *)&dwId, 4u);
  if ( v7 < 0 )
  {
    v8 = 810;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v7);
    return (unsigned int)v7;
  }
  v7 = StringCchPrintfW(pszId, 0x40uLL, L"%I32x", (unsigned int)dwId);
  if ( v7 < 0 )
  {
    v8 = 814;
    goto LABEL_3;
  }
  return 0LL;
}
