/*
 * XREFs of ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x18040E838
 * Callers:
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x180410B10 (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x180410D2C (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x180410F1C (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$GetCortanaRegistrySetting@W4CapabilityFlags@CortanaCapabilities@@@CortanaRegistrySettings@@YAJPEBGP6A?AW4CapabilityFlags@CortanaCapabilities@@K@ZW412@PEAW412@PEA_N@Z @ 0x18040D634 (--$GetCortanaRegistrySetting@W4CapabilityFlags@CortanaCapabilities@@@CortanaRegistrySettings@@YA.c)
 */

__int64 __fastcall SharingUI::FilterExtensionListForAllowedTargets(
        SharingUI *this,
        IExtensionList *extensionList,
        IExtensionList **filteredExtensionList)
{
  bool v6; // bl
  HRESULT v7; // eax
  HRESULT v8; // edi
  IExtensionList_vtbl *v9; // rax
  SharingUI::FilterExtensionListForAllowedTargets::__l2::<lambda_b6194ac357d9ea40b96c7e88a04a93aa> matchFunc; // [rsp+30h] [rbp-98h]
  void (__fastcall *const *v12)(); // [rsp+40h] [rbp-88h] BYREF
  SharingUI::FilterExtensionListForAllowedTargets::__l2::<lambda_b6194ac357d9ea40b96c7e88a04a93aa> v13; // [rsp+48h] [rbp-80h]
  void (__fastcall *const **v14)(); // [rsp+A8h] [rbp-20h]
  void *retaddr; // [rsp+C8h] [rbp+0h]
  int v16; // [rsp+D0h] [rbp+8h] BYREF

  v6 = 0;
  v7 = CortanaRegistrySettings::GetCortanaRegistrySetting<enum CortanaCapabilities::CapabilityFlags>(
         (const wchar_t *)this,
         (CortanaCapabilities::CapabilityFlags (__fastcall *)(unsigned int))extensionList,
         (CortanaCapabilities::CapabilityFlags)filteredExtensionList,
         (CortanaCapabilities::CapabilityFlags *)&v16);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v8 = 0;
    v6 = (v16 & 0x800) != 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0xB2u, "internal\\onecoreuapshell\\inc\\cortanacapabilities.h", v7);
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xD9u,
      "internal\\onecoreuapshell\\inc\\cortanacapabilities.h",
      v8);
  }
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x5D1u, "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp", v8);
  matchFunc.isCortanaEnabled = v6;
  v12 = wistd::_Func_impl_wistd::_Callable_obj__lambda_b6194ac357d9ea40b96c7e88a04a93aa__0__wistd::details::function_allocator_wistd::_Func_class_bool_unsigned_short_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____bool_unsigned_short_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_vftable_;
  matchFunc.__this = this;
  v14 = &v12;
  v9 = extensionList->__vftable;
  v13 = matchFunc;
  return ((__int64 (__fastcall *)(IExtensionList *, void (__fastcall *const **)(), IExtensionList **))v9->GetAppIdFilteredExtensionList)(
           extensionList,
           &v12,
           filteredExtensionList);
}
