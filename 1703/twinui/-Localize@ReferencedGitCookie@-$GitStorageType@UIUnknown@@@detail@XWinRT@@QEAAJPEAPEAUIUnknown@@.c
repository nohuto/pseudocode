/*
 * XREFs of ?Localize@ReferencedGitCookie@?$GitStorageType@UIUnknown@@@detail@XWinRT@@QEAAJPEAPEAUIUnknown@@@Z @ 0x1802879E8
 * Callers:
 *     ?GetAt@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIUnknown@@@Z @ 0x1802868A0 (-GetAt@-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Fo.c)
 *     ?GetMany@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIUnknown@@PEAI@Z @ 0x180286C30 (-GetMany@-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@.c)
 *     ?IndexOfInternal@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIUnknown@@@detail@XWinRT@@IPEAUIUnknown@@PEAIPEAE@Z @ 0x1802875B8 (-IndexOfInternal@-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Coll.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::detail::GitStorageType<IUnknown>::ReferencedGitCookie::Localize(
        XWinRT::detail::GitStorageType<IUnknown>::ReferencedGitCookie *this,
        IUnknown **ppObject)
{
  *ppObject = 0LL;
  return ((__int64 (__fastcall *)(IGlobalInterfaceTable *, _QWORD, GUID *, IUnknown **))Windows::Internal::Details::_git._spGit.ptr_->GetInterfaceFromGlobal)(
           Windows::Internal::Details::_git._spGit.ptr_,
           this->_gitCookie,
           &GUID_00000000_0000_0000_c000_000000000046,
           ppObject);
}
