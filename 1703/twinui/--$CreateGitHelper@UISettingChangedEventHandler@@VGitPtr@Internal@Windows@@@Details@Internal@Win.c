/*
 * XREFs of ??$CreateGitHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@@Details@Internal@Windows@@YAJPEAUISettingChangedEventHandler@@PEAPEAU3@@Z @ 0x1802080E0
 * Callers:
 *     ?AddSettingChanged@CConnectedSearchShellService@@UEAAJPEAUISettingChangedEventHandler@@PEAUEventRegistrationToken@@@Z @ 0x18020E240 (-AddSettingChanged@CConnectedSearchShellService@@UEAAJPEAUISettingChangedEventHandler@@PEAUEvent.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0?$GitInvokeHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@$01@Details@Internal@Windows@@QEAA@XZ @ 0x18020B2B4 (--0-$GitInvokeHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@$01@Details@Interna.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x180214034 (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Details::CreateGitHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr>(
        ISettingChangedEventHandler *delegateInterface,
        ISettingChangedEventHandler **wrapper)
{
  __int64 v4; // rbx
  Windows::Internal::Details::GitInvokeHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr,2> *v5; // rax
  __int64 v6; // rax
  signed int v7; // edi

  *wrapper = 0LL;
  v4 = 0LL;
  v5 = (Windows::Internal::Details::GitInvokeHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr,2> *)operator new(0x38uLL, &std::nothrow);
  if ( v5 )
  {
    Windows::Internal::Details::GitInvokeHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr,2>::GitInvokeHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr,2>(v5);
    v4 = v6;
  }
  v7 = v4 == 0 ? 0x8007000E : 0;
  if ( v4 )
  {
    v7 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke((Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr> *)(v4 + 40));
    if ( v7 >= 0 && delegateInterface )
    {
      v7 = *(_DWORD *)(v4 + 52);
      if ( v7 < 0 )
      {
LABEL_10:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        return (unsigned int)v7;
      }
      v7 = Windows::Internal::Details::_git._spGit.ptr_->RegisterInterfaceInGlobal(
             Windows::Internal::Details::_git._spGit.ptr_,
             delegateInterface,
             &GUID_d399e891_895f_4063_8c38_8eb5592513c6,
             (unsigned int *)(v4 + 48));
    }
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, ISettingChangedEventHandler **))v4)(
             v4,
             &GUID_d399e891_895f_4063_8c38_8eb5592513c6,
             wrapper);
    goto LABEL_10;
  }
  return (unsigned int)v7;
}
