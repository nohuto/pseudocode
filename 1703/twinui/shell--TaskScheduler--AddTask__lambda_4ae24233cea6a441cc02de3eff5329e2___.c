/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___ @ 0x1804C495C
 * Callers:
 *     ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z @ 0x1804C5274 (-_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___ @ 0x1804C4C7C (shell--TaskScheduler--CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___--CSimpleRu.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___(
        const CShellItemThumbnailElement::_AsyncPopulateListIcon::__l8::<lambda_4ae24233cea6a441cc02de3eff5329e2> *func)
{
  const CShellItemThumbnailElement::_AsyncPopulateListIcon::__l8::<lambda_4ae24233cea6a441cc02de3eff5329e2> *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rdi
  unsigned int v5; // ebx

  v2 = (const CShellItemThumbnailElement::_AsyncPopulateListIcon::__l8::<lambda_4ae24233cea6a441cc02de3eff5329e2> *)operator new(0x60uLL, &std::nothrow);
  if ( v2 )
  {
    shell::TaskScheduler::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___(v2);
    v4 = v3;
  }
  else
  {
    v4 = 0LL;
  }
  v5 = v4 == 0 ? 0x8007000E : 0;
  if ( v4 )
  {
    v5 = ((__int64 (__fastcall *)(CRefCountedObject<CMarshalInterfaceOnce<IShellItem> > *, __int64, const CShellItemThumbnailElement::_AsyncPopulateListIcon::__l8::<lambda_4ae24233cea6a441cc02de3eff5329e2> *, const CShellItemThumbnailElement::_AsyncPopulateListIcon::__l8::<lambda_4ae24233cea6a441cc02de3eff5329e2> *, int))func->spMarshalItem.ptr_->__vftable[1].QueryInterface)(
           func->spMarshalItem.ptr_,
           v4,
           func,
           func,
           0x10000000);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v5;
}
