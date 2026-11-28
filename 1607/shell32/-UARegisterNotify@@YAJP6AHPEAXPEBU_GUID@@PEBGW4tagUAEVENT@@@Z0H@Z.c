/*
 * XREFs of ?UARegisterNotify@@YAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z @ 0x1801250CC
 * Callers:
 *     ?s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180058170 (-s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1CAppResolverCacheManager@@UEAA@XZ @ 0x1800F99B8 (--1CAppResolverCacheManager@@UEAA@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShellUserAssist@@@WRL@Microsoft@@IEAAKXZ @ 0x18009B094 (-InternalRelease@-$ComPtr@UIShellUserAssist@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z @ 0x180125AEC (-GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UARegisterNotify(
        int (__high *a1)(void *, const struct _GUID *, const unsigned __int16 *, enum tagUAEVENT),
        void *a2,
        unsigned int a3)
{
  struct IShellUserAssist **v5; // rdx
  int CachedUserAssist; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  CUserAssist *v10; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IShellUserAssist>::InternalRelease(&v10);
  CachedUserAssist = UserAssistImpl::GetCachedUserAssist((UserAssistImpl *)&v10, v5);
  v7 = CachedUserAssist;
  if ( CachedUserAssist < 0 )
  {
    v9 = 207LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"internal\\shell\\private\\inc\\uem.h",
      (const char *)(unsigned int)CachedUserAssist);
    goto LABEL_3;
  }
  CachedUserAssist = (*(__int64 (__fastcall **)(CUserAssist *, _QWORD, void *, _QWORD))(*(_QWORD *)v10 + 72LL))(
                       v10,
                       CAppResolverCacheManager::_s_UANotifyCB,
                       a2,
                       a3);
  v7 = CachedUserAssist;
  if ( CachedUserAssist < 0 )
  {
    v9 = 208LL;
    goto LABEL_6;
  }
LABEL_3:
  Microsoft::WRL::ComPtr<IShellUserAssist>::InternalRelease(&v10);
  return v7;
}
