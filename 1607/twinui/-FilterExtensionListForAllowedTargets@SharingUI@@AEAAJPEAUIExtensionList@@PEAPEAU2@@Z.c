/*
 * XREFs of ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x1804F79E0
 * Callers:
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x1804F9568 (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x1804F972C (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x1804F98D0 (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?HasCortanaCapabilities@CortanaCapabilities@@YAJW4CapabilityFlags@1@PEA_N1@Z @ 0x18003B01C (-HasCortanaCapabilities@CortanaCapabilities@@YAJW4CapabilityFlags@1@PEA_N1@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SharingUI::FilterExtensionListForAllowedTargets(
        SharingUI *this,
        struct IExtensionList *a2,
        struct IExtensionList **a3)
{
  int HasCortanaCapabilities; // eax
  __int64 v7; // rax
  __int128 v9; // [rsp+20h] [rbp-88h]
  void **v10; // [rsp+30h] [rbp-78h] BYREF
  __int128 v11; // [rsp+38h] [rbp-70h]
  void ***v12; // [rsp+90h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  bool v14; // [rsp+B0h] [rbp+8h] BYREF

  v14 = 0;
  HasCortanaCapabilities = CortanaCapabilities::HasCortanaCapabilities((__int64)this, &v14, (__int64)a3);
  if ( HasCortanaCapabilities < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5CA,
      (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)(unsigned int)HasCortanaCapabilities);
  LOBYTE(v9) = v14;
  *((_QWORD *)&v9 + 1) = this;
  v10 = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_b6194ac357d9ea40b96c7e88a04a93aa_,0>,wistd::details::function_allocator<wistd::_Func_class<bool,unsigned short const *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,bool,unsigned short const *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  v12 = &v10;
  v7 = *(_QWORD *)a2;
  v11 = v9;
  return (*(__int64 (__fastcall **)(struct IExtensionList *, void ***, struct IExtensionList **))(v7 + 32))(
           a2,
           &v10,
           a3);
}
