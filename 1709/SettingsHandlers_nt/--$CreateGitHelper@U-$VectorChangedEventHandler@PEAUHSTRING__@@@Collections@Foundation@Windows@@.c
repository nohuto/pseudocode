/*
 * XREFs of ??$CreateGitHelper@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@@Details@Internal@Windows@@YAJPEAU?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@2@PEAPEAU3452@@Z @ 0x1801B3DC4
 * Callers:
 *     ?Add@?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x1801B59F0 (-Add@-$GitEventSource@U-$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Window.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x1800645DC (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 *     ??0?$GitInvokeHelper@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@$01@Details@Internal@Windows@@QEAA@XZ @ 0x1801B48AC (--0-$GitInvokeHelper@U-$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Details::CreateGitHelper<Windows::Foundation::Collections::VectorChangedEventHandler<HSTRING__ *>,Windows::Internal::GitPtr>(
        __int64 a1,
        _QWORD *a2)
{
  _DWORD *v4; // rbx
  void *v5; // rax
  void *v6; // rdi
  signed int v7; // edi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x48uLL);
    v4 = (_DWORD *)Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::Collections::VectorChangedEventHandler<HSTRING__ *>,Windows::Internal::GitPtr,2>::GitInvokeHelper<Windows::Foundation::Collections::VectorChangedEventHandler<HSTRING__ *>,Windows::Internal::GitPtr,2>(v6);
  }
  v7 = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
  {
    v7 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke((__int64)(v4 + 14));
    if ( v7 >= 0 && a1 )
    {
      v7 = v4[17];
      if ( v7 < 0 )
        goto LABEL_10;
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, _DWORD *))(*(_QWORD *)qword_1803C3CF0 + 24LL))(
             qword_1803C3CF0,
             a1,
             &GUID_cb6c396f_4861_5296_b14b_bd90b941a3e0,
             v4 + 16);
    }
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(_DWORD *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_cb6c396f_4861_5296_b14b_bd90b941a3e0,
             a2);
  }
LABEL_10:
  if ( v4 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v7;
}
