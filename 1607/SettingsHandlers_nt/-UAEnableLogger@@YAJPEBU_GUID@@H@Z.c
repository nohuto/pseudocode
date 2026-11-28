/*
 * XREFs of ?UAEnableLogger@@YAJPEBU_GUID@@H@Z @ 0x18023A420
 * Callers:
 *     ?_TrackPrograms@StartStoreMFUApps@Start@SystemSettings@@AEAAJ_N@Z @ 0x18023A9E8 (-_TrackPrograms@StartStoreMFUApps@Start@SystemSettings@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist2@@@Z @ 0x180237450 (-GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist2@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UAEnableLogger(const struct _GUID *a1, unsigned int a2)
{
  const struct _GUID *v4; // rdx
  int CachedUserAssist; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  CachedUserAssist = UserAssistImpl::GetCachedUserAssist((UserAssistImpl *)&v10, v4);
  v6 = CachedUserAssist;
  if ( CachedUserAssist < 0 )
  {
    v7 = 179LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"internal\\shell\\private\\inc\\uem.h",
      (const char *)(unsigned int)CachedUserAssist);
    goto LABEL_6;
  }
  CachedUserAssist = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, _QWORD))(*(_QWORD *)v10 + 24LL))(
                       v10,
                       a1,
                       a2);
  v6 = CachedUserAssist;
  if ( CachedUserAssist < 0 )
  {
    v7 = 180LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return v6;
}
