/*
 * XREFs of ??$CreateGitHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@@Details@Internal@Windows@@YAJPEAUISettingChangedEventHandler@@PEAPEAU3@@Z @ 0x180306EB0
 * Callers:
 *     ?AddSettingChanged@CConnectedSearchShellService@@UEAAJPEAUISettingChangedEventHandler@@PEAUEventRegistrationToken@@@Z @ 0x18030D5A0 (-AddSettingChanged@CConnectedSearchShellService@@UEAAJPEAUISettingChangedEventHandler@@PEAUEvent.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x1802AC494 (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 *     ??0?$GitInvokeHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@$01@Details@Internal@Windows@@QEAA@XZ @ 0x18030A3F8 (--0-$GitInvokeHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@$01@Details@Interna.c)
 */

__int64 __fastcall Windows::Internal::Details::CreateGitHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr>(
        __int64 a1,
        _QWORD *a2)
{
  _DWORD *v4; // rbx
  void *v5; // rax
  int v6; // edi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v4 = (_DWORD *)Windows::Internal::Details::GitInvokeHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr,2>::GitInvokeHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr,2>(v5);
  if ( !v4 )
  {
    v6 = -2147024882;
    goto LABEL_11;
  }
  v6 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke((__int64)(v4 + 10));
  if ( v6 >= 0 && a1 )
  {
    v6 = v4[13];
    if ( v6 < 0 )
      goto LABEL_11;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, _DWORD *))(*(_QWORD *)qword_1807880B0 + 24LL))(
           qword_1807880B0,
           a1,
           &GUID_d399e891_895f_4063_8c38_8eb5592513c6,
           v4 + 12);
  }
  if ( v6 >= 0 )
    v6 = (**(__int64 (__fastcall ***)(_DWORD *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_d399e891_895f_4063_8c38_8eb5592513c6,
           a2);
LABEL_11:
  if ( v4 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v6;
}
