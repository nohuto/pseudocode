/*
 * XREFs of ??$CreateGitHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@@Details@Internal@Windows@@YAJPEAUISettingChangedEventHandler@@PEAPEAU3@@Z @ 0x1801EA8E0
 * Callers:
 *     ?AddSettingChanged@CConnectedSearchShellService@@UEAAJPEAUISettingChangedEventHandler@@PEAUEventRegistrationToken@@@Z @ 0x1801F0670 (-AddSettingChanged@CConnectedSearchShellService@@UEAAJPEAUISettingChangedEventHandler@@PEAUEvent.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$GitInvokeHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@$01@Details@Internal@Windows@@QEAA@XZ @ 0x1801ED768 (--0-$GitInvokeHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@$01@Details@Interna.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x1801F6578 (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Details::CreateGitHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr>(
        ISettingChangedEventHandler *delegateInterface,
        ISettingChangedEventHandler **wrapper)
{
  __int64 v4; // rbx
  Windows::Internal::Details::GitInvokeHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr,2> *v5; // rax
  Windows::Internal::Details::GitInvokeHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr,2> *v6; // rdi
  __int64 v7; // rax
  signed int v8; // edi

  *wrapper = 0LL;
  v4 = 0LL;
  v5 = (Windows::Internal::Details::GitInvokeHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr,2> *)operator new(0x48uLL, &std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(
      v5,
      0,
      sizeof(Windows::Internal::Details::GitInvokeHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr,2>));
    Windows::Internal::Details::GitInvokeHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr,2>::GitInvokeHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr,2>(v6);
    v4 = v7;
  }
  v8 = v4 == 0 ? 0x8007000E : 0;
  if ( v4 )
  {
    v8 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke((Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr> *)(v4 + 56));
    if ( v8 >= 0 && delegateInterface )
    {
      v8 = *(_DWORD *)(v4 + 68);
      if ( v8 < 0 )
      {
LABEL_10:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        return (unsigned int)v8;
      }
      v8 = Windows::Internal::Details::_git._spGit.ptr_->RegisterInterfaceInGlobal(
             Windows::Internal::Details::_git._spGit.ptr_,
             delegateInterface,
             &GUID_d399e891_895f_4063_8c38_8eb5592513c6,
             (unsigned int *)(v4 + 64));
    }
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, ISettingChangedEventHandler **))v4)(
             v4,
             &GUID_d399e891_895f_4063_8c38_8eb5592513c6,
             wrapper);
    goto LABEL_10;
  }
  return (unsigned int)v8;
}
