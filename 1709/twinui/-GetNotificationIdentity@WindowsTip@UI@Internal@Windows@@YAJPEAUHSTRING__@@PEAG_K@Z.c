/*
 * XREFs of ?GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_K@Z @ 0x1803F9C00
 * Callers:
 *     ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications@24@PEAUHSTRING__@@@Z @ 0x1803FCAB4 (-SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications.c)
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z @ 0x1803FF354 (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007B934 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetNotificationIdentity(
        HSTRING contentId,
        wchar_t *stringId,
        unsigned __int64 a3)
{
  DWORD v5; // edi
  BYTE *StringRawBuffer; // rax
  HRESULT v7; // ebx
  unsigned int v8; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 id; // [rsp+40h] [rbp+18h] BYREF

  id = a3;
  v5 = 2 * WindowsGetStringLen(contentId) + 2;
  StringRawBuffer = (BYTE *)WindowsGetStringRawBuffer(contentId, 0LL);
  v7 = HashData(StringRawBuffer, v5, (BYTE *)&id, 4u);
  if ( v7 < 0 )
  {
    v8 = 1196;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v7);
    return (unsigned int)v7;
  }
  v7 = StringCchPrintfW(stringId, 0x40uLL, L"%I32x", (unsigned int)id);
  if ( v7 < 0 )
  {
    v8 = 1200;
    goto LABEL_3;
  }
  return 0LL;
}
