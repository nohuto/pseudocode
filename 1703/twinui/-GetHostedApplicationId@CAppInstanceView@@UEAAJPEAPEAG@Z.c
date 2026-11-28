/*
 * XREFs of ?GetHostedApplicationId@CAppInstanceView@@UEAAJPEAPEAG@Z @ 0x18037FF10
 * Callers:
 *     ?OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z @ 0x1803834D0 (-OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x18038701C (-_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z.c)
 */

__int64 __fastcall CAppInstanceView::GetHostedApplicationId(CAppInstanceView *this, wchar_t **applicationId)
{
  HRESULT AppID; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  AppID = _GetAppID((IShellFolder *)this->_itemIdsSelected._parrayT, applicationId);
  v3 = AppID;
  if ( AppID >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x368u,
    "shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    AppID);
  return v3;
}
