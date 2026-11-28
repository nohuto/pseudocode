/*
 * XREFs of ?UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18003D394
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_26b87ca59359fe239e5114e68fb2ebc3_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18003D360 (-Run@-$CTaskWrapper@V_lambda_26b87ca59359fe239e5114e68fb2ebc3_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?LogContractUsage@CActivationErrorPopupFactory@@UEAAJPEBG0@Z @ 0x180101410 (-LogContractUsage@CActivationErrorPopupFactory@@UEAAJPEBG0@Z.c)
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x18058C7C4 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z @ 0x18003D430 (-GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UAFireEvent(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  struct IShellUserAssist **v8; // rdx
  int CachedUserAssist; // eax
  unsigned int v10; // ebx
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-28h]
  __int64 v14[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v14[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  CachedUserAssist = UserAssistImpl::GetCachedUserAssist((UserAssistImpl *)v14, v8);
  v10 = CachedUserAssist;
  if ( CachedUserAssist < 0 )
  {
    v12 = 137LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"internal\\shell\\private\\inc\\uem.h",
      (const char *)(unsigned int)CachedUserAssist,
      v13);
    goto LABEL_3;
  }
  v13 = a4;
  CachedUserAssist = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v14[0] + 24LL))(
                       v14[0],
                       a1,
                       a2,
                       a3);
  v10 = CachedUserAssist;
  if ( CachedUserAssist < 0 )
  {
    v12 = 138LL;
    goto LABEL_6;
  }
LABEL_3:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  return v10;
}
