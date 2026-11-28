/*
 * XREFs of ?UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180125A38
 * Callers:
 *     ?GetUaInfo@DesktopAppRankProvider@@AEAAXPEBGAEAUtagUEMINFO@@@Z @ 0x180125878 (-GetUaInfo@DesktopAppRankProvider@@AEAAXPEBGAEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18009A530 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShellUserAssist@@@WRL@Microsoft@@IEAAKXZ @ 0x18009B094 (-InternalRelease@-$ComPtr@UIShellUserAssist@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z @ 0x180125AEC (-GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UAQueryEntry(const struct _GUID *a1, const unsigned __int16 *a2, struct tagUEMINFO *a3)
{
  struct IShellUserAssist **v5; // rdx
  int CachedUserAssist; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(CUserAssist *, const struct _GUID *, const unsigned __int16 *, struct tagUEMINFO *); // rax
  int Entry; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  CUserAssist *v13; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v13 = 0LL;
  Microsoft::WRL::ComPtr<IShellUserAssist>::InternalRelease(&v13);
  CachedUserAssist = UserAssistImpl::GetCachedUserAssist((UserAssistImpl *)&v13, v5);
  v7 = CachedUserAssist;
  if ( CachedUserAssist < 0 )
  {
    v11 = (unsigned int)CachedUserAssist;
    v12 = 144LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"internal\\shell\\private\\inc\\uem.h",
      (const char *)v11);
    goto LABEL_5;
  }
  v8 = *(__int64 (__fastcall **)(CUserAssist *, const struct _GUID *, const unsigned __int16 *, struct tagUEMINFO *))(*(_QWORD *)v13 + 32LL);
  if ( v8 == CUserAssist::QueryEntry )
    Entry = CUserAssist::QueryEntry(v13, &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea, a2, a3);
  else
    Entry = v8(v13, &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea, a2, a3);
  v7 = Entry;
  if ( Entry < 0 )
  {
    v11 = (unsigned int)Entry;
    v12 = 145LL;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<IShellUserAssist>::InternalRelease(&v13);
  return v7;
}
