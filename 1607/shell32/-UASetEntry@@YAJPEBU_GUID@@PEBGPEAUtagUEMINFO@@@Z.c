/*
 * XREFs of ?UASetEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18056E418
 * Callers:
 *     ?SetGranularUsageData@DesktopAppRankProvider@@UEAAJPEBGIIK@Z @ 0x18056E350 (-SetGranularUsageData@DesktopAppRankProvider@@UEAAJPEBGIIK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShellUserAssist@@@WRL@Microsoft@@IEAAKXZ @ 0x18009B094 (-InternalRelease@-$ComPtr@UIShellUserAssist@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z @ 0x180125AEC (-GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UASetEntry(const struct _GUID *a1, const unsigned __int16 *a2, struct tagUEMINFO *a3)
{
  const struct _GUID *v5; // rdx
  int CachedUserAssist; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  CUserAssist *v10; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IShellUserAssist>::InternalRelease(&v10);
  CachedUserAssist = UserAssistImpl::GetCachedUserAssist((UserAssistImpl *)&v10, v5);
  v7 = CachedUserAssist;
  if ( CachedUserAssist < 0 )
  {
    v8 = 151LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"internal\\shell\\private\\inc\\uem.h",
      (const char *)(unsigned int)CachedUserAssist);
    goto LABEL_6;
  }
  CachedUserAssist = (*(__int64 (__fastcall **)(CUserAssist *, GUID *, const unsigned __int16 *, struct tagUEMINFO *))(*(_QWORD *)v10 + 40LL))(
                       v10,
                       &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea,
                       a2,
                       a3);
  v7 = CachedUserAssist;
  if ( CachedUserAssist < 0 )
  {
    v8 = 152LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IShellUserAssist>::InternalRelease(&v10);
  return v7;
}
