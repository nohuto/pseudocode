/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___ @ 0x1804C4C7C
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___ @ 0x1804C495C (shell--TaskScheduler--AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___(
        const CShellItemThumbnailElement::_AsyncPopulateListIcon::__l8::<lambda_4ae24233cea6a441cc02de3eff5329e2> *func,
        __int64 a2)
{
  CSafeElementProxy *v2; // rax

  LODWORD(func[1].spMarshalItem.ptr_) = 1;
  func->size = (tagSIZE)shell::TaskScheduler::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___::_vftable_;
  func->spProxy.ptr_ = (CSafeElementProxy *)CAppBarTask::`vftable'{for `IServiceProvider'};
  func->spMarshalItem.ptr_ = (CRefCountedObject<CMarshalInterfaceOnce<IShellItem> > *)CAppBarTask::`vftable'{for `IQueryContinue'};
  func[1].size = (tagSIZE)CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  func[1].spProxy.ptr_ = (CSafeElementProxy *)CAppBarTask::`vftable'{for `ITestRunnableTask'};
  *(CRefCountedObject<CMarshalInterfaceOnce<IShellItem> > **)((char *)&func[1].spMarshalItem.ptr_ + 4) = 0LL;
  func[2].spProxy.ptr_ = 0LL;
  LODWORD(func[2].spMarshalItem.ptr_) = 0;
  func[3].size = *(tagSIZE *)a2;
  v2 = *(CSafeElementProxy **)(a2 + 8);
  func[3].spProxy.ptr_ = v2;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)&v2->_cRef);
  func[3].spMarshalItem.ptr_ = *(CRefCountedObject<CMarshalInterfaceOnce<IShellItem> > **)(a2 + 16);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&func[3].spMarshalItem);
}
