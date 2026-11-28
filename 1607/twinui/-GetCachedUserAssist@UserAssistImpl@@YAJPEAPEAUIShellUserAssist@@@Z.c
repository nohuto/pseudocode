/*
 * XREFs of ?GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z @ 0x18003D430
 * Callers:
 *     ?UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18003D394 (-UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z @ 0x18032BF48 (-UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z.c)
 *     ?UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180588C98 (-UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UserAssistImpl::GetCachedUserAssist(UserAssistImpl *this, struct IShellUserAssist **a2)
{
  struct IShellUserAssist *v2; // rbx
  unsigned int v3; // edi
  signed __int64 v5; // rcx
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF
  struct IShellUserAssist *v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = UserAssistImpl::g_cachedUserAssist;
  v3 = 0;
  if ( !UserAssistImpl::g_cachedUserAssist )
  {
    if ( CoCreateInstance(
           &GUID_dd313e04_feff_11d1_8ecd_0000f87a470c,
           0LL,
           0x403u,
           &GUID_49b36d57_5fd2_45a7_981b_06028d577a47,
           (LPVOID *)&v9) < 0 )
    {
      v5 = -1LL;
      v9 = -1LL;
    }
    else
    {
      SHPinDllOfCLSID(&GUID_dd313e04_feff_11d1_8ecd_0000f87a470c);
      v5 = v9;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&UserAssistImpl::g_cachedUserAssist, v5, 0LL)
      && v9 != -1 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v2 = UserAssistImpl::g_cachedUserAssist;
  }
  if ( v2 == (struct IShellUserAssist *)-1LL )
    v2 = 0LL;
  v10 = v2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v10);
  if ( v2 )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v10);
    *(_QWORD *)this = v2;
  }
  else
  {
    v3 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7A,
      (unsigned int)"internal\\shell\\private\\inc\\uem.h",
      (const char *)0x80004005LL,
      v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return v3;
}
