/*
 * XREFs of ?GetEdpContextFromShellItemsDefaultVerbHandler@EdpHelpers@@YAJPEAUIShellItem@@PEAPEAUEDP_CONTEXT@@@Z @ 0x1802CF3C8
 * Callers:
 *     ?ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x1802D4C1C (-ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1800FE0D0 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180165A70 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall EdpHelpers::GetEdpContextFromShellItemsDefaultVerbHandler(
        EdpHelpers *this,
        struct IShellItem *a2,
        struct EDP_CONTEXT **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  _QWORD *v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rax
  CallerIdentity *v10; // rbx
  unsigned __int16 *v11; // rax
  unsigned __int16 **v12; // r8
  int ContextForPackageFullName; // eax
  _QWORD *v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // rax
  int ContextForBinaryPath; // eax
  __int64 v18; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  _QWORD *v21; // [rsp+70h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+30h] BYREF
  LPVOID v23; // [rsp+80h] [rbp+38h] BYREF
  CallerIdentity *v24; // [rsp+88h] [rbp+40h] BYREF

  a2->lpVtbl = 0LL;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  v5 = (*(__int64 (__fastcall **)(EdpHelpers *, _QWORD, const GUID *, GUID *, _QWORD **))(*(_QWORD *)this + 24LL))(
         this,
         0LL,
         &BHID_AssociationArray,
         &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
         &v21);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AE,
      (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
      (const char *)(unsigned int)v5);
    goto LABEL_20;
  }
  v24 = 0LL;
  v23 = 0LL;
  v7 = v21;
  v8 = *v21;
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v24);
  if ( (*(int (__fastcall **)(_QWORD *, __int64, _QWORD, __int64))(v8 + 24))(v7, 458757LL, 0LL, v9) < 0
    || (v10 = v24,
        v11 = (unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v23),
        CallerIdentity::GetPackageFullNameFromAppId(v10, v11, v12) < 0) )
  {
    pv = 0LL;
    v14 = v21;
    v15 = *v21;
    v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pv);
    ContextForBinaryPath = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, __int64))(v15 + 24))(
                             v14,
                             34013210LL,
                             0LL,
                             v16);
    v6 = ContextForBinaryPath;
    if ( ContextForBinaryPath >= 0 )
    {
      ContextForBinaryPath = EdpGetContextForBinaryPath(pv, a2);
      v6 = ContextForBinaryPath;
      if ( ContextForBinaryPath >= 0 )
      {
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_15;
      }
      v18 = 702LL;
    }
    else
    {
      v18 = 701LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
      (const char *)(unsigned int)ContextForBinaryPath);
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_16;
  }
  ContextForPackageFullName = EdpGetContextForPackageFullName(v23, a2);
  v6 = ContextForPackageFullName;
  if ( ContextForPackageFullName >= 0 )
  {
LABEL_15:
    v6 = 0;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2B6,
    (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
    (const char *)(unsigned int)ContextForPackageFullName);
LABEL_16:
  if ( v23 )
    CoTaskMemFree(v23);
  if ( v24 )
    CoTaskMemFree(v24);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  return v6;
}
