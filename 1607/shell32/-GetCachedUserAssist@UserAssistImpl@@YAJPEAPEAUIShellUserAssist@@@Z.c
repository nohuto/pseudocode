/*
 * XREFs of ?GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z @ 0x180125AEC
 * Callers:
 *     ?UARegisterNotify@@YAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z @ 0x1801250CC (-UARegisterNotify@@YAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z.c)
 *     ?UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180125A38 (-UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 *     ?UASetEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18056E418 (-UASetEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShellUserAssist@@@WRL@Microsoft@@IEAAKXZ @ 0x18009B094 (-InternalRelease@-$ComPtr@UIShellUserAssist@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetUserAssistWorker@UserAssistImpl@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z @ 0x180125B50 (-GetUserAssistWorker@UserAssistImpl@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall UserAssistImpl::GetCachedUserAssist(UserAssistImpl *this, const struct _GUID *a2)
{
  CUserAssist *v3; // rbx
  unsigned int v4; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CUserAssist *UserAssistWorker; // [rsp+38h] [rbp+10h] BYREF

  UserAssistWorker = UserAssistImpl::GetUserAssistWorker(this, a2);
  v3 = UserAssistWorker;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&UserAssistWorker);
  v4 = 0;
  if ( v3 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&UserAssistWorker);
    *(_QWORD *)this = v3;
  }
  else
  {
    v4 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7A,
      (__int64)"internal\\shell\\private\\inc\\uem.h",
      (const char *)0x80004005LL);
  }
  Microsoft::WRL::ComPtr<IShellUserAssist>::InternalRelease(&UserAssistWorker);
  return v4;
}
